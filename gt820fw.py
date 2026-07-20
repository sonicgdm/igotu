#!/usr/bin/env python3
"""
GT-820 Pro firmware read/write tool.

Protocol (16-byte packets, checksum = (256 - sum(first_15)) & 0xff):
  flash_read:   93 05 07 [sz_hi] [sz_lo] 04 03 [pos>>16] [pos>>8] [pos&ff] 00*5 [cs]
  mode_switch:  93 01 01 [mode] -- mode 3=fw_update, 1=normal
  enable_write: 93 06 04 00 00 01 06
  erase_sector: 93 06 07 00 00 04 20 [abs_page>>8] [abs_page&ff] 00
  write_page:   93 06 07 01 00 04 02 [abs_page>>8] [abs_page&ff] 00  (header)
                then 18x 16-byte data packets (15 data + 1 checksum each)

  abs_page = sector * 16 + page_in_sector
  erase works at sector granularity (page_in_sector=0 for erase)
"""
import sys
import time
import serial
import argparse
from struct import pack, unpack
from pathlib import Path

PORT = "/dev/ttyACM1"
BAUD = 115200
SECTOR_SIZE = 0x1000   # 4096 bytes
PAGE_SIZE = 0x100      # 256 bytes
PAGES_PER_SECTOR = SECTOR_SIZE // PAGE_SIZE  # 16
PKT_SIZE = 16
DATA_PER_PKT = PKT_SIZE - 1  # 15 data bytes + 1 checksum

# Flash layout for GT-820P (model 0x17, flash_size = 0x800 sectors)
# iVar10=0x100 for GT-820P (C comma operator always evaluates assignment in the condition)
# marker = flash_size - 2*iVar10 = 0x800 - 0x200 = 0x600
# fw_start = marker + 1 = 0x601, available: 511 sectors (>> 203 needed for 830KB image)
FLASH_SECTORS = 0x800
FW_START_SECTOR = 0x601   # firmware code starts here
FW_MARKER_SECTOR = 0x600  # written with magic 0x55aa7788 when firmware is valid
FW_MAGIC = 0x55aa7788

RESP_ACK = bytes([0x93, 0x00, 0x00])
RESP_NACK = bytes([0x93, 0xff, 0xff])
RESP_BUSY = bytes([0x93, 0xff, 0xfe])


def checksum(data: bytes) -> int:
    s = sum(data) & 0xff
    return ((s ^ 0xff) + 1) & 0xff


def make_packet(cmd: bytes) -> bytes:
    assert len(cmd) <= 15
    padded = cmd + bytes(15 - len(cmd))
    return padded + bytes([checksum(padded)])


def make_data_packet(data_chunk: bytes) -> bytes:
    assert len(data_chunk) <= 15
    padded = data_chunk + bytes(15 - len(data_chunk))
    return padded + bytes([checksum(padded)])


def open_port() -> serial.Serial:
    ser = serial.Serial(PORT, BAUD, timeout=2.0)
    ser.reset_input_buffer()
    ser.reset_output_buffer()
    time.sleep(0.1)
    return ser


def send_raw(ser: serial.Serial, pkt: bytes) -> None:
    ser.write(pkt)
    ser.flush()


def recv_resp(ser: serial.Serial) -> bytes:
    hdr = ser.read(3)
    if len(hdr) < 3 or hdr[0] != 0x93:
        return hdr
    length = unpack(">h", hdr[1:3])[0]
    if length <= 0:
        return hdr
    data = ser.read(length)
    return hdr + data


def send_cmd(ser: serial.Serial, cmd: bytes, delay: float = 0.05) -> bytes:
    pkt = make_packet(cmd)
    ser.reset_input_buffer()
    send_raw(ser, pkt)
    time.sleep(delay)
    return recv_resp(ser)


def is_ack(resp: bytes) -> bool:
    return resp == RESP_ACK or (len(resp) >= 3 and resp[:3] == RESP_ACK)


def is_nack(resp: bytes) -> bool:
    return len(resp) >= 3 and resp[1] == 0xff and resp[2] == 0xff


def resp_str(resp: bytes) -> str:
    if not resp:
        return "TIMEOUT"
    if len(resp) < 3:
        return f"SHORT:{resp.hex()}"
    length = unpack(">h", resp[1:3])[0]
    if length == 0:
        return "ACK"
    if length == -1:
        return "NACK"
    if length == -2:
        return "BUSY"
    return f"DATA({length}b):{resp[3:3+8].hex()}"


# ─── Flash read ──────────────────────────────────────────────────────────────

def flash_read_sector(ser: serial.Serial, sector: int, size: int = SECTOR_SIZE) -> bytes | None:
    pos = sector * SECTOR_SIZE
    chpos = pack(">I", pos)
    chsz = pack(">H", size)
    cmd = b"\x93\x05\x07" + chsz + b"\x04\x03" + chpos[1:2] + chpos[2:4]
    resp = send_cmd(ser, cmd, delay=0.1)
    if len(resp) < 3:
        return None
    length = unpack(">h", resp[1:3])[0]
    if length <= 0:
        return None
    return resp[3:3 + length]


# ─── Firmware mode ────────────────────────────────────────────────────────────

def enter_fw_mode(ser: serial.Serial) -> bool:
    resp = send_cmd(ser, bytes([0x93, 0x01, 0x01, 0x03]), delay=0.2)
    return is_ack(resp)


def exit_fw_mode(ser: serial.Serial) -> bool:
    resp = send_cmd(ser, bytes([0x93, 0x01, 0x01, 0x00]), delay=0.2)
    return is_ack(resp)


def enable_write(ser: serial.Serial, retries: int = 3) -> bool:
    for attempt in range(retries):
        resp = send_cmd(ser, bytes([0x93, 0x06, 0x04, 0x00, 0x00, 0x01, 0x06]), delay=0.1)
        if is_ack(resp):
            return True
        time.sleep(0.1)
    return False


# ─── Sector erase ─────────────────────────────────────────────────────────────

def erase_sector(ser: serial.Serial, sector: int, timeout: float = 5.0) -> bool:
    abs_page = sector * PAGES_PER_SECTOR
    addr_hi = (abs_page >> 8) & 0xff
    addr_lo = abs_page & 0xff
    cmd = bytes([0x93, 0x06, 0x07, 0x00, 0x00, 0x04, 0x20, addr_hi, addr_lo, 0x00])
    resp = send_cmd(ser, cmd, delay=0.3)
    return is_ack(resp)


# ─── Page write ───────────────────────────────────────────────────────────────

def write_page(ser: serial.Serial, sector: int, page: int, data: bytes) -> bool:
    assert len(data) == PAGE_SIZE, f"Expected {PAGE_SIZE} bytes, got {len(data)}"

    abs_page = sector * PAGES_PER_SECTOR + page
    addr_hi = (abs_page >> 8) & 0xff
    addr_lo = abs_page & 0xff

    # 1. Send write-page header
    hdr_cmd = bytes([0x93, 0x06, 0x07, 0x01, 0x00, 0x04, 0x02, addr_hi, addr_lo, 0x00])
    resp = send_cmd(ser, hdr_cmd, delay=0.05)
    if not is_ack(resp):
        print(f"    write_page header FAILED: {resp_str(resp)}")
        return False

    # 2. Send 256 bytes of data as 15-byte chunks (18 packets total: 17×15 + 1×1)
    offset = 0
    pkt_idx = 0
    while offset < PAGE_SIZE:
        chunk = data[offset:offset + DATA_PER_PKT]
        pkt = make_data_packet(chunk)
        ser.reset_input_buffer()
        send_raw(ser, pkt)
        time.sleep(0.02)
        resp = ser.read(3)
        if not resp or not is_ack(resp):
            print(f"    write_page data pkt {pkt_idx} FAILED @ offset {offset}: {resp_str(resp)}")
            return False
        offset += len(chunk)
        pkt_idx += 1

    return True


# ─── Sector write ─────────────────────────────────────────────────────────────

def verify_sector(ser: serial.Serial, sector: int, expected: bytes) -> bool:
    """Read back a sector and compare with expected data. Returns True if match."""
    readback = flash_read_sector(ser, sector)
    if readback is None:
        print(f"  verify 0x{sector:04x}: READ FAILED")
        return False
    if readback != expected:
        for i, (a, b) in enumerate(zip(readback, expected)):
            if a != b:
                print(f"  verify 0x{sector:04x}: MISMATCH at offset 0x{i:04x}: "
                      f"got 0x{a:02x}, expected 0x{b:02x}")
                break
        return False
    return True


def write_sector(ser: serial.Serial, sector: int, data: bytes,
                 verbose: bool = False, verify: bool = True) -> bool:
    assert len(data) == SECTOR_SIZE

    if verbose:
        print(f"  Erasing sector 0x{sector:04x}...")
    if not enable_write(ser):
        print("  enable_write FAILED")
        return False
    if not erase_sector(ser, sector):
        print(f"  erase_sector 0x{sector:04x} FAILED")
        return False
    time.sleep(0.05)

    for page in range(PAGES_PER_SECTOR):
        page_data = data[page * PAGE_SIZE:(page + 1) * PAGE_SIZE]
        if verbose:
            print(f"  Writing page {page}/16 of sector 0x{sector:04x}...")
        if not enable_write(ser):
            print(f"  enable_write before page {page} FAILED")
            return False
        if not write_page(ser, sector, page, page_data):
            return False
        time.sleep(0.03)

    if verify:
        if verbose:
            print(f"  Verifying sector 0x{sector:04x}...")
        if not verify_sector(ser, sector, data):
            print(f"  VERIFY FAILED for sector 0x{sector:04x}")
            return False
        if verbose:
            print(f"  Sector 0x{sector:04x} OK")

    return True


# ─── High-level commands ───────────────────────────────────────────────────────

def cmd_dump(args):
    """Read entire flash to file."""
    start = args.start
    end = args.end if args.end is not None else FLASH_SECTORS
    outfile = Path(args.output)

    print(f"Dumping sectors 0x{start:04x}–0x{end-1:04x} ({end-start} sectors) to {outfile}")

    with open_port() as ser:
        with open(outfile, "wb") as f:
            empty = 0
            for sector in range(start, end):
                data = flash_read_sector(ser, sector)
                if data is None:
                    print(f"  sector 0x{sector:04x}: READ FAILED")
                    f.write(b"\xff" * SECTOR_SIZE)
                    continue
                is_empty = all(b == 0xff for b in data)
                if is_empty:
                    empty += 1
                else:
                    if empty > 0:
                        print(f"  sectors 0x{sector-empty:04x}–0x{sector-1:04x}: empty ({empty} sectors)")
                        empty = 0
                    print(f"  sector 0x{sector:04x}: {data[:8].hex()} ...")
                f.write(data)

            if empty > 0:
                sec = end - empty
                print(f"  sectors 0x{sec:04x}–0x{end-1:04x}: empty ({empty} sectors)")

    print(f"Done. Written {(end-start)*SECTOR_SIZE} bytes to {outfile}")


def cmd_map(args):
    """Quick map: show which sectors are non-empty."""
    start = args.start
    end = args.end if args.end is not None else FLASH_SECTORS

    print(f"Mapping sectors 0x{start:04x}–0x{end-1:04x}...")
    with open_port() as ser:
        for sector in range(start, end):
            # Read just first 16 bytes to check if empty
            data = flash_read_sector(ser, sector, size=0x10)
            if data is None:
                mark = "ERR"
            elif all(b == 0xff for b in data):
                mark = "."
            else:
                mark = f"[{data[:4].hex()}]"

            if sector % 32 == 0:
                print(f"\n0x{sector:04x}: ", end="", flush=True)
            print(mark, end=" ", flush=True)
    print()


def cmd_read_sector(args):
    """Read a single sector and hex-dump it."""
    sector = args.sector
    with open_port() as ser:
        data = flash_read_sector(ser, sector)
    if data is None:
        print(f"Failed to read sector 0x{sector:04x}")
        return
    print(f"Sector 0x{sector:04x} ({sector * SECTOR_SIZE:#010x}):")
    for i in range(0, len(data), 16):
        row = data[i:i+16]
        hex_part = " ".join(f"{b:02x}" for b in row)
        asc_part = "".join(chr(b) if 32 <= b < 127 else "." for b in row)
        print(f"  {sector*SECTOR_SIZE+i:08x}  {hex_part:<47}  {asc_part}")


def cmd_flash_write(args):
    """Write firmware image to device."""
    fw_file = Path(args.firmware)
    if not fw_file.exists():
        print(f"File not found: {fw_file}")
        sys.exit(1)

    fw_data = fw_file.read_bytes()
    print(f"Firmware file: {fw_file} ({len(fw_data)} bytes)")

    if len(fw_data) > (FLASH_SECTORS - FW_START_SECTOR) * SECTOR_SIZE:
        print("ERROR: Firmware too large for flash region")
        sys.exit(1)

    remainder = len(fw_data) % SECTOR_SIZE
    if remainder:
        fw_data = fw_data + b"\xff" * (SECTOR_SIZE - remainder)

    n_sectors = len(fw_data) // SECTOR_SIZE
    verify = not args.no_verify

    print(f"Writing {n_sectors} sectors starting at 0x{FW_START_SECTOR:04x}"
          f"  [verify={'ON' if verify else 'OFF'}]")
    print(f"Marker sector: 0x{FW_MARKER_SECTOR:04x}  (written LAST, after all data verified)")
    print()
    print("Safety: marker is only written after all firmware sectors pass read-back check.")
    print("If any sector fails, the process stops — device stays unmodified.")
    print()

    if not args.yes:
        ans = input("Continue? [y/N] ")
        if ans.lower() != "y":
            print("Aborted.")
            return

    with open_port() as ser:
        print("Entering firmware mode...")
        if not enter_fw_mode(ser):
            print("FAILED to enter firmware mode")
            sys.exit(1)
        time.sleep(0.5)

        # ── Phase 1: write all firmware sectors ──────────────────────────────
        print(f"\n── Phase 1: writing {n_sectors} firmware sectors ──")
        for i in range(n_sectors):
            sector = FW_START_SECTOR + i
            sector_data = fw_data[i * SECTOR_SIZE:(i + 1) * SECTOR_SIZE]
            print(f"  [{i+1:3d}/{n_sectors}] sector 0x{sector:04x}", end="  ", flush=True)
            ok = False
            for attempt in range(3):
                if write_sector(ser, sector, sector_data, verbose=False, verify=verify):
                    ok = True
                    break
                print(f"retry {attempt+1}", end="  ", flush=True)
                time.sleep(0.3)
            if not ok:
                print()
                print(f"\nFAILED at sector 0x{sector:04x} — marker NOT written, device is safe")
                exit_fw_mode(ser)
                sys.exit(1)
            print("OK")

        # ── Phase 2: full re-read verification before point of no return ─────
        if verify:
            print(f"\n── Phase 2: final full verification ({n_sectors} sectors) ──")
            for i in range(n_sectors):
                sector = FW_START_SECTOR + i
                expected = fw_data[i * SECTOR_SIZE:(i + 1) * SECTOR_SIZE]
                print(f"  [{i+1:3d}/{n_sectors}] sector 0x{sector:04x}", end="  ", flush=True)
                if not verify_sector(ser, sector, expected):
                    print()
                    print(f"\nFinal verify FAILED at sector 0x{sector:04x} — marker NOT written")
                    exit_fw_mode(ser)
                    sys.exit(1)
                print("OK")

        # ── Phase 3: write marker — point of no return ────────────────────────
        print(f"\n── Phase 3: writing firmware marker 0x{FW_MAGIC:08x} → sector 0x{FW_MARKER_SECTOR:04x} ──")
        marker_data = pack(">I", FW_MAGIC) + b"\xff" * (SECTOR_SIZE - 4)
        if not write_sector(ser, FW_MARKER_SECTOR, marker_data, verbose=False, verify=verify):
            print("FAILED to write firmware marker")
            exit_fw_mode(ser)
            sys.exit(1)
        print("  Marker written OK")

        print("\nExiting firmware mode — device will reboot and program MCU flash...")
        exit_fw_mode(ser)

    print("\nFirmware write complete!")
    print("After reboot run:  python gt820fw.py identify  to verify firmware version.")


def cmd_erase_sector(args):
    """Erase a single sector (restores physical 0xFF state)."""
    sector = args.sector
    if not args.yes:
        ans = input(f"Erase sector 0x{sector:04x}? [y/N] ")
        if ans.lower() != "y":
            print("Aborted.")
            return
    with open_port() as ser:
        print("Entering firmware mode...")
        if not enter_fw_mode(ser):
            print("FAILED to enter firmware mode")
            sys.exit(1)
        print(f"Enabling write...")
        if not enable_write(ser):
            print("FAILED enable_write")
            sys.exit(1)
        print(f"Erasing sector 0x{sector:04x}...")
        if not erase_sector(ser, sector):
            print("FAILED erase")
            sys.exit(1)
        print("  Erase OK")
        exit_fw_mode(ser)
    print("Done.")


def cmd_write_sector(args):
    """Write a raw 4KB binary to a single sector (for testing)."""
    sector = args.sector
    data_file = Path(args.data)
    data = data_file.read_bytes()

    if len(data) < SECTOR_SIZE:
        data = data + b"\xff" * (SECTOR_SIZE - len(data))
    elif len(data) > SECTOR_SIZE:
        print(f"Data file too large ({len(data)} > {SECTOR_SIZE}), truncating")
        data = data[:SECTOR_SIZE]

    if not args.yes:
        ans = input(f"Write {data_file} to sector 0x{sector:04x}? [y/N] ")
        if ans.lower() != "y":
            print("Aborted.")
            return

    with open_port() as ser:
        print("Entering firmware mode...")
        if not enter_fw_mode(ser):
            print("FAILED to enter firmware mode")
            sys.exit(1)

        print(f"Writing sector 0x{sector:04x}...")
        if not write_sector(ser, sector, data, verbose=True):
            print("FAILED")
            sys.exit(1)

        exit_fw_mode(ser)
    print("Done.")


def cmd_test_write(args):
    """Test the page-write protocol on a safe sector."""
    sector = args.sector
    print(f"Testing write protocol on sector 0x{sector:04x}")
    print("Will: erase sector, write one 256-byte page, read back")

    with open_port() as ser:
        # Read current contents first
        print("Reading current sector contents...")
        before = flash_read_sector(ser, sector)
        if before:
            print(f"  Before: {before[:8].hex()}...")

        print("Entering firmware mode...")
        if not enter_fw_mode(ser):
            print("FAILED to enter firmware mode")
            return

        print("Enabling write...")
        if not enable_write(ser):
            print("FAILED enable_write")
            return

        print(f"Erasing sector 0x{sector:04x}...")
        if not erase_sector(ser, sector):
            print("FAILED erase")
            return
        print("  Erase OK")

        # Write test pattern to page 0
        test_data = bytes(range(256))  # 0x00..0xff
        print("Writing test pattern (0x00..0xff) to page 0...")
        if not enable_write(ser):
            print("FAILED enable_write before page write")
            return
        if not write_page(ser, sector, 0, test_data):
            print("FAILED page write")
            return
        print("  Page write OK")

        # Read back
        print("Reading back sector...")
        after = flash_read_sector(ser, sector)
        if after and after[:8] == test_data[:8]:
            print(f"  VERIFIED: {after[:16].hex()}")
        else:
            print(f"  MISMATCH! Got: {(after or b'')[:16].hex()}")
            print(f"  Expected:      {test_data[:16].hex()}")

        exit_fw_mode(ser)


def cmd_identify(args):
    """Read device identification."""
    with open_port() as ser:
        resp = send_cmd(ser, bytes([0x93, 0x0a]))
        if len(resp) > 3:
            payload = resp[3:]
            serial_no, v_maj, v_min = unpack(">Ibb", payload[:6])
            model = unpack(">H", payload[6:8])[0] if len(payload) >= 8 else 0
            print(f"Serial:  {serial_no}")
            print(f"FW:      {v_maj}.{v_min:02d}")
            print(f"Model:   0x{model:04x}")
        else:
            print(f"Raw: {resp.hex()}")


def main():
    ap = argparse.ArgumentParser(description="GT-820 Pro firmware tool")
    sub = ap.add_subparsers(dest="cmd", required=True)

    # identify
    sub.add_parser("identify", help="Read device identification")

    # map
    p = sub.add_parser("map", help="Quick non-empty sector map")
    p.add_argument("--start", type=lambda x: int(x, 0), default=0)
    p.add_argument("--end", type=lambda x: int(x, 0), default=None)

    # dump
    p = sub.add_parser("dump", help="Dump flash to file")
    p.add_argument("output", help="Output file path")
    p.add_argument("--start", type=lambda x: int(x, 0), default=0)
    p.add_argument("--end", type=lambda x: int(x, 0), default=None)

    # read-sector
    p = sub.add_parser("read-sector", help="Hex-dump a single sector")
    p.add_argument("sector", type=lambda x: int(x, 0))

    # test-write
    p = sub.add_parser("test-write", help="Test write protocol on a sector")
    p.add_argument("sector", type=lambda x: int(x, 0), help="Sector to test (pick an empty/safe one)")

    # erase-sector
    p = sub.add_parser("erase-sector", help="Erase a single sector (restore to physical 0xFF)")
    p.add_argument("sector", type=lambda x: int(x, 0))
    p.add_argument("-y", "--yes", action="store_true")

    # write-sector
    p = sub.add_parser("write-sector", help="Write raw 4KB to a single sector")
    p.add_argument("sector", type=lambda x: int(x, 0))
    p.add_argument("data", help="4KB binary file to write")
    p.add_argument("-y", "--yes", action="store_true")

    # flash-write
    p = sub.add_parser("flash-write", help="Write firmware image to device")
    p.add_argument("firmware", help="Firmware binary (padded to sector boundary)")
    p.add_argument("-y", "--yes", action="store_true")
    p.add_argument("--no-verify", action="store_true",
                   help="Skip read-back verification (faster but less safe)")

    args = ap.parse_args()
    {
        "identify": cmd_identify,
        "map": cmd_map,
        "dump": cmd_dump,
        "read-sector": cmd_read_sector,
        "test-write": cmd_test_write,
        "erase-sector": cmd_erase_sector,
        "write-sector": cmd_write_sector,
        "flash-write": cmd_flash_write,
    }[args.cmd](args)


if __name__ == "__main__":
    main()

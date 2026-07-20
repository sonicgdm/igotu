#!/usr/bin/env python3
"""
GT-820 Pro firmware probe script.
Probes firmware update commands to understand the update protocol.
"""
import time
import serial
from struct import pack, unpack

PORT = "/dev/ttyACM1"
BAUD = 115200


def checksum(data: bytes) -> int:
    """Two's complement of sum of bytes."""
    s = sum(data) & 0xff
    return ((s ^ 0xff) + 1) & 0xff


def make_packet(cmd: bytes) -> bytes:
    """Build 16-byte packet: 15 bytes (cmd + zero-padding) + 1 byte checksum."""
    assert len(cmd) <= 15, f"Command too long: {len(cmd)}"
    padded = cmd + bytes(15 - len(cmd))
    cs = checksum(padded)
    return padded + bytes([cs])


def send_recv(ser: serial.Serial, cmd: bytes, resp_len: int = 3, timeout: float = 0.5) -> bytes:
    """Send command and read response."""
    pkt = make_packet(cmd)
    ser.reset_input_buffer()
    ser.write(pkt)
    ser.flush()
    time.sleep(0.05)
    resp = ser.read(resp_len)
    return resp


def read_full_resp(ser: serial.Serial, cmd: bytes, timeout: float = 1.0) -> bytes | None:
    """
    Send command and read full variable-length response.
    Response format: 0x93 [uint16_be length] [data...]
    Returns full response bytes, or None on error.
    """
    pkt = make_packet(cmd)
    ser.reset_input_buffer()
    ser.write(pkt)
    ser.flush()
    time.sleep(0.05)

    hdr = ser.read(3)
    if len(hdr) < 3:
        return None
    if hdr[0] != 0x93:
        return hdr

    length = unpack(">h", hdr[1:3])[0]  # signed
    if length < 0:
        return hdr  # NACK

    if length == 0:
        return hdr  # ACK, no data

    data = ser.read(length)
    return hdr + data


def decode_resp(resp: bytes) -> str:
    if not resp:
        return "TIMEOUT (no response)"
    if len(resp) < 3:
        return f"SHORT: {resp.hex()}"
    if resp[0] != 0x93:
        return f"BAD_MAGIC: {resp.hex()}"
    length = unpack(">h", resp[1:3])[0]
    if length == -1:
        return "NACK (93 ff ff)"
    if length == 0:
        return "ACK (93 00 00)"
    return f"OK len={length}: {resp.hex()}"


def probe(ser, name: str, cmd: bytes, resp_len: int = 3):
    resp = send_recv(ser, cmd, resp_len)
    status = decode_resp(resp)
    print(f"  {name:40s} cmd={cmd.hex():12s} -> {status}")
    return resp


def main():
    print(f"Opening {PORT} at {BAUD} baud...")
    with serial.Serial(PORT, BAUD, timeout=1.0) as ser:
        ser.reset_input_buffer()
        ser.reset_output_buffer()
        time.sleep(0.2)

        print("\n=== Baseline: known-good commands ===")

        # Identify (93 0a)
        resp = read_full_resp(ser, bytes([0x93, 0x0a]))
        print(f"  identify (93 0a):                        -> {decode_resp(resp)}")
        if resp and len(resp) > 3:
            payload = resp[3:]
            if len(payload) >= 9:
                serial_no = unpack(">I", payload[0:4])[0]
                v_maj = payload[4]
                v_min = payload[5]
                model = unpack(">H", payload[6:8])[0]
                print(f"    serial={serial_no} fw={v_maj}.{v_min} model=0x{model:02x}")

        # Model info (93 05 04 00 03 01 9f 00)
        resp = read_full_resp(ser, bytes([0x93, 0x05, 0x04, 0x00, 0x03, 0x01, 0x9f, 0x00]))
        print(f"  model (93 05 04):                        -> {decode_resp(resp)}")

        # Count (93 0b 03 00 1d)
        resp = read_full_resp(ser, bytes([0x93, 0x0b, 0x03, 0x00, 0x1d]))
        print(f"  count (93 0b 03 00 1d):                  -> {decode_resp(resp)}")

        print("\n=== Probing firmware commands ===")

        # 93 0d variants
        for sub in [0x03, 0x04, 0x05, 0x06, 0x07, 0x00, 0x01, 0x02]:
            probe(ser, f"93 0d {sub:02x}", bytes([0x93, 0x0d, sub]))

        print()
        # 93 0e variants
        for sub in [0x00, 0x01, 0x02]:
            probe(ser, f"93 0e {sub:02x}", bytes([0x93, 0x0e, sub]))
        probe(ser, "93 0e 01 00", bytes([0x93, 0x0e, 0x01, 0x00]))
        probe(ser, "93 0e 01 01", bytes([0x93, 0x0e, 0x01, 0x01]))

        print()
        # 93 08 variants
        for sub in [0x00, 0x01, 0x02, 0x03]:
            probe(ser, f"93 08 {sub:02x}", bytes([0x93, 0x08, sub]))

        print()
        # 93 0c (purge in DevEngine) vs pygotu's 93 0c
        probe(ser, "93 0c 00 04 xx (DevEng purge)", bytes([0x93, 0x0c, 0x00, 0x04, 0x00]))
        probe(ser, "93 0c 00 1e (pygotu purge)",    bytes([0x93, 0x0c, 0x00, 0x1e]))
        probe(ser, "93 0c 00 1f (pygotu purge)",    bytes([0x93, 0x0c, 0x00, 0x1f]))

        print("\n=== Probing unknown commands ===")
        # Try a range of command bytes to find any that ACK
        for cmd_byte in range(0x00, 0x20):
            if cmd_byte in (0x05, 0x06, 0x0a, 0x0b):
                continue  # skip known read commands (they return data we don't buffer)
            resp = send_recv(ser, bytes([0x93, cmd_byte]), 3)
            status = decode_resp(resp)
            if "ACK" in status or "OK" in status:
                print(f"  *** INTERESTING: 93 {cmd_byte:02x} -> {status}")
            elif "NACK" not in status:
                print(f"  ??? 93 {cmd_byte:02x} -> {status}")

        print("\n=== After probing: re-check identify ===")
        resp = read_full_resp(ser, bytes([0x93, 0x0a]))
        print(f"  identify after probing:                  -> {decode_resp(resp)}")


if __name__ == "__main__":
    main()

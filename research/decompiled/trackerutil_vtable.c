// ImageBase: 0x400000

// TrackerUtil device object vtable at 0x427c10:
  vtable[0] (offset 0x0) = 0x402f10
  vtable[1] (offset 0x4) = 0x402fc0
  vtable[2] (offset 0x8) = 0x4031e0
  vtable[3] (offset 0xc) = 0x403230
  vtable[4] (offset 0x10) = 0x403240
  vtable[5] (offset 0x14) = 0x403290
  vtable[6] (offset 0x18) = 0x4032a0
  vtable[7] (offset 0x1c) = 0x403310
  vtable[8] (offset 0x20) = 0x403350
  vtable[9] (offset 0x24) = 0x4036b0
  vtable[10] (offset 0x28) = 0x4033b0
  vtable[11] (offset 0x2c) = 0x403930
  vtable[12] (offset 0x30) = 0x403990
  vtable[13] (offset 0x34) = 0x4039f0
  vtable[14] (offset 0x38) = 0x403a60
  vtable[15] (offset 0x3c) = 0x403b00
  vtable[16] (offset 0x40) = 0x403540
  vtable[17] (offset 0x44) = 0x4035c0
  vtable[18] (offset 0x48) = 0x403620
  vtable[19] (offset 0x4c) = 0x403b20
  vtable[20] (offset 0x50) = 0x403b30
  vtable[21] (offset 0x54) = 0x403b40
  vtable[22] (offset 0x58) = 0x403b80
  vtable[23] (offset 0x5c) = 0x403bc0
  vtable[24] (offset 0x60) = 0x403c00
  vtable[25] (offset 0x64) = 0x403cd0
  vtable[26] (offset 0x68) = 0x403d80
  vtable[27] (offset 0x6c) = 0x403fb0
  vtable[28] (offset 0x70) = 0x403ff0
  vtable[29] (offset 0x74) = 0x404040
  vtable[30] (offset 0x78) = 0x404130
  vtable[31] (offset 0x7c) = 0x4041f0
  vtable[32] (offset 0x80) = 0x404250
  vtable[33] (offset 0x84) = 0x4042a0
  vtable[34] (offset 0x88) = 0x4042e0
  vtable[35] (offset 0x8c) = 0x404320
  vtable[36] (offset 0x90) = 0x404400
  vtable[37] (offset 0x94) = 0x404560
  vtable[38] (offset 0x98) = 0x404630
  vtable[39] (offset 0x9c) = 0x4046c0
  vtable[40] (offset 0xa0) = 0x404820
  vtable[41] (offset 0xa4) = 0x42318c
  vtable[42] (offset 0xa8) = 0x404a30
  vtable[43] (offset 0xac) = 0x4048b0
  vtable[44] (offset 0xb0) = 0x4041d0
  vtable[45] (offset 0xb4) = 0x4041e0
  vtable[46] (offset 0xb8) = 0x42318c
  vtable[47] (offset 0xbc) = 0x404100
  vtable[48] (offset 0xc0) = 0x4041e0
  vtable[49] (offset 0xc4) = 0x4041d0

// === vtable_0_offset_0x0 -> FUN_00402f10 @ 00402f10 body=30 ===

void * __thiscall FUN_00402f10(void *this,byte param_1)

{
  FUN_00402f30(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// === vtable_1_offset_0x4 -> FUN_00402fc0 @ 00402fc0 body=535 ===

undefined4 __fastcall FUN_00402fc0(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  void *unaff_ESI;
  void **ppvVar4;
  undefined4 *puVar5;
  undefined4 uStack_48;
  CString aCStack_44 [8];
  undefined4 uStack_3c;
  void *local_24 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004244f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CString::CString((CString *)local_24);
  local_4 = 0;
  DVar1 = FUN_00402950((CString *)local_24);
  if (DVar1 == 0) {
    local_4 = 0xffffffff;
    CString::~CString((CString *)local_24);
    ExceptionList = local_c;
    return 0;
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 4))();
  if (iVar2 == 0) {
    puStack_8 = (undefined1 *)0xffffffff;
    CString::~CString((CString *)&stack0xffffffd8);
    ExceptionList = local_24[5];
    return 0;
  }
  uStack_3c = 0x403065;
  Sleep(1000);
  iVar2 = *(int *)param_1[2];
  local_24[0] = (void *)0xa;
  local_24[2] = (void *)0xc8;
  local_24[1] = (void *)0x0;
  local_24[4] = (void *)0x3e8;
  local_24[3] = (void *)0x2;
  ppvVar4 = local_24;
  puVar5 = &uStack_48;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *ppvVar4;
    ppvVar4 = ppvVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = (**(code **)(iVar2 + 0x14))();
  if (iVar2 == 0) {
    local_24[2] = (void *)0xffffffff;
    CString::~CString((CString *)&uStack_3c);
    ExceptionList = local_24[0];
    return 0;
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x28))();
  if (iVar2 == 0) {
    local_24[2] = (void *)0xffffffff;
    CString::~CString((CString *)&uStack_3c);
    ExceptionList = local_24[0];
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(4,0);
  if (iVar2 == 0) {
    param_1[3] = 1;
    local_24[0] = (void *)0xffffffff;
    CString::~CString(aCStack_44);
    ExceptionList = unaff_ESI;
    return 0;
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x28))();
  if (iVar2 == 0) {
    local_24[0] = (void *)0xffffffff;
    CString::~CString(aCStack_44);
    ExceptionList = unaff_ESI;
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x24))();
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[2] + 8))();
    local_24[0] = (void *)0xffffffff;
    CString::~CString(aCStack_44);
    ExceptionList = unaff_ESI;
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x38))();
  param_1[5] = iVar2;
  local_24[0] = (void *)0xffffffff;
  CString::~CString(aCStack_44);
  ExceptionList = unaff_ESI;
  return 1;
}



// === vtable_2_offset_0x8 -> FUN_004031e0 @ 004031e0 body=71 ===

undefined4 __fastcall FUN_004031e0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 != 0) {
    if (param_1[0x15] != 0) {
      (**(code **)(*param_1 + 0x10))(3,0);
      (**(code **)(*(int *)param_1[2] + 8))();
      return 1;
    }
    (**(code **)(*param_1 + 0x10))(1,0);
  }
  (**(code **)(*(int *)param_1[2] + 8))();
  return 1;
}



// === vtable_3_offset_0xc -> FUN_00403230 @ 00403230 body=8 ===

void __fastcall FUN_00403230(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00403235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xc))();
  return;
}



// === vtable_4_offset_0x10 -> FUN_00403240 @ 00403240 body=80 ===

undefined4 __thiscall FUN_00403240(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x98))(param_2,param_3);
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(1000);
    (**(code **)(*(int *)param_1[2] + 0x28))();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return 0;
}



// === vtable_5_offset_0x14 -> FUN_00403290 @ 00403290 body=4 ===

undefined4 __fastcall FUN_00403290(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// === vtable_6_offset_0x18 -> FUN_004032a0 @ 004032a0 body=97 ===

undefined4 __fastcall FUN_004032a0(int *param_1)

{
  int iVar1;
  
  param_1[3] = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 != 4) {
    iVar1 = (**(code **)(*param_1 + 0x10))(4,0);
    if (iVar1 == 0) {
      param_1[3] = 1;
      return 0;
    }
  }
  iVar1 = (**(code **)(*param_1 + 0x6c))(1);
  if (iVar1 == 0) {
    param_1[3] = 1;
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x74))(0,0);
  if (iVar1 == 0) {
    param_1[3] = 3;
    return 0;
  }
  return 1;
}



// === vtable_7_offset_0x1c -> FUN_00403310 @ 00403310 body=60 ===

undefined4 __fastcall FUN_00403310(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x9c))();
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(10);
    (**(code **)(*(int *)param_1[2] + 0x28))();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



// === vtable_8_offset_0x20 -> FUN_00403350 @ 00403350 body=90 ===

DWORD FUN_00403350(void)

{
  DWORD DVar1;
  CString local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00424518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CString::CString(local_10);
  local_4 = 0;
  DVar1 = FUN_00402950(local_10);
  local_4 = 0xffffffff;
  CString::~CString(local_10);
  ExceptionList = local_c;
  return DVar1;
}



// === vtable_9_offset_0x24 -> FUN_004036b0 @ 004036b0 body=356 ===

undefined4 __fastcall FUN_004036b0(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_EBP;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined2 uStack_12;
  char cStack_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined2 auStack_c [6];
  
  uStack_12 = (undefined2)(unaff_EBP >> 0x10);
  cStack_10 = '\n';
  uStack_f = 0;
  uStack_e = 0;
  iVar3 = (**(code **)(*param_1 + 0x28))(auStack_c,&cStack_10);
  if (iVar3 == 0) {
    return 0;
  }
  sprintf((char *)(param_1 + 10),&DAT_00430870,
          (CONCAT12(cStack_10,uStack_12) & 0xff00 | CONCAT12(cStack_10,uStack_12) & 0xff) << 0x10 |
          (unaff_EBP >> 8 & 0xff) << 8 | unaff_EBP & 0xff);
  *(undefined1 *)((int)param_1 + 0x11) = uStack_f;
  *(undefined2 *)(param_1 + 0xe) = auStack_c[0];
  uVar2 = CONCAT11((char)uStack_e,(char)((ushort)uStack_e >> 8));
  *(char *)(param_1 + 4) = cStack_10;
  *(ushort *)((int)param_1 + 0x12) = uVar2;
  uVar4 = (uint)uVar2;
  if (uVar4 < 0x13) {
    if (uVar4 == 0x12) {
      uVar4 = 0xffffffff;
      pcVar8 = s_GT_1800_004305f0;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      piVar7 = (int *)(pcVar9 + -uVar4);
      piVar10 = param_1 + 6;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar10 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      FUN_00403480(param_1);
      FUN_00403420(param_1);
      return 1;
    }
    if (uVar4 - 1 < 9) {
      uVar5 = (*(code *)(&PTR_LAB_00403908)[uVar4 - 1])();
      return uVar5;
    }
  }
  else if (uVar4 == 0x1408) {
    pcVar8 = &DAT_00430668;
    if (cStack_10 != '\f') {
      pcVar8 = &DAT_00430660;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar9 = pcVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    piVar7 = (int *)(pcVar9 + -uVar4);
    piVar10 = param_1 + 6;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar10 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)piVar10 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar10 = (int *)((int)piVar10 + 1);
    }
    FUN_00403480(param_1);
    return 1;
  }
  sprintf((char *)(param_1 + 6),s_DEVICE_ID__d_00430840,uVar4);
  return 1;
}



// === vtable_10_offset_0x28 -> FUN_004033b0 @ 004033b0 body=106 ===

undefined4 __fastcall FUN_004033b0(int *param_1)

{
  int iVar1;
  byte bStack_1c;
  undefined4 uStack_14;
  int *apiStack_10 [4];
  
  uStack_14 = (undefined4 *)CONCAT13(10,CONCAT12(0x93,(undefined2)uStack_14));
  iVar1 = (**(code **)(*param_1 + 0x68))((int)&uStack_14 + 2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*apiStack_10[0] < 10) {
    return 0;
  }
  *apiStack_10[0] = 10;
  *uStack_14 = 0x1000;
  bStack_1c = (byte)apiStack_10;
  uStack_14[1] = 0;
  *(ushort *)(uStack_14 + 2) = (ushort)bStack_1c << 8;
  return 1;
}



// === vtable_11_offset_0x2c -> FUN_00403930 @ 00403930 body=87 ===

undefined4 __thiscall
FUN_00403930(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x90))(param_2,param_3,param_4,param_5);
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(10);
    (**(code **)(*(int *)param_1[2] + 0x28))();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



// === vtable_12_offset_0x30 -> FUN_00403990 @ 00403990 body=94 ===

undefined4 __thiscall
FUN_00403990(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 0x94))(param_2,param_3,param_4);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))();
    if (iVar1 == 0) break;
    Sleep(10);
    (**(code **)(*(int *)param_1[2] + 0x28))();
    iVar2 = iVar2 + 1;
    if (2 < iVar2) {
      return 0;
    }
  }
  return 0;
}



// === vtable_13_offset_0x34 -> FUN_004039f0 @ 004039f0 body=101 ===

undefined4 __fastcall FUN_004039f0(int *param_1)

{
  int iVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  
  uStack_14 = 0x93;
  uStack_13 = 0xb;
  uStack_12 = 3;
  uStack_11 = 0;
  uStack_10 = 0x1d;
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_14,5);
  if (iVar1 == 0) {
    return 0;
  }
  return 0;
}



// === vtable_14_offset_0x38 -> FUN_00403a60 @ 00403a60 body=150 ===

int __fastcall FUN_00403a60(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_10 [8];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  cVar2 = '\0';
  uStack_8 = 0x93;
  uStack_7 = 5;
  uStack_6 = 4;
  uStack_5 = 0;
  uStack_4 = 3;
  uStack_3 = 1;
  uStack_2 = 0x9f;
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_8,7,0x10,0,auStack_10,6);
  if (iVar1 == 0) {
    return 0x80;
  }
  if (cVar2 == '\x13') {
    return 0x80;
  }
  if (cVar2 == '\x14') {
    return 0x100;
  }
  if (cVar2 == '\x15') {
    return 0x200;
  }
  if (cVar2 == '\x16') {
    return 0x400;
  }
  return (-(uint)(cVar2 != '\x17') & 0xfffff880) + 0x800;
}



// === vtable_15_offset_0x3c -> FUN_00403b00 @ 00403b00 body=25 ===

undefined4 __fastcall FUN_00403b00(int param_1)

{
  if ((*(short *)(param_1 + 0x12) != 1) && (*(short *)(param_1 + 0x12) != 2)) {
    return 0;
  }
  return 1;
}



// === vtable_29_offset_0x74 -> FUN_00404040 @ 00404040 body=185 ===

bool __thiscall FUN_00404040(void *this,int param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  uVar2 = 0;
  local_c = 0x93;
  local_b = 6;
  local_a = 7;
  local_9 = 0;
  local_8 = 0;
  local_7 = 4;
  if (param_2 == 0) {
    if (param_1 < 0) {
      return false;
    }
    if (*(int *)((int)this + 0x14) <= param_1) {
      return false;
    }
    uVar2 = (undefined2)((uint)(param_1 << 0xc) >> 8);
    local_6 = 0x20;
  }
  else if (param_2 == 1) {
    if (param_1 < 0) {
      return false;
    }
    if (7 < param_1) {
      return false;
    }
    uVar2 = (undefined2)((uint)(param_1 << 0x10) >> 8);
    local_6 = 0xd8;
  }
  else {
    if ((param_2 != 2) || (param_1 != 0)) {
      return false;
    }
    local_6 = 0xd8;
  }
  local_5 = (undefined1)((ushort)uVar2 >> 8);
  local_4 = (undefined1)uVar2;
  local_3 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x68))(&local_c,10,0x10,0,0,0);
  return iVar1 != 0;
}



// === FUN_004028c0_11 -> FUN_004028c0 @ 004028c0 body=11 ===

void __fastcall FUN_004028c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00427b98;
  FUN_00402920((int)param_1);
  return;
}



// === FUN_00402890_16 -> FUN_00402890 @ 00402890 body=16 ===

void __fastcall FUN_00402890(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00427b98;
  param_1[1] = 0xffffffff;
  return;
}



// === FUN_004028a0_30 -> FUN_004028a0 @ 004028a0 body=30 ===

void * __thiscall FUN_004028a0(void *this,byte param_1)

{
  FUN_004028c0(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// === FUN_00402c60_125 -> FUN_00402c60 @ 00402c60 body=125 ===

undefined4 * __fastcall FUN_00402c60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0042448b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00427bc4;
  param_1[1] = 0;
  param_1[3] = 0;
  puVar1 = operator_new(8);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00402890(puVar1);
  }
  param_1[2] = uVar2;
  *(undefined2 *)((int)param_1 + 0x12) = 0xffff;
  *(undefined1 *)(param_1 + 4) = 0xff;
  *(undefined1 *)((int)param_1 + 0x11) = 0xff;
  param_1[5] = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xf] = 0;
  ExceptionList = local_c;
  return param_1;
}



// === FUN_00402bc0_55 -> FUN_00402bc0 @ 00402bc0 body=55 ===

undefined4 __thiscall FUN_00402bc0(void *this,LPCVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD local_4;
  
  local_4 = 0;
  BVar1 = WriteFile(*(HANDLE *)((int)this + 4),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0xffffffff;
  }
  return local_4;
}



// === FUN_00402c00_55 -> FUN_00402c00 @ 00402c00 body=55 ===

undefined4 __thiscall FUN_00402c00(void *this,LPVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD local_4;
  
  local_4 = 0;
  BVar1 = ReadFile(*(HANDLE *)((int)this + 4),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0xffffffff;
  }
  return local_4;
}



// === FUN_00402ce0_30 -> FUN_00402ce0 @ 00402ce0 body=30 ===

void * __thiscall FUN_00402ce0(void *this,byte param_1)

{
  FUN_00402d00(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// === FUN_00402d00_20 -> FUN_00402d00 @ 00402d00 body=20 ===

void __fastcall FUN_00402d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00427bc4;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  return;
}



// === FUN_00402f10_30 -> FUN_00402f10 @ 00402f10 body=30 ===

void * __thiscall FUN_00402f10(void *this,byte param_1)

{
  FUN_00402f30(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// === FUN_00402f30_134 -> FUN_00402f30 @ 00402f30 body=134 ===

void __fastcall FUN_00402f30(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004244db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_00427c10;
  local_4 = 1;
  iVar1 = FUN_00403230((int)param_1);
  if (iVar1 != 0) {
    FUN_004031e0(param_1);
  }
  param_1[0x10] = (int)&PTR_LAB_00427cb4;
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((void *)param_1[0x11] != (void *)0x0) {
    operator_delete((void *)param_1[0x11]);
  }
  param_1[0x10] = (int)&PTR_LAB_00427cc8;
  local_4 = 0xffffffff;
  FUN_00402d00(param_1);
  ExceptionList = pvStack_c;
  return;
}



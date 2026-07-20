
// === vtable_30_flash_write_page -> FUN_00404130 @ 00404130 body=149 ===

bool __thiscall FUN_00404130(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  param_3 = param_2 * 0x10 + param_3;
  uStack_5 = (undefined1)((uint)(param_3 * 0x100) >> 0x10);
  uStack_4 = (undefined1)param_3;
  uStack_3 = 0;
  uStack_c = 0x1070693;
  uStack_8 = 0;
  uStack_7 = 4;
  uStack_6 = 2;
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_c,10,0x10,0,0,0);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 0x68))(uStack_c,0x100,0x10,0,0,0);
  return iVar1 != 0;
}



// === vtable_31 -> FUN_004041f0 @ 004041f0 body=92 ===

undefined4 __fastcall FUN_004041f0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  puVar3 = auStack_c;
  uStack_7 = 5;
  uStack_2 = 5;
  puVar2 = &uStack_8;
  uStack_8 = 0x93;
  uStack_6 = 4;
  uStack_5 = 0;
  uStack_4 = 1;
  uStack_3 = 1;
  iVar1 = (**(code **)(*param_1 + 0x68))(puVar2,7,0x10,0,auStack_c,4);
  if (iVar1 == 0) {
    return 0;
  }
  *puVar3 = (char)((uint)puVar2 >> 0x18);
  return 1;
}



// === vtable_32 -> FUN_00404250 @ 00404250 body=66 ===

bool __thiscall FUN_00404250(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  
  uStack_5 = (undefined1)((uint)param_2 >> 8);
  uStack_4 = (undefined1)param_2;
  uStack_8 = 0x93;
  uStack_7 = 8;
  uStack_6 = 2;
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_8,5,0x10,0,0,0);
  return iVar1 != 0;
}



// === vtable_33 -> FUN_004042a0 @ 004042a0 body=52 ===

undefined4 __fastcall FUN_004042a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x88))();
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(100);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



// === vtable_34 -> FUN_004042e0 @ 004042e0 body=63 ===

undefined4 __fastcall FUN_004042e0(int *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  do {
    Sleep(0x14);
    iVar1 = (**(code **)(*param_1 + 0x7c))((int)&uStack_4 + 3);
    if (iVar1 == 0) {
      param_1[3] = 4;
      return 0;
    }
  } while (uStack_4._3_1_ != '\0');
  return 1;
}



// === vtable_35 -> FUN_00404320 @ 00404320 body=219 ===

bool __fastcall FUN_00404320(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  COleDateTimeSpan *pCVar3;
  undefined4 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  COleDateTimeSpan aCStack_1c [12];
  COleDateTimeSpan aCStack_10 [4];
  undefined1 auStack_c [12];
  
  uStack_40 = auStack_c;
  uStack_38 = 0x30993;
  uStack_34 = uStack_34 & 0xffff0000;
  puVar1 = (undefined4 *)COleDateTime::GetTickCount();
  uStack_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  COleDateTimeSpan::SetDateTimeSpan
            (aCStack_1c,0,0,0,
             *(int *)_daylight_exref * *(int *)_dstbias_exref + *(int *)_timezone_exref);
  pCVar3 = aCStack_1c;
  puVar1 = (undefined4 *)COleDateTime::operator+((COleDateTime *)&uStack_28,aCStack_10);
  uStack_38 = *puVar1;
  uStack_34 = puVar1[1];
  uStack_30 = puVar1[2];
  iVar2 = COleDateTime::GetHour((COleDateTime *)&uStack_38);
  uStack_40 = (undefined1 *)CONCAT13((char)iVar2,(undefined3)uStack_40);
  COleDateTime::GetMinute((COleDateTime *)&uStack_38);
  COleDateTime::GetSecond((COleDateTime *)&uStack_38);
  iVar2 = (**(code **)(*param_1 + 0x68))(&uStack_40,6,0x10,0,0,0,pCVar3);
  return iVar2 != 0;
}



// === vtable_3_port_open -> FUN_00403230 @ 00403230 body=8 ===

void __fastcall FUN_00403230(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00403235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xc))();
  return;
}



// === vtable_6_init_fw_mode -> FUN_004032a0 @ 004032a0 body=97 ===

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



// === vtable_1_main_open -> FUN_00402fc0 @ 00402fc0 body=535 ===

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



// Searching for 0x93 bytes in .text section...
// Found 0x93 0x0a 0x00 at 00419f39 in FUN_00419d90 @ 00419d90

// === FUN_00419d90_at_00419f39 -> FUN_00419d90 @ 00419d90 body=815 ===

void __thiscall FUN_00419d90(void *this,int param_1,undefined4 param_2,HDC param_3)

{
  uint uVar1;
  int *piVar2;
  HDC pHVar3;
  int y;
  RECT local_80;
  tagRECT local_70;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  uVar1 = FUN_004195e0(this);
  if (uVar1 == 0) {
    FUN_00419ae0(this,param_1,param_2,param_3);
    return;
  }
  piVar2 = (int *)FUN_0041a860(this,&local_50,5);
  local_80.left = *piVar2;
  local_80.top = piVar2[1];
  local_80.right = piVar2[2];
  local_80.bottom = piVar2[3];
  if (param_3 == (HDC)0x0) {
    pHVar3 = (HDC)0x0;
  }
  else {
    pHVar3 = (HDC)param_3[1].unused;
  }
  BitBlt(*(HDC *)(param_1 + 4),local_80.left,0,*(int *)((int)this + 0x68),*(int *)((int)this + 0x6c)
         ,pHVar3,0,0,0xcc0020);
  if (*(int *)((int)this + 0xa0) == 0) {
    FUN_00419730(this,*(uint *)((int)this + 0x58),local_80.left,0);
  }
  if (*(int *)((int)this + 0x6c) < local_80.top) {
    local_48 = *(int *)((int)this + 0x68);
    local_44 = local_80.top + 3;
    local_60 = local_48 * 2;
    local_58 = local_48 * 3;
    local_50 = 0;
    local_5c = 0;
    local_54 = 1;
    local_4c = *(int *)((int)this + 0x6c);
    FUN_0041a9d0(param_1,&local_50,(int)param_3,&local_60);
  }
  piVar2 = (int *)FUN_0041a860(this,&local_50,5);
  local_80.left = *piVar2;
  local_80.top = piVar2[1];
  local_80.right = piVar2[2];
  local_80.bottom = piVar2[3];
  FUN_00419730(this,*(uint *)((int)this + 0x54),local_80.left,local_80.top);
  CopyRect(&local_70,&local_80);
  local_40 = *(int *)((int)this + 0x68) * 3;
  local_3c = *(int *)((int)this + 0x6c);
  local_34 = local_3c + 1;
  local_38 = *(int *)((int)this + 0x68) << 2;
  local_70.top = local_70.top + -3 + local_3c / 2;
  local_70.bottom = local_70.bottom + (3 - local_3c / 2);
  FUN_0041a9d0(param_1,&local_70.left,(int)param_3,&local_40);
  GetClientRect(*(HWND *)((int)this + 0x20),&local_10);
  y = local_10.bottom - *(int *)((int)this + 0x6c);
  piVar2 = (int *)FUN_0041a860(this,&local_50,5);
  local_80.left = *piVar2;
  local_80.top = piVar2[1];
  local_80.right = piVar2[2];
  local_80.bottom = piVar2[3];
  if (param_3 == (HDC)0x0) {
    pHVar3 = (HDC)0x0;
  }
  else {
    pHVar3 = (HDC)param_3[1].unused;
  }
  BitBlt(*(HDC *)(param_1 + 4),local_80.left,y,*(int *)((int)this + 0x68),*(int *)((int)this + 0x6c)
         ,pHVar3,*(int *)((int)this + 0x68),0,0xcc0020);
  if (*(int *)((int)this + 0xa0) == 1) {
    FUN_00419730(this,*(uint *)((int)this + 0x60),local_80.left,y);
  }
  local_30 = *(int *)((int)this + 0x68) * 2;
  local_28 = *(int *)((int)this + 0x68) * 3;
  local_2c = *(int *)((int)this + 0x6c);
  local_24 = local_2c + 1;
  local_14 = local_10.bottom - local_2c;
  local_20 = local_80.left;
  local_1c = local_14 + -3;
  local_18 = local_80.right;
  FUN_0041a9d0(param_1,&local_20,(int)param_3,&local_30);
  if (local_80.bottom <= y) {
    local_5c = local_80.bottom + -3;
    local_50 = *(int *)((int)this + 0x68) * 2;
    local_48 = *(int *)((int)this + 0x68) * 3;
    local_4c = *(int *)((int)this + 0x6c);
    local_44 = local_4c + 1;
    local_60 = local_80.left;
    local_58 = local_80.right;
    local_54 = y;
    FUN_0041a9d0(param_1,&local_60,(int)param_3,&local_50);
  }
  piVar2 = (int *)FUN_0041a860(this,&local_50,5);
  local_80.left = *piVar2;
  local_80.right = piVar2[2];
  local_80.bottom = piVar2[3];
  local_80.top = local_70.bottom;
  FUN_00419730(this,*(uint *)((int)this + 0x5c),local_80.left,local_70.bottom);
  return;
}



// === FUN_004022e0_large -> FUN_004022e0 @ 004022e0 body=1454 ===

undefined4 __cdecl FUN_004022e0(int *param_1,FILE *param_2,int *param_3)

{
  byte bVar1;
  short sVar2;
  FILE *_File;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  size_t sVar9;
  int iVar10;
  char *unaff_EBP;
  byte *pbVar11;
  int **ppiVar12;
  undefined4 *puVar13;
  bool bVar14;
  void *in_stack_0000100c;
  char *in_stack_0000101c;
  uint *in_stack_00001020;
  int *in_stack_00001024;
  FILE *local_c;
  int *local_8;
  int iStack_4;
  
  iStack_4 = -1;
  local_8 = (int *)&LAB_00424474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00423b60();
  FUN_004019c0(&DAT_0043021c);
  CString::CString((CString *)&local_8);
  CString::CString((CString *)&local_c);
  CString::LoadStringA((CString *)&local_8,0xf026);
  FUN_004019c0((char *)local_8);
  param_2 = fopen(in_stack_0000101c,&DAT_004305c4);
  if (param_2 == (FILE *)0x0) {
    CString::LoadStringA((CString *)&local_c,0xf01a);
LAB_00402858:
    FUN_004019c0((char *)local_c);
LAB_00402865:
    CString::~CString((CString *)&local_c);
    CString::~CString((CString *)&local_8);
    ExceptionList = in_stack_0000100c;
    return 0;
  }
  if (DAT_00432ae8 == (int *)0x0) {
    param_1 = operator_new(0x58);
    if (param_1 == (int *)0x0) {
      DAT_00432ae8 = (int *)0x0;
    }
    else {
      DAT_00432ae8 = FUN_00402d20(param_1);
    }
  }
  iVar4 = (**(code **)(*DAT_00432ae8 + 0xc))();
  if (iVar4 == 0) {
    CString::LoadStringA((CString *)&local_8,0xf01c);
    FUN_004019c0((char *)local_8);
    goto LAB_00402865;
  }
  iVar4 = (**(code **)(*DAT_00432ae8 + 0x14))();
  if ((iVar4 != 4) && (iVar4 = (**(code **)(*DAT_00432ae8 + 0x10))(4,0), iVar4 == 0))
  goto LAB_00402865;
  iVar4 = (**(code **)(*DAT_00432ae8 + 0x38))();
  iVar10 = 0x40;
  pbVar11 = &DAT_0043067c;
  pbVar7 = (byte *)(DAT_00432ae8 + 6);
  pbVar5 = pbVar7;
  do {
    bVar1 = *pbVar5;
    bVar14 = bVar1 < *pbVar11;
    if (bVar1 != *pbVar11) {
LAB_00402453:
      iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_00402458;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar14 = bVar1 < pbVar11[1];
    if (bVar1 != pbVar11[1]) goto LAB_00402453;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_00402458:
  if (iVar6 != 0) {
    pbVar11 = &DAT_00430668;
    pbVar5 = pbVar7;
    do {
      bVar1 = *pbVar5;
      bVar14 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_0040248b:
        iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_00402490;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar14 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_0040248b;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00402490:
    if (iVar6 != 0) {
      pbVar11 = &DAT_00430658;
      pbVar5 = pbVar7;
      do {
        bVar1 = *pbVar5;
        bVar14 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_004024c3:
          iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_004024c8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar14 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_004024c3;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_004024c8:
      if (iVar6 != 0) {
        pbVar11 = &DAT_00430660;
        pbVar5 = pbVar7;
        do {
          bVar1 = *pbVar5;
          bVar14 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_004024fb:
            iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_00402500;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar14 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_004024fb;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_00402500:
        if (iVar6 != 0) {
          pbVar11 = &DAT_00430650;
          pbVar5 = pbVar7;
          do {
            bVar1 = *pbVar5;
            bVar14 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_0040252f:
              iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_00402534;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar14 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_0040252f;
            pbVar5 = pbVar5 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_00402534:
          if (iVar6 != 0) {
            pbVar5 = &DAT_00430670;
            do {
              bVar1 = *pbVar7;
              bVar14 = bVar1 < *pbVar5;
              if (bVar1 != *pbVar5) {
LAB_00402563:
                iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_00402568;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar14 = bVar1 < pbVar5[1];
              if (bVar1 != pbVar5[1]) goto LAB_00402563;
              pbVar7 = pbVar7 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_00402568:
            if (iVar6 != 0) goto LAB_00402596;
          }
        }
      }
    }
  }
  sVar2 = CONCAT11((char)DAT_00432ae8[4],*(undefined1 *)((int)DAT_00432ae8 + 0x11));
  if ((sVar2 == 0x602) || (iVar10 = 0x100, sVar2 == 0x701)) {
    iVar10 = 0x80;
  }
LAB_00402596:
  CString::LoadStringA((CString *)&local_c,0xf031);
  FUN_004019c0((char *)local_c);
  _File = param_2;
  iVar4 = iVar4 + iVar10 * -2;
  iVar10 = iVar4 + 1;
  iStack_4 = 0;
  param_1 = (int *)0x0;
  *in_stack_00001024 = 0;
  fseek(param_2,0,2);
  lVar8 = ftell(_File);
  *in_stack_00001020 = lVar8 + 0xfffU >> 0xc;
  fseek(_File,0,0);
  ppiVar12 = &param_3;
  for (iVar6 = 0x400; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppiVar12 = (int *)0x0;
    ppiVar12 = ppiVar12 + 1;
  }
  sVar9 = fread(&param_3,1,0x1000,param_2);
  piVar3 = param_1;
  param_1 = param_3;
  while (param_3 = param_1, sVar9 != 0) {
    if ((piVar3 == (int *)0x0) &&
       (bVar14 = param_1 != (int *)0xea000014,
       FUN_004019c0(s_Device_is__s___s_version____s_is_00430714), piVar3 = param_1,
       DAT_00432ae8[0xf] != (uint)bVar14)) {
      FUN_004019c0(s_IMAGE_FILE_DOES_NOT_MATCH_THE_MC_004306dc);
      goto LAB_00402865;
    }
    param_1 = piVar3;
    CString::LoadStringA((CString *)&local_c,0xf027);
    FUN_004019c0((char *)local_c);
    iVar6 = (**(code **)(*DAT_00432ae8 + 0x30))(iVar10,&param_3,0x1000);
    if (iVar6 == 0) {
      CString::LoadStringA((CString *)&local_c,0xf028);
      goto LAB_00402858;
    }
    iVar6 = 0;
    if (0 < (int)sVar9) {
      do {
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)sVar9);
    }
    iVar10 = iVar10 + 1;
    iStack_4 = iStack_4 + sVar9;
    *in_stack_00001024 = *in_stack_00001024 + 1;
    piVar3 = param_1;
    if (sVar9 != 0x1000) break;
    ppiVar12 = &param_3;
    for (iVar6 = 0x400; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppiVar12 = (int *)0x0;
      ppiVar12 = ppiVar12 + 1;
    }
    sVar9 = fread(&param_3,1,0x1000,param_2);
    piVar3 = param_1;
    param_1 = param_3;
  }
  param_1 = piVar3;
  FUN_004019c0(s_Erasing_Sector__d_____004306c4);
  iVar10 = (**(code **)(*DAT_00432ae8 + 0x74))(iVar10,0);
  if (iVar10 == 0) {
    FUN_004019c0(s_Erase_fail___00430704);
  }
  puVar13 = (undefined4 *)register0x00000010;
  for (iVar10 = 0x400; puVar13 = puVar13 + 1, iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = 0;
  }
  param_1 = (int *)0x55aa7788;
  param_2 = local_c;
  param_3 = local_8;
  CString::LoadStringA((CString *)&stack0xffffffec,0xf029);
  FUN_004019c0(unaff_EBP);
  (**(code **)(*DAT_00432ae8 + 0x30))(iVar4,&param_1,0x1000);
  CString::LoadStringA((CString *)&local_c,0xf02a);
  FUN_004019c0((char *)local_c);
  CString::~CString((CString *)&local_c);
  CString::~CString((CString *)&local_8);
  ExceptionList = in_stack_0000100c;
  return 1;
}



// === FUN_00402950_400 -> FUN_00402950 @ 00402950 body=400 ===

DWORD __cdecl FUN_00402950(CString *param_1)

{
  HDEVINFO DeviceInfoSet;
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  CString *this;
  _SP_DEVINFO_DATA *p_Var4;
  DWORD local_a0;
  _SP_DEVINFO_DATA local_9c;
  BYTE local_80 [128];
  
  DeviceInfoSet = SetupDiGetClassDevsA((GUID *)&DAT_0042aa90,(PCSTR)&PTR_LAB_00430784,(HWND)0x0,10);
  if (DeviceInfoSet != (HDEVINFO)0x0) {
    p_Var4 = &local_9c;
    local_a0 = 0;
    for (iVar3 = 6; p_Var4 = (_SP_DEVINFO_DATA *)&p_Var4->ClassGuid, iVar3 != 0; iVar3 = iVar3 + -1)
    {
      ((GUID *)p_Var4)->Data1 = 0;
    }
    local_9c.cbSize = 0x1c;
    iVar3 = SetupDiEnumDeviceInfo(DeviceInfoSet,0,&local_9c);
    while (iVar3 != 0) {
      BVar1 = SetupDiGetDeviceRegistryPropertyA
                        (DeviceInfoSet,&local_9c,0xb,(PDWORD)0x0,local_80,0x80,(PDWORD)0x0);
      if (BVar1 != 0) {
        _strlwr((char *)local_80);
        pcVar2 = strstr((char *)local_80,s_mobile_action_00430774);
        if ((pcVar2 != (char *)0x0) ||
           (pcVar2 = strstr((char *)local_80,&DAT_00430770), pcVar2 != (char *)0x0)) {
          local_9c.cbSize = 0x1c;
          BVar1 = SetupDiGetDeviceRegistryPropertyA
                            (DeviceInfoSet,&local_9c,0xc,(PDWORD)0x0,local_80,0x80,(PDWORD)0x0);
          if (BVar1 != 0) {
            _strlwr((char *)local_80);
            pcVar2 = strstr((char *)local_80,s_gps_tracker_00430764);
            if (((pcVar2 != (char *)0x0) ||
                (pcVar2 = strstr((char *)local_80,s_gps_computer_00430754), pcVar2 != (char *)0x0))
               && (pcVar2 = strchr((char *)local_80,0x28), pcVar2 != (char *)0x0)) {
              pcVar2 = strchr(pcVar2 + 1,0x29);
              if (pcVar2 != (char *)0x0) {
                *pcVar2 = '\0';
              }
              CString::Format(this,(char *)param_1);
              CString::MakeUpper(param_1);
              local_a0 = 1;
              break;
            }
          }
        }
      }
      local_a0 = local_a0 + 1;
      iVar3 = SetupDiEnumDeviceInfo(DeviceInfoSet,local_a0,&local_9c);
    }
  }
  SetupDiDestroyDeviceInfoList(DeviceInfoSet);
  return local_a0;
}



// === FUN_00402d20_495 -> FUN_00402d20 @ 00402d20 body=495 ===

int * __fastcall FUN_00402d20(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004244b3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402c60(param_1);
  param_1[0x10] = (int)&PTR_LAB_00427cb4;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *param_1 = (int)&PTR_FUN_00427c10;
  local_4 = 1;
  if (param_1[0x11] == 0) {
    puVar1 = operator_new(0x800000);
    param_1[0x11] = (int)puVar1;
    puVar2 = puVar1;
    for (iVar4 = 0x200000; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar4 = 0x800;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = puVar1;
        for (iVar5 = 0x400; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
      }
      puVar1 = puVar1 + 0x400;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    param_1[0x13] = 0x800;
    param_1[0x12] = 0x800;
  }
  else if (param_1[0x13] < 0x800) {
    iVar4 = param_1[0x14];
    if (iVar4 == 0) {
      iVar4 = (int)(param_1[0x12] + (param_1[0x12] >> 0x1f & 7U)) >> 3;
      if (iVar4 < 4) {
        iVar4 = 4;
      }
      else if (0x400 < iVar4) {
        iVar4 = 0x400;
      }
    }
    iVar4 = iVar4 + param_1[0x13];
    if (iVar4 < 0x801) {
      iVar4 = 0x800;
    }
    puVar3 = operator_new(iVar4 << 0xc);
    puVar2 = (undefined4 *)param_1[0x11];
    puVar1 = puVar3;
    for (iVar5 = (param_1[0x12] & 0xfffffU) << 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar1 = puVar1 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    uVar6 = 0x800 - param_1[0x12];
    puVar2 = puVar3 + param_1[0x12] * 0x400;
    puVar1 = puVar2;
    for (iVar5 = (uVar6 & 0xfffff) << 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2;
        for (iVar5 = 0x400; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar1 = 0;
          puVar1 = puVar1 + 1;
        }
      }
      puVar2 = puVar2 + 0x400;
    }
    operator_delete((void *)param_1[0x11]);
    param_1[0x11] = (int)puVar3;
    param_1[0x12] = 0x800;
    param_1[0x13] = iVar4;
  }
  else {
    iVar4 = param_1[0x12];
    if (iVar4 < 0x800) {
      uVar6 = 0x800 - iVar4;
      puVar2 = (undefined4 *)(iVar4 * 0x1000 + param_1[0x11]);
      puVar1 = puVar2;
      for (iVar4 = (uVar6 & 0xfffff) << 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar1 = 0;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (puVar2 != (undefined4 *)0x0) {
          puVar1 = puVar2;
          for (iVar4 = 0x400; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar1 = 0;
            puVar1 = puVar1 + 1;
          }
        }
        puVar2 = puVar2 + 0x400;
      }
    }
    param_1[0x12] = 0x800;
  }
  FUN_00402fc0(param_1);
  ExceptionList = local_c;
  return param_1;
}



// === FUN_00402fc0_535 -> FUN_00402fc0 @ 00402fc0 body=535 ===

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



// === FUN_004054e0_396 -> FUN_004054e0 @ 004054e0 body=396 ===

/* WARNING: Exceeded maximum restarts with more pending */

void __fastcall FUN_004054e0(void *param_1)

{
  CString *this;
  CString *pCVar1;
  LPITEMIDLIST pidl;
  BOOL BVar2;
  HRESULT HVar3;
  LPCSTR extraout_ECX;
  bool bVar4;
  LPCSTR pCVar5;
  IMalloc *local_144;
  LPCSTR local_140;
  undefined1 *local_13c;
  LPARAM local_138;
  CString local_134 [4];
  _browseinfoA local_130;
  CHAR local_110 [260];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00424733;
  pvStack_c = ExceptionList;
  local_13c = (undefined1 *)0x0;
  ExceptionList = &pvStack_c;
  CString::CString((CString *)&local_140);
  local_4 = 0;
  CString::LoadStringA((CString *)&local_140,0xf014);
  this = (CString *)((int)param_1 + 0x2c8);
  bVar4 = *(int *)(*(int *)((int)param_1 + 0x2c8) + -8) == 0;
  pCVar1 = this;
  if (bVar4) {
    pCVar1 = FUN_00417910(local_134);
    local_13c = (undefined1 *)0x1;
    local_4 = CONCAT31(local_4._1_3_,1);
  }
  CString::CString((CString *)&local_138,pCVar1);
  local_4 = 3;
  if (bVar4) {
    CString::~CString(local_134);
  }
  local_130.hwndOwner = *(HWND *)((int)param_1 + 0x20);
  local_130.pidlRoot = (LPCITEMIDLIST)0x0;
  local_130.pszDisplayName = (LPSTR)0x0;
  local_130.lpszTitle = local_140;
  local_130.ulFlags = 1;
  local_130.lpfn = (BFFCALLBACK)&LAB_00405670;
  local_130.lParam = local_138;
  pidl = SHBrowseForFolderA(&local_130);
  if (pidl != (LPITEMIDLIST)0x0) {
    BVar2 = SHGetPathFromIDListA(pidl,local_110);
    if (BVar2 != 0) {
      FUN_0040d8a0(100,(HWND)0x0,0);
      CString::operator=(this,local_110);
      CWnd::SetWindowTextA((CWnd *)((int)param_1 + 0xb0),*(char **)this);
      local_13c = &stack0xfffffea8;
      pCVar5 = extraout_ECX;
      CString::CString((CString *)&stack0xfffffea8,this);
      FUN_00406260(param_1,pCVar5);
    }
    local_144 = (IMalloc *)0x0;
    HVar3 = SHGetMalloc(&local_144);
    if (HVar3 == 0) {
      (*local_144->lpVtbl->Free)(local_144,pidl);
      (*local_144->lpVtbl->Release)();
    }
  }
  local_4 = local_4 & 0xffffff00;
  CString::~CString((CString *)&local_138);
  local_4 = 0xffffffff;
  CString::~CString((CString *)&local_140);
  ExceptionList = pvStack_c;
  return;
}



// === FUN_00406a40_467 -> FUN_00406a40 @ 00406a40 body=467 ===

undefined4 __fastcall FUN_00406a40(int param_1)

{
  BOOL BVar1;
  LRESULT LVar2;
  int iVar3;
  _STARTUPINFOA *p_Var4;
  CString local_68 [4];
  LPSTR local_64;
  CString local_60 [4];
  _PROCESS_INFORMATION local_5c;
  _STARTUPINFOA local_4c;
  undefined1 *local_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  local_8 = &LAB_004248e0;
  local_4c.hStdError = ExceptionList;
  ExceptionList = &local_4c.hStdError;
  CString::CString(local_68);
  local_4 = (void *)0x0;
  CString::Format(*(CString **)(param_1 + 0x2c8),(char *)local_68);
  p_Var4 = &local_4c;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    p_Var4->cb = 0;
    p_Var4 = (_STARTUPINFOA *)&p_Var4->lpReserved;
  }
  local_5c.hProcess = (char *)0x0;
  local_5c.hThread = (HANDLE)0x0;
  local_5c.dwProcessId = 0;
  local_5c.dwThreadId = 0;
  local_4c.cb = 0x44;
  local_4c.lpDesktop = (LPSTR)0x0;
  local_4c.lpReserved = (LPSTR)0x0;
  local_4c.lpTitle = s_FW_Upgrade_Tool_00430b60;
  local_4c.dwY = 0;
  local_4c.dwX = 0;
  local_4c.dwYSize = 0;
  local_4c.dwXSize = 0;
  local_4c.dwYCountChars = 0;
  local_4c.dwXCountChars = 0;
  local_4c.dwFillAttribute = 0;
  local_4c.wShowWindow = 3;
  local_4c.cbReserved2 = 0;
  local_4c.lpReserved2 = (LPBYTE)0x0;
  local_4c.dwFlags = 1;
  local_4c.hStdOutput = (HANDLE)0x0;
  local_4c.hStdError = (HANDLE)0x0;
  BVar1 = CreateProcessA((LPCSTR)0x0,local_64,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,
                         1,0,(LPVOID)0x0,(LPCSTR)0x0,&local_4c,&local_5c);
  if (BVar1 == 0) {
    CString::CString(local_60);
    GetLastError();
    CString::Format(local_60,(char *)local_60);
    LVar2 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    FUN_00413410(DAT_00432bd0,LVar2,0,local_5c.hProcess,0);
    LVar2 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1013,LVar2 - 1,0);
    CString::~CString((CString *)&local_5c);
    CString::~CString(local_60);
    ExceptionList = local_4;
    return 0;
  }
  CloseHandle(local_5c.hThread);
  CloseHandle(local_5c.hProcess);
  CString::~CString((CString *)&local_64);
  ExceptionList = local_8;
  return 1;
}



// === FUN_00407be0_569 -> FUN_00407be0 @ 00407be0 body=569 ===

undefined4 __fastcall FUN_00407be0(CDialog *param_1)

{
  CDialog *this;
  LPCSTR lpFileName;
  UINT UVar1;
  CWnd *pCVar2;
  int iVar3;
  CString aCStack_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  tagWINDOWPLACEMENT atStack_6c [36];
  undefined4 uStack_48;
  tagWINDOWPLACEMENT atStack_40 [36];
  undefined4 uStack_1c;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00424b01;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  CDialog::OnInitDialog(param_1);
  CString::CString((CString *)&local_88,s_message_00430af4);
  local_78 = local_88;
  local_4 = 0;
  local_84 = 0xf;
  local_80 = 0;
  local_70 = 0;
  local_7c = 0x208;
  (**(code **)(*(int *)(param_1 + 0x194) + 200))(0,&local_84);
  FUN_0040dac0((undefined4 *)&stack0xffffff6c);
  pvStack_c._0_1_ = 1;
  FUN_0040dac0((undefined4 *)&stack0xffffff68);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
  FUN_004101d0((undefined4 *)&stack0xffffff68);
  FUN_0040e590((int *)&stack0xffffff6c,(uchar *)s__s_FW_USER_INFO_INI_00430ae0);
  lpFileName = (LPCSTR)FUN_0040dc20((undefined4 *)&stack0xffffff6c);
  UVar1 = GetPrivateProfileIntA(s_BROWSE_00430bbc,s_enable_ui_00430bc4,0,lpFileName);
  param_1[0x399] = (CDialog)(UVar1 != 0);
  CWnd::GetWindowPlacement((CWnd *)(param_1 + 0xfc),atStack_40);
  CWnd::ShowWindow((CWnd *)(param_1 + 0x2ac),-(uint)(param_1[0x399] != (CDialog)0x0) & 5);
  CWnd::ShowWindow((CWnd *)(param_1 + 0xfc),-(uint)(param_1[0x399] != (CDialog)0x0) & 5);
  if (param_1[0x399] == (CDialog)0x0) {
    CWnd::GetWindowPlacement((CWnd *)(param_1 + 0xb0),atStack_6c);
    uStack_48 = uStack_1c;
    CWnd::SetWindowPlacement((CWnd *)(param_1 + 0xb0),atStack_6c);
  }
  iVar3 = 7;
  this = param_1 + 0x90;
  pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,0x3ee);
  FUN_00416f20(this,(int)pCVar2,iVar3);
  iVar3 = 7;
  pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,1000);
  FUN_00416f20(this,(int)pCVar2,iVar3);
  if (param_1[0x399] != (CDialog)0x0) {
    iVar3 = 6;
    pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,0x3e9);
    FUN_00416f20(this,(int)pCVar2,iVar3);
  }
  iVar3 = 7;
  pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,0x3f1);
  FUN_00416f20(this,(int)pCVar2,iVar3);
  iVar3 = 6;
  pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,0x3ef);
  FUN_00416f20(this,(int)pCVar2,iVar3);
  iVar3 = 0xf;
  pCVar2 = CWnd::GetDlgItem((CWnd *)param_1,0x3ea);
  FUN_00416f20(this,(int)pCVar2,iVar3);
  param_1[0x398] = (CDialog)0x1;
  pvStack_c._0_1_ = 1;
  thunk_FUN_0040dbc0((int *)&stack0xffffff68);
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  thunk_FUN_0040dbc0((int *)&stack0xffffff6c);
  pvStack_c = (void *)0xffffffff;
  CString::~CString(aCStack_90);
  ExceptionList = pvStack_14;
  return 1;
}



// === FUN_00407e20_665 -> FUN_00407e20 @ 00407e20 body=665 ===

void __fastcall FUN_00407e20(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *_Memory;
  int iVar2;
  CString *pCVar3;
  LPCSTR extraout_ECX;
  undefined4 *puVar4;
  char *pcVar5;
  LPCSTR pCVar6;
  CString local_240 [4];
  char *local_23c;
  CString local_238 [4];
  char *local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  __POSITION *local_228;
  undefined1 *local_224;
  CStringList local_220 [28];
  CFileDialog local_204 [124];
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 *local_178;
  CString aCStack_154 [328];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00424b68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _Memory = malloc(0xa28);
  CString::CString(local_238);
  local_4 = 0;
  CString::CString(local_240);
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar2 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_0043067c);
  if (iVar2 == 0) {
    pcVar5 = s_FW_GT800___bin_00430c14;
  }
  else {
    iVar2 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430670);
    if (iVar2 == 0) {
      pcVar5 = s_FW_GT800P___bin_00430c04;
    }
    else {
      iVar2 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),(uchar *)s_GT_1800_004305f0);
      if (iVar2 == 0) {
        pcVar5 = s_FW_GT1800___bin_00430bf4;
      }
      else {
        pcVar5 = s___bin_00430bec;
      }
    }
  }
  CString::operator=(local_240,pcVar5);
  CString::Format(local_238,(char *)local_238);
  puVar4 = _Memory;
  for (iVar2 = 0x28a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  CFileDialog::CFileDialog(local_204,1,local_23c,(char *)0x0,0x81004,local_234,(CWnd *)0x0);
  FUN_00417910((CString *)&local_230);
  local_178 = local_230;
  local_184 = 0xa28;
  local_188 = _Memory;
  CStringList::CStringList(local_220,10);
  CString::CString(local_238);
  iVar2 = CFileDialog::DoModal(local_204);
  puVar1 = local_188;
  puVar4 = local_188;
  if (iVar2 == 1) {
    while (local_22c = puVar1, puVar4 != (undefined4 *)0x0) {
      pCVar3 = (CString *)CFileDialog::GetNextPathName(local_204,&local_228);
      local_4._0_1_ = 6;
      CString::operator=((CString *)&local_23c,pCVar3);
      local_4 = CONCAT31(local_4._1_3_,5);
      CString::~CString((CString *)&local_22c);
      puVar1 = local_22c;
      puVar4 = local_230;
    }
    pCVar3 = (CString *)((int)param_1 + 0x388);
    CString::operator=(pCVar3,local_238);
    CWnd::SetWindowTextA((CWnd *)((int)param_1 + 0xb0),*(char **)pCVar3);
    local_224 = &stack0xfffffdb4;
    pCVar6 = extraout_ECX;
    CString::CString((CString *)&stack0xfffffdb4,pCVar3);
    FUN_00409490(param_1,pCVar6);
    FUN_00408aa0(param_1,'\0');
  }
  free(_Memory);
  CString::~CString(local_238);
  CStringList::~CStringList(local_220);
  CString::~CString((CString *)&local_230);
  CString::~CString(aCStack_154);
  CDialog::~CDialog((CDialog *)local_204);
  CString::~CString((CString *)&local_23c);
  CString::~CString((CString *)&local_234);
  ExceptionList = puStack_8;
  return;
}



// === FUN_004081c0_large -> FUN_004081c0 @ 004081c0 body=1741 ===

void __fastcall FUN_004081c0(void *param_1)

{
  CString *pCVar1;
  char *pcVar2;
  CFrameWnd *pCVar3;
  bool bVar4;
  AFX_MODULE_STATE *pAVar5;
  CView *pCVar6;
  LRESULT LVar7;
  DWORD DVar8;
  LPCSTR extraout_ECX;
  LPCSTR pCVar9;
  undefined4 extraout_ECX_00;
  LPCSTR extraout_ECX_01;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  int iVar10;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  CString local_24 [4];
  char *local_20;
  CString local_1c [4];
  CString local_18 [4];
  CString local_14 [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  puStack_8 = &LAB_00424bd8;
  pvStack_c = ExceptionList;
  pCVar1 = (CString *)((int)param_1 + 0x388);
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)param_1 + 0x394) = 0;
  *(undefined4 *)((int)param_1 + 0x390) = 0;
  if (*(int *)(*(int *)((int)param_1 + 0x388) + -8) == 0) goto LAB_0040885b;
  pAVar5 = AfxGetModuleState();
  CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar5 + 4));
  DAT_00432bd0 = (void *)((int)param_1 + 0x194);
  local_4 = (void *)0x0;
  SendMessageA(*(HWND *)((int)param_1 + 0x1b4),0x1009,0,0);
  pCVar3 = DAT_00432af0;
  iVar10 = 0;
  DAT_00432af0[0x140] = (CFrameWnd)0x1;
  pCVar6 = CFrameWnd::GetActiveView(pCVar3);
  FUN_004060d0(pCVar6,iVar10);
  CString::CString((CString *)&local_30);
  local_4._0_1_ = 1;
  CString::CString((CString *)&local_34);
  local_4 = (void *)CONCAT31(local_4._1_3_,2);
  LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
  FUN_00413410(DAT_00432bd0,LVar7,0,&DAT_0043021c,0);
  FUN_0040ca00(&local_20,extraout_EDX,(char *)&local_20);
  CString::LoadStringA((CString *)&local_34,0xf013);
  CString::Format((CString *)&local_30,(char *)&local_30);
  LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
  FUN_00413410(DAT_00432bd0,LVar7,0,local_2c,0);
  LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
  FUN_00413410(DAT_00432bd0,LVar7,0,&DAT_0043021c,0);
  CString::LoadStringA((CString *)&local_30,0xf02b);
  LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
  FUN_00413410(DAT_00432bd0,LVar7,0,local_30,0);
  pCVar9 = *(LPCSTR *)pCVar1;
  FUN_00410330(&local_28,pCVar9);
  bVar4 = FUN_0040dbb0(&local_28);
  if (bVar4) {
    thunk_FUN_0040dbc0((int *)&local_28);
LAB_00408569:
    LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    FUN_00413410(DAT_00432bd0,LVar7,0,&DAT_0043021c,0);
    FUN_0040ca00(local_1c,extraout_EDX_01,(char *)local_1c);
    CString::LoadStringA((CString *)&local_30,0xf012);
    CString::Format((CString *)&local_2c,(char *)&local_2c);
LAB_004086b1:
    LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    FUN_00413410(DAT_00432bd0,LVar7,0,local_28,0);
  }
  else {
    DVar8 = GetFileAttributesA(pCVar9);
    if (DVar8 == 0xffffffff) {
      DVar8 = GetLastError();
      if ((DVar8 == 2) || (local_34 = CONCAT13(1,(undefined3)local_34), DVar8 == 3)) {
        local_34 = local_34 & 0xffffff;
      }
      thunk_FUN_0040dbc0((int *)&local_28);
      pCVar9 = extraout_ECX_01;
      if (local_34._3_1_ == '\0') goto LAB_00408569;
    }
    else {
      thunk_FUN_0040dbc0((int *)&local_28);
      pCVar9 = extraout_ECX;
    }
    local_20 = &stack0xffffffb8;
    CString::CString((CString *)&stack0xffffffb8,pCVar1);
    FUN_00409490(param_1,pCVar9);
    iVar10 = FUN_004022e0(*(int **)pCVar1,(FILE *)((int)param_1 + 0x390),
                          (int *)((int)param_1 + 0x394));
    if (iVar10 != 1) {
      FUN_0040ca00(extraout_ECX_00,extraout_EDX_00,(char *)local_1c);
      CString::LoadStringA((CString *)&local_30,0xf010);
      CString::Format(local_1c,(char *)&local_2c);
      LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
      FUN_00413410(DAT_00432bd0,LVar7,0,&DAT_0043021c,0);
      goto LAB_004086b1;
    }
    pcVar2 = ((FILE *)((int)param_1 + 0x390))->_ptr;
    *(int *)((int)param_1 + 0x394) = (int)pcVar2;
    FUN_0040ca00(extraout_ECX_00,(uint)pcVar2,(char *)local_1c);
    CString::LoadStringA((CString *)&local_30,0xf030);
    CString::Format(local_1c,(char *)&local_2c);
    LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    FUN_00413410(DAT_00432bd0,LVar7,0,&DAT_0043021c,0);
    LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
    FUN_00413410(DAT_00432bd0,LVar7,0,local_28,0);
    CString::CString((CString *)&local_20);
    CString::CString(local_24);
    CString::LoadStringA(local_24,0xf02f);
    iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_0043067c);
    if (iVar10 == 0) {
LAB_004085c9:
      CString::CString(local_1c);
      CString::Format((CString *)&local_2c,(char *)&local_2c);
      CString::LoadStringA(local_18,0xf02e);
      CString::Format(local_1c,(char *)local_1c);
      CString::~CString(local_14);
    }
    else {
      iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430670);
      if (iVar10 == 0) goto LAB_004085c9;
      iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430668);
      if (iVar10 == 0) goto LAB_004085c9;
      iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430660);
      if (iVar10 == 0) goto LAB_004085c9;
      iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430658);
      if (iVar10 == 0) goto LAB_004085c9;
      iVar10 = _mbscmp(*(uchar **)((int)param_1 + 0x38c),&DAT_00430650);
      if (iVar10 == 0) goto LAB_004085c9;
      CString::Format((CString *)&local_20,(char *)&local_20);
    }
    AfxMessageBox(local_20,0,0);
    CString::~CString(local_24);
    CString::~CString((CString *)&local_20);
  }
  LVar7 = SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1004,0,0);
  SendMessageA(*(HWND *)((int)DAT_00432bd0 + 0x20),0x1013,LVar7 - 1,0);
  pCVar3 = DAT_00432af0;
  DAT_00432bd0 = (void *)0x0;
  DAT_00432af0[0x140] = (CFrameWnd)0x0;
  pCVar6 = CFrameWnd::GetActiveView(pCVar3);
  if (DAT_00432bcd == '\0') {
    if (DAT_00432bcc == '\0') {
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x59c),1);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x5e8),1);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x634),1);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x7f8),1);
      FUN_0040d8a0(100,(HWND)0x0,0);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x938),1);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0x984),1);
      pCVar6 = pCVar6 + 0x9d0;
    }
    else {
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0xc08),1);
      CWnd::EnableWindow((CWnd *)(pCVar6 + 0xc54),1);
      pCVar6 = pCVar6 + 0xca0;
    }
    CWnd::EnableWindow((CWnd *)pCVar6,1);
    FUN_0040d8a0(100,(HWND)0x0,0);
  }
  else {
    CWnd::EnableWindow((CWnd *)(pCVar6 + 0x440),1);
    CWnd::EnableWindow((CWnd *)(pCVar6 + 0x154),1);
    CWnd::EnableWindow((CWnd *)(pCVar6 + 0x1a0),1);
    CWnd::EnableWindow((CWnd *)(pCVar6 + 0x1ec),1);
    CWnd::EnableWindow((CWnd *)(pCVar6 + 0x3b0),1);
    FUN_0040d8a0(100,(HWND)0x0,0);
    FUN_0040d8a0(100,(HWND)0x0,0);
  }
  CString::~CString((CString *)&local_2c);
  CString::~CString((CString *)&local_28);
  pAVar5 = AfxGetModuleState();
  CCmdTarget::EndWaitCursor(*(CCmdTarget **)(pAVar5 + 4));
LAB_0040885b:
  if (DAT_00432bd4 != '\0') {
    PostMessageA(*(HWND *)(DAT_00432af0 + 0x20),0x10,0,0);
  }
  ExceptionList = local_4;
  return;
}



// === FUN_00408aa0_large -> FUN_00408aa0 @ 00408aa0 body=2543 ===

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00408aa0(void *this,char param_1)

{
  CWnd *this_00;
  LPCSTR pCVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  undefined4 *puVar8;
  FILE *_File;
  CString *this_01;
  int iVar9;
  CString *pCVar10;
  LPCSTR pCVar11;
  CHAR *pCVar12;
  DWORD DVar13;
  char *pcVar14;
  LPCSTR local_278;
  char local_271;
  int local_270;
  int local_26c;
  long local_268;
  CString local_264 [4];
  UINT local_260;
  CString *local_25c;
  CString *local_258;
  char *local_254;
  CString local_250 [4];
  CString local_24c [4];
  int local_248;
  void *local_244;
  int local_240;
  int local_23c [3];
  CString local_230 [4];
  undefined1 local_22c [8];
  undefined1 local_224 [4];
  uint uStack_220;
  CHAR aCStack_21c [264];
  CHAR local_114 [264];
  void *local_c;
  undefined1 *local_8;
  int local_4;
  
  local_4 = 0xffffffff;
  local_8 = &LAB_00424ce6;
  local_c = ExceptionList;
  local_271 = '\x01';
  ExceptionList = &local_c;
  local_244 = this;
  do {
    pvVar2 = local_244;
    if (param_1 == '\0') {
LAB_0040925e:
      CWnd::SetWindowTextA((CWnd *)((int)pvVar2 + 0x30c),&DAT_00432a88);
      CWnd::EnableWindow((CWnd *)((int)pvVar2 + 0x30c),0);
      CWnd::EnableWindow((CWnd *)((int)pvVar2 + 0xb0),(uint)*(byte *)((int)pvVar2 + 0x399));
      CString::Empty((CString *)((int)pvVar2 + 0x388));
      SendMessageA(*(HWND *)((int)pvVar2 + 0xd0),0x14b,0,0);
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(*(int *)((int)local_244 + 0x388) + -8) == 0) {
      FUN_004088a0((int)local_244);
      FUN_0040dac0((undefined4 *)local_264);
      local_4 = 0;
      FUN_0040dac0(&local_248);
      local_4._0_1_ = 1;
      FUN_0040dac0(&local_26c);
      local_4._0_1_ = 2;
      FUN_0040dac0(&local_270);
      local_4._0_1_ = 3;
      FUN_004101d0(&local_248);
      FUN_0040e590((int *)local_264,(uchar *)s__s_FW_USER_INFO_INI_00430ae0);
      CString::CString((CString *)&local_278);
      local_4._0_1_ = 4;
      iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_0043067c);
      if (iVar5 == 0) {
        pcVar14 = &DAT_0043067c;
      }
      else {
        iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_00430670);
        if (iVar5 == 0) {
          pcVar14 = s_GT_800P_00430cc4;
        }
        else {
          iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_00430660);
          if (iVar5 == 0) {
            pcVar14 = &DAT_00430660;
          }
          else {
            iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_00430650);
            if (iVar5 == 0) {
              pcVar14 = &DAT_00430650;
            }
            else {
              iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_00430668);
              if (iVar5 == 0) {
                pcVar14 = &DAT_00430668;
              }
              else {
                iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),&DAT_00430658);
                if (iVar5 == 0) {
                  pcVar14 = &DAT_00430658;
                }
                else {
                  iVar5 = _mbscmp(*(uchar **)((int)pvVar2 + 0x38c),(uchar *)s_GT_1800_004305f0);
                  if (iVar5 != 0) {
                    local_4._0_1_ = 3;
                    CString::~CString((CString *)&local_278);
                    local_4._0_1_ = 2;
                    thunk_FUN_0040dbc0(&local_270);
                    local_4._0_1_ = 1;
                    thunk_FUN_0040dbc0(&local_26c);
                    local_4 = (uint)local_4._1_3_ << 8;
                    thunk_FUN_0040dbc0(&local_248);
                    local_4 = 0xffffffff;
                    thunk_FUN_0040dbc0((int *)local_264);
                    ExceptionList = local_c;
                    return;
                  }
                  pcVar14 = s_GT_1800_004305f0;
                }
              }
            }
          }
        }
      }
      CString::operator=((CString *)&local_278,pcVar14);
      FUN_0040dc50(&local_26c,s_file_check_00430cb8);
      pCVar1 = local_278;
      pCVar6 = (LPCSTR)FUN_0040dc20((undefined4 *)local_264);
      pCVar12 = local_114;
      DVar13 = 0xff;
      pCVar11 = &DAT_00432a88;
      pCVar7 = (LPCSTR)FUN_0040dc20(&local_26c);
      GetPrivateProfileStringA(pCVar1,pCVar7,pCVar11,pCVar12,DVar13,pCVar6);
      CString::CString(local_250,local_114);
      local_4 = CONCAT31(local_4._1_3_,5);
      iVar9 = 2;
      iVar5 = CString::Find(local_250,&DAT_00430cb4);
      if (-1 < iVar5) {
        local_260 = 0;
        iVar9 = iVar5;
        puVar8 = (undefined4 *)CString::Left(local_250,(int)local_22c);
        sscanf((char *)*puVar8,&DAT_00430cb0,local_264,iVar9);
        CString::~CString(local_230);
        local_23c[1] = 0;
        iVar5 = (*(int *)(local_254 + -8) - iVar5) + -1;
        puVar8 = (undefined4 *)CString::Right((CString *)&local_254,(int)local_22c);
        sscanf((char *)*puVar8,&DAT_00430cb0,local_23c,iVar5);
        CString::~CString(local_230);
        *(ushort *)((int)pvVar2 + 0x39a) = CONCAT11(local_268._0_1_,(undefined1)local_23c[0]);
        iVar9 = FUN_004096f0((int)pvVar2);
      }
      CStringList::RemoveAll((CStringList *)((int)pvVar2 + 0x36c));
      pCVar1 = local_278;
      if (iVar9 == 1) {
        FUN_0040dc50(&local_26c,s_file_small_00430ca4);
        pCVar1 = local_278;
        pCVar6 = (LPCSTR)FUN_0040dc20((undefined4 *)local_264);
        pCVar12 = aCStack_21c;
        DVar13 = 0xff;
        pCVar11 = &DAT_00432a88;
        pCVar7 = (LPCSTR)FUN_0040dc20(&local_26c);
        GetPrivateProfileStringA(pCVar1,pCVar7,pCVar11,pCVar12,DVar13,pCVar6);
        FUN_0040dc50(&local_270,aCStack_21c);
        bVar3 = FUN_0040dbb0(&local_270);
        if (!bVar3) {
          pcVar14 = (char *)FUN_0040dc20(&local_270);
          CStringList::AddTail((CStringList *)((int)pvVar2 + 0x36c),pcVar14);
        }
      }
      else {
        pCVar6 = (LPCSTR)FUN_0040dc20((undefined4 *)local_264);
        local_260 = GetPrivateProfileIntA(pCVar1,s_file_count_00430c98,0,pCVar6);
        iVar5 = 0;
        if (0 < (int)local_260) {
          do {
            FUN_0040e590(&local_26c,(uchar *)s_file__d_00430c90);
            pCVar1 = local_278;
            pCVar6 = (LPCSTR)FUN_0040dc20((undefined4 *)local_264);
            pCVar12 = aCStack_21c;
            DVar13 = 0xff;
            pCVar11 = &DAT_00432a88;
            pCVar7 = (LPCSTR)FUN_0040dc20(&local_26c);
            GetPrivateProfileStringA(pCVar1,pCVar7,pCVar11,pCVar12,DVar13,pCVar6);
            FUN_0040dc50(&local_270,aCStack_21c);
            bVar3 = FUN_0040dbb0(&local_270);
            if (!bVar3) {
              pcVar14 = (char *)FUN_0040dc20(&local_270);
              CStringList::AddTail((CStringList *)((int)pvVar2 + 0x36c),pcVar14);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)local_260);
        }
      }
      if (*(int *)((int)pvVar2 + 0x378) != 0) {
        pCVar10 = (CString *)((int)pvVar2 + 0x388);
        CString::operator=(pCVar10,(CString *)(*(int *)((int)pvVar2 + 0x370) + 8));
        FUN_0040dac0((undefined4 *)((int)local_23c + 4));
        local_4._0_1_ = 6;
        FUN_0040dac0(local_23c);
        local_4._0_1_ = 7;
        FUN_004101d0((undefined4 *)((int)local_23c + 4));
        iVar5 = FUN_0040e350(&local_270,&DAT_00430c8c,0);
        if (iVar5 == 0) {
          FUN_0040dc50(local_23c,*(char **)pCVar10);
          FUN_0040df60(local_23c,local_224,2);
          local_4._0_1_ = 8;
          CString::Format(this_01,(char *)pCVar10);
          thunk_FUN_0040dbc0((int *)&uStack_220);
        }
        CWnd::SetWindowTextA((CWnd *)((int)pvVar2 + 0xb0),*(char **)pCVar10);
        local_4._0_1_ = 6;
        thunk_FUN_0040dbc0(local_23c);
        local_4 = CONCAT31(local_4._1_3_,5);
        thunk_FUN_0040dbc0((int *)((int)local_23c + 4));
      }
      local_4._0_1_ = 4;
      CString::~CString(local_250);
      local_4._0_1_ = 3;
      CString::~CString((CString *)&local_278);
      local_4._0_1_ = 2;
      thunk_FUN_0040dbc0(&local_270);
      local_4._0_1_ = 1;
      thunk_FUN_0040dbc0(&local_26c);
      local_4 = (uint)local_4._1_3_ << 8;
      thunk_FUN_0040dbc0(&local_248);
      local_4 = 0xffffffff;
      thunk_FUN_0040dbc0((int *)local_264);
    }
    pCVar1 = *(LPCSTR *)((int)pvVar2 + 0x388);
    if (*(int *)(pCVar1 + -8) == 0) goto LAB_0040925e;
    FUN_00410330(&local_240,pCVar1);
    local_4 = 9;
    bVar3 = FUN_0040dbb0(&local_240);
    if (bVar3) {
      local_4 = 0xffffffff;
      thunk_FUN_0040dbc0(&local_240);
      goto LAB_0040925e;
    }
    DVar13 = GetFileAttributesA(pCVar1);
    if (DVar13 == 0xffffffff) {
      DVar13 = GetLastError();
      if ((DVar13 == 2) || (DVar13 == 3)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      local_4 = 0xffffffff;
      thunk_FUN_0040dbc0(&local_240);
      if (!bVar3) goto LAB_0040925e;
    }
    else {
      local_4 = 0xffffffff;
      thunk_FUN_0040dbc0(&local_240);
    }
    _File = fopen(*(char **)((int)pvVar2 + 0x388),&DAT_004305c4);
    if (_File == (FILE *)0x0) goto LAB_0040925e;
    iVar5 = FUN_00410ad0(*(LPCSTR *)((int)pvVar2 + 0x388));
    iVar9 = FUN_0040c950();
    pCVar10 = (CString *)(iVar5 + iVar9);
    CString::CString((CString *)&local_254);
    local_4 = 10;
    CString::CString((CString *)&local_258);
    local_4._0_1_ = 0xb;
    CString::CString((CString *)&local_25c);
    local_4._0_1_ = 0xc;
    CString::CString(local_230);
    local_4._0_1_ = 0xd;
    CString::CString(local_24c);
    local_4._0_1_ = 0xe;
    fseek(_File,0,2);
    local_268 = ftell(_File);
    fseek(_File,local_268 + -8,0);
    fread(&uStack_220,4,1,_File);
    fseek(_File,0,2);
    fclose(_File);
    local_260 = uStack_220 % 100;
    CString::LoadStringA((CString *)&local_258,0xf00c);
    CString::LoadStringA(local_24c,0xf00d);
    CString::Format((CString *)&local_25c,(char *)&local_25c);
    if ((DAT_00432ae8 == (int *)0x0) || (iVar5 = (**(code **)(*DAT_00432ae8 + 0x20))(), iVar5 == 0))
    {
      FUN_00417c60(&local_26c,pCVar10,0);
      local_8 = (undefined1 *)CONCAT31(local_8._1_3_,0x11);
      CString::Format(local_25c,(char *)&local_258);
      local_4._0_1_ = 0xe;
      pCVar10 = (CString *)&local_268;
LAB_004093fa:
      CString::~CString(pCVar10);
      pvVar2 = local_244;
      this_00 = (CWnd *)((int)local_244 + 0x30c);
      CWnd::SetWindowTextA(this_00,local_254);
      CWnd::EnableWindow(this_00,1);
      CWnd::EnableWindow((CWnd *)((int)pvVar2 + 0xb0),(uint)*(byte *)((int)pvVar2 + 0x399));
      local_4._0_1_ = 0xd;
      CString::~CString(local_24c);
      local_4._0_1_ = 0xc;
      CString::~CString(local_230);
      local_4._0_1_ = 0xb;
      CString::~CString((CString *)&local_25c);
      local_4 = CONCAT31(local_4._1_3_,10);
      CString::~CString((CString *)&local_258);
      local_4 = 0xffffffff;
      CString::~CString((CString *)&local_254);
      ExceptionList = local_c;
      return;
    }
    cVar4 = FUN_004088a0((int)local_244);
    if (cVar4 != '\0') {
      FUN_00417c60(&local_268,pCVar10,0);
      local_4._0_1_ = 0xf;
      CString::Format(local_258,(char *)&local_254);
      pCVar10 = local_264;
      goto LAB_004093fa;
    }
    if (local_271 == '\0') {
      FUN_00417c60(&local_268,pCVar10,0);
      local_4._0_1_ = 0x10;
      CString::Format(local_258,(char *)&local_254);
      pCVar10 = local_264;
      goto LAB_004093fa;
    }
    local_271 = '\0';
    param_1 = '\x01';
    CString::Empty((CString *)((int)local_244 + 0x388));
    local_4._0_1_ = 0xd;
    CString::~CString(local_24c);
    local_4._0_1_ = 0xc;
    CString::~CString(local_230);
    local_4._0_1_ = 0xb;
    CString::~CString((CString *)&local_25c);
    local_4 = CONCAT31(local_4._1_3_,10);
    CString::~CString((CString *)&local_258);
    local_4 = 0xffffffff;
    CString::~CString((CString *)&local_254);
  } while( true );
}



// === FUN_00409940_456 -> FUN_00409940 @ 00409940 body=456 ===

undefined4 __fastcall FUN_00409940(CDialog *param_1)

{
  CDialog *this;
  CWnd *pCVar1;
  int iVar2;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  tagWINDOWPLACEMENT atStack_6c [36];
  undefined4 uStack_48;
  tagWINDOWPLACEMENT atStack_40 [36];
  undefined4 uStack_1c;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00424dab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  CDialog::OnInitDialog(param_1);
  CString::CString((CString *)&local_88,s_message_00430af4);
  local_78 = local_88;
  local_4 = 0;
  local_84 = 0xf;
  local_80 = 0;
  local_70 = 0;
  local_7c = 0x208;
  (**(code **)(*(int *)(param_1 + 0x194) + 200))(0,&local_84);
  param_1[0x399] = (CDialog)0x0;
  CWnd::GetWindowPlacement((CWnd *)(param_1 + 0xfc),atStack_40);
  CWnd::ShowWindow((CWnd *)(param_1 + 0x2ac),-(uint)(param_1[0x399] != (CDialog)0x0) & 5);
  CWnd::ShowWindow((CWnd *)(param_1 + 0xfc),-(uint)(param_1[0x399] != (CDialog)0x0) & 5);
  if (param_1[0x399] == (CDialog)0x0) {
    CWnd::GetWindowPlacement((CWnd *)(param_1 + 0xb0),atStack_6c);
    uStack_48 = uStack_1c;
    CWnd::SetWindowPlacement((CWnd *)(param_1 + 0xb0),atStack_6c);
  }
  iVar2 = 7;
  this = param_1 + 0x90;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3ee);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  iVar2 = 7;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,1000);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  if (param_1[0x399] != (CDialog)0x0) {
    iVar2 = 6;
    pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3e9);
    FUN_00416f20(this,(int)pCVar1,iVar2);
  }
  iVar2 = 7;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3f1);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  iVar2 = 5;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3ef);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  iVar2 = 5;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3f0);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  iVar2 = 0xf;
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x3ea);
  FUN_00416f20(this,(int)pCVar1,iVar2);
  param_1[0x398] = (CDialog)0x1;
  pvStack_c = (void *)0xffffffff;
  CString::~CString((CString *)&stack0xffffff70);
  ExceptionList = pvStack_14;
  return 1;
}



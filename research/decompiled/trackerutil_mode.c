
// === vtable_26_0x68 -> FUN_00403d80 @ 00403d80 body=551 ===

bool __thiscall FUN_00403d80(int *param_1,int param_2,char *param_3,char *param_4,int *param_5)

{
  char cVar1;
  clock_t cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  char acStack_68 [4];
  char acStack_64 [4];
  char acStack_60 [8];
  int *piStack_58;
  char *pcStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  char acStack_40 [64];
  
  if ((((param_4 != (char *)0x8) && (param_4 != (char *)0x10)) && (param_4 != (char *)0x3c)) ||
     (((param_2 == 0 || ((int)param_3 < 1)) || ((int *)param_1[2] == (int *)0x0)))) {
    return false;
  }
  acStack_68[0] = -0x6d;
  acStack_64[1] = 0xff;
  acStack_60[1] = 0xff;
  acStack_60[2] = 0xff;
  acStack_68[1] = 0;
  acStack_68[2] = 0;
  acStack_64[0] = -0x6d;
  acStack_64[2] = 0xfe;
  acStack_60[0] = -0x6d;
  piStack_50 = param_1;
  (**(code **)(*(int *)param_1[2] + 0x28))();
  piStack_58 = (int *)0x0;
  pcStack_54 = param_3;
  cVar2 = clock();
  pcVar5 = param_3;
  if (0 < (int)param_3) {
    uStack_44 = cVar2 + 30000;
    do {
      cVar2 = clock();
      piVar8 = piStack_50;
      if (uStack_44 <= cVar2) break;
      pcVar6 = param_4 + -1;
      pcVar7 = acStack_40;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7 = pcVar7 + 4;
      }
      if ((int)pcVar6 <= (int)pcVar5) {
        pcVar5 = pcVar6;
      }
      pcVar7 = (char *)((int)piStack_58 + param_2);
      pcVar9 = acStack_40;
      for (uVar4 = (uint)pcVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = (uint)pcVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      cVar1 = (**(code **)(*piStack_50 + 0xa0))(acStack_40,pcVar5);
      acStack_40[(int)pcVar6] = cVar1;
      iStack_4c = 0;
      do {
        iVar3 = (**(code **)(*piVar8 + 0x60))(acStack_40,param_4);
        if (iVar3 == 0) {
          return false;
        }
        pcVar7 = param_4;
        piVar8 = param_5;
        if (param_4 == (char *)0x0) {
          pcVar7 = acStack_64;
          piVar8 = (int *)0x3;
        }
        piStack_50 = piVar8;
        iVar3 = (**(code **)(*piStack_58 + 100))(pcVar7,&piStack_50);
        if (iVar3 == 0) {
          return false;
        }
        if (piStack_48 != piVar8) {
          return false;
        }
        if (*pcVar7 != -0x6d) {
          return false;
        }
        if (param_5 != (int *)0x0) {
LAB_00403f37:
          piStack_58 = (int *)((int)piStack_58 + (int)pcVar5);
          pcStack_54 = param_3 + -(int)piStack_58;
          break;
        }
        iVar3 = 3;
        bVar10 = true;
        pcVar6 = pcVar7;
        pcVar9 = acStack_68;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (bVar10) goto LAB_00403f37;
        iVar3 = 3;
        bVar10 = true;
        pcVar6 = pcVar7;
        pcVar9 = acStack_64;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (!bVar10) {
          iVar3 = 3;
          bVar10 = true;
          pcVar5 = acStack_60;
          goto code_r0x00403f8a;
        }
        iStack_4c = iStack_4c + 1;
        piVar8 = piStack_50;
      } while (iStack_4c < 3);
      if (iStack_4c == 3) {
        return false;
      }
      pcVar5 = pcStack_54;
    } while ((int)piStack_58 < (int)param_3);
  }
  return pcVar5 == (char *)0x0;
  while( true ) {
    iVar3 = iVar3 + -1;
    bVar10 = *pcVar7 == *pcVar5;
    pcVar7 = pcVar7 + 1;
    pcVar5 = pcVar5 + 1;
    if (!bVar10) break;
code_r0x00403f8a:
    if (iVar3 == 0) break;
  }
  return !bVar10;
}



// === vtable_27_0x6c -> FUN_00403fb0 @ 00403fb0 body=61 ===

undefined4 __thiscall FUN_00403fb0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x70))(param_2);
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(100);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



// === vtable_28_0x70 -> FUN_00403ff0 @ 00403ff0 body=80 ===

bool __thiscall FUN_00403ff0(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  uStack_7 = 6;
  uStack_2 = 6;
  uStack_8 = 0x93;
  uStack_6 = 4;
  uStack_5 = 0;
  uStack_4 = 0;
  uStack_3 = 1;
  if (param_2 == 0) {
    uStack_2 = 4;
  }
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_8,7,0x10,0,0,0);
  return iVar1 != 0;
}



// === vtable_36_0x90 -> FUN_00404400 @ 00404400 body=347 ===

undefined4 FUN_00404400(void)

{
  int iVar1;
  void *pvVar2;
  int *extraout_ECX;
  uint uVar3;
  undefined4 *puVar4;
  void *unaff_ESI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 uStack00000005;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  undefined1 uStack00000009;
  int in_stack_00000ffc;
  undefined4 *in_stack_00001000;
  int in_stack_00001008;
  int in_stack_00001014;
  int in_stack_00001018;
  uint in_stack_0000101c;
  
  FUN_00423b60();
  if (((in_stack_00001018 != 0) && (0 < (int)in_stack_0000101c)) && (-1 < in_stack_00001014)) {
    iVar1 = (**(code **)(*extraout_ECX + 0x14))();
    if ((iVar1 != 4) && (iVar1 = (**(code **)(*extraout_ECX + 0x10))(4,0), iVar1 == 0)) {
      extraout_ECX[3] = 1;
      return 0;
    }
    uStack00000005 = 4;
    uStack00000006 = 3;
    uStack00000007 = (undefined1)((uint)(in_stack_00001014 << 0xc) >> 0x10);
    uStack00000009 = 0;
    pvVar2 = operator_new(in_stack_0000101c + 3);
    iVar1 = (**(code **)(*extraout_ECX + 0x68))
                      (&stack0x00000000,10,0x10,0,pvVar2,in_stack_0000101c + 3);
    if (iVar1 != 0) {
      puVar6 = (undefined4 *)((int)pvVar2 + 3);
      puVar5 = puVar6;
      for (uVar3 = in_stack_0000101c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *in_stack_00001000 = *puVar5;
        puVar5 = puVar5 + 1;
        in_stack_00001000 = in_stack_00001000 + 1;
      }
      for (uVar3 = in_stack_0000101c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)in_stack_00001000 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        in_stack_00001000 = (undefined4 *)((int)in_stack_00001000 + 1);
      }
      if (in_stack_00001008 != 0) {
        puVar4 = (undefined4 *)(extraout_ECX[0x11] + in_stack_00000ffc * 0x1000);
        puVar5 = puVar4;
        puVar7 = (undefined4 *)&stack0xfffffff8;
        for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar5 = (undefined4 *)&stack0xfffffff8;
        puVar7 = (undefined4 *)&stack0xfffffff8;
        for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)&stack0xfffffff8;
          for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        puVar6 = (undefined4 *)&stack0xfffffff8;
        for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      operator_delete(unaff_ESI);
      return 1;
    }
  }
  return 0;
}



// === vtable_37_0x94 -> FUN_00404560 @ 00404560 body=205 ===

undefined4 __thiscall FUN_00404560(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *unaff_EBP;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  iVar3 = 0;
  iVar4 = (int)(param_4 + ((int)param_4 >> 0x1f & 0xffU)) >> 8;
  if (0 < iVar4) {
    do {
      Sleep(0x14);
      iVar1 = (**(code **)(*param_1 + 0x78))(param_2,iVar3,param_3);
      if (iVar1 == 0) {
        param_1[3] = 6;
        return 0;
      }
      param_3 = param_3 + 0x100;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  pbVar2 = operator_new(param_4);
  iVar3 = (**(code **)(*param_1 + 0x2c))(param_2,pbVar2,param_4,0);
  if (iVar3 == 0) {
    operator_delete(pbVar2);
    return 0;
  }
  bVar6 = false;
  iVar3 = 0;
  bVar7 = true;
  pbVar5 = pbVar2;
  do {
    if (param_4 == 0) break;
    param_4 = param_4 - 1;
    bVar6 = *pbVar5 < *unaff_EBP;
    bVar7 = *pbVar5 == *unaff_EBP;
    pbVar5 = pbVar5 + 1;
    unaff_EBP = unaff_EBP + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  if (iVar3 != 0) {
    operator_delete(pbVar2);
    return 0;
  }
  operator_delete(pbVar2);
  return 1;
}



// === vtable_38_0x98 -> FUN_00404630 @ 00404630 body=117 ===

undefined4 __thiscall FUN_00404630(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = 0x10193;
  switch(param_2) {
  case 1:
    break;
  case 2:
    uStack_4 = 0x1010193;
    break;
  case 3:
    uStack_4 = 0x2010193;
    break;
  case 4:
    uStack_4 = 0x3010193;
  }
  iVar1 = (**(code **)(*param_1 + 0x68))(&uStack_4,4,0x10,param_3,0,0);
  if (iVar1 != 0) {
    param_1[1] = param_2;
    return 1;
  }
  return 0;
}



// === vtable_39_0x9c -> FUN_004046c0 @ 004046c0 body=347 ===

undefined4 __fastcall FUN_004046c0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  int aiStack_10 [4];
  
  param_1[3] = 0;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if ((iVar2 != 4) && (iVar2 = (**(code **)(*param_1 + 0x10))(4,0), iVar2 == 0)) {
LAB_004046e8:
    param_1[3] = 1;
    return 0;
  }
  bVar1 = false;
  iVar2 = param_1[5] + -1;
  iVar5 = iVar2 * 0x20;
  do {
    iVar5 = iVar5 + -0x20;
    if (bVar1) {
LAB_00404794:
      iVar3 = (**(code **)(*param_1 + 0x6c))(1);
      if (iVar3 == 0) goto LAB_004046e8;
      iVar3 = (**(code **)(*param_1 + 0x74))(iVar2,0);
      if (iVar3 == 0) {
        param_1[3] = 3;
        return 0;
      }
      iVar3 = (**(code **)(*param_1 + 0x80))(iVar5);
      if (iVar3 == 0) {
        param_1[3] = 5;
        return 0;
      }
      iVar3 = (**(code **)(*param_1 + 0x84))();
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      uStack_20._0_1_ = 0xff;
      uStack_20._1_1_ = 0xff;
      uStack_20._2_1_ = 0xff;
      uStack_20._3_1_ = 0xff;
      uStack_1c = 0xff;
      uStack_1b = 0xff;
      uStack_1a = 0xff;
      uStack_19 = 0xff;
      uStack_18 = 0xff;
      uStack_17 = 0xff;
      uStack_16 = 0xff;
      uStack_15 = 0xff;
      uStack_14 = 0xff;
      uStack_13 = 0xff;
      uStack_12 = 0xff;
      uStack_11 = 0xff;
      iVar3 = (**(code **)(*param_1 + 0x2c))(iVar2,aiStack_10,0x10,0);
      if (iVar3 == 0) {
LAB_0040478c:
        bVar1 = true;
        goto LAB_00404794;
      }
      iVar3 = 4;
      bVar7 = true;
      piVar4 = aiStack_10;
      piVar6 = &uStack_20;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *piVar4 == *piVar6;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (bVar7);
      if (!bVar7) goto LAB_0040478c;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < param_1[5] + -1) {
      return 1;
    }
  } while( true );
}



// === vtable_40_0xa0 -> FUN_00404820 @ 00404820 body=40 ===

int FUN_00404820(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      uVar2 = (uint)(byte)((char)uVar2 + *(char *)(iVar1 + param_1));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return 0x100 - uVar2;
}



// === vtable_41_0xa4 -> GetRuntimeClass @ 0042318c body=6 ===

CRuntimeClass * __thiscall CObject::GetRuntimeClass(CObject *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042318c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// === vtable_42_0xa8 -> FUN_00404a30 @ 00404a30 body=30 ===

void * __thiscall FUN_00404a30(void *this,byte param_1)

{
  FUN_00404850(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// === vtable_43_0xac -> FUN_004048b0 @ 004048b0 body=377 ===

void __thiscall FUN_004048b0(int param_1,CArchive *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uStack_8;
  
  if ((~*(uint *)(param_2 + 0x14) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_2);
    if (uVar1 == 0) {
      if (*(void **)(param_1 + 4) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else if (*(int *)(param_1 + 4) == 0) {
      puVar2 = operator_new(uVar1 << 0xc);
      *(undefined4 **)(param_1 + 4) = puVar2;
      FUN_00404a50(puVar2,uVar1);
      *(ulong *)(param_1 + 0xc) = uVar1;
      *(ulong *)(param_1 + 8) = uVar1;
    }
    else if (*(int *)(param_1 + 0xc) < (int)uVar1) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        iVar3 = (int)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 8) >> 0x1f & 7U)) >> 3;
        if (iVar3 < 4) {
          iVar3 = 4;
        }
        else if (0x400 < iVar3) {
          iVar3 = 0x400;
        }
      }
      uStack_8 = iVar3 + *(int *)(param_1 + 0xc);
      if ((int)uStack_8 <= (int)uVar1) {
        uStack_8 = uVar1;
      }
      puVar4 = operator_new(uStack_8 << 0xc);
      puVar2 = *(undefined4 **)(param_1 + 4);
      puVar5 = puVar4;
      for (iVar3 = (*(uint *)(param_1 + 8) & 0xfffff) << 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      FUN_00404a50(puVar4 + *(int *)(param_1 + 8) * 0x400,uVar1 - *(int *)(param_1 + 8));
      operator_delete(*(void **)(param_1 + 4));
      *(undefined4 **)(param_1 + 4) = puVar4;
      *(ulong *)(param_1 + 8) = uVar1;
      *(ulong *)(param_1 + 0xc) = uStack_8;
    }
    else {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 < (int)uVar1) {
        FUN_00404a50((undefined4 *)(iVar3 * 0x1000 + *(int *)(param_1 + 4)),uVar1 - iVar3);
      }
      *(ulong *)(param_1 + 8) = uVar1;
    }
  }
  else {
    CArchive::WriteCount(param_2,*(ulong *)(param_1 + 8));
  }
  if ((~*(uint *)(param_2 + 0x14) & 1) != 0) {
    CArchive::Write(param_2,*(void **)(param_1 + 4),*(int *)(param_1 + 8) << 0xc);
    return;
  }
  CArchive::Read(param_2,*(void **)(param_1 + 4),*(int *)(param_1 + 8) << 0xc);
  return;
}



// === vtable_44_0xb0 -> FUN_004041d0 @ 004041d0 body=1 ===

void FUN_004041d0(void)

{
  return;
}



// === vtable_10_identify -> FUN_004033b0 @ 004033b0 body=106 ===

undefined4 __fastcall FUN_004033b0(int *param_1)

{
  int iVar1;
  byte bStack_1c;
  undefined4 uStack_14;
  int *local_10 [4];
  
  uStack_14 = (undefined4 *)CONCAT13(10,CONCAT12(0x93,(undefined2)uStack_14));
  iVar1 = (**(code **)(*param_1 + 0x68))((int)&uStack_14 + 2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*local_10[0] < 10) {
    return 0;
  }
  *local_10[0] = 10;
  *uStack_14 = 0x1000;
  bStack_1c = (byte)local_10;
  uStack_14[1] = 0;
  *(ushort *)(uStack_14 + 2) = (ushort)bStack_1c << 8;
  return 1;
}



// === vtable_11 -> FUN_00403930 @ 00403930 body=87 ===

undefined4 __thiscall
FUN_00403930(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*(int *)this + 0x90))(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      return 1;
    }
    Sleep(10);
    (**(code **)(**(int **)((int)this + 8) + 0x28))();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



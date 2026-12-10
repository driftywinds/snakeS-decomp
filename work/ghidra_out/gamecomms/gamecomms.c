
//===== FUN_10000004 @ 10000004  size=72

int FUN_10000004(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_1000004c(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_10000094(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_1000004c @ 1000004c  size=68

undefined4 * FUN_1000004c(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1359();
  *param_1 = &DAT_100074c4;
  SDPDATABASE_119(param_1 + 1);
  SDPDATABASE_116(param_1 + 2);
  param_1[6] = 0;
  param_1[7] = param_2;
  return param_1;
}


//===== FUN_10000094 @ 10000094  size=4

void FUN_10000094(void)

{
  return;
}


//===== FUN_10000098 @ 10000098  size=48

void FUN_10000098(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100074c4;
  FUN_10000630();
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_100000cc @ 100000cc  size=144

void FUN_100000cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  SDPDATABASE_23(param_1 + 4);
  EUSER_627();
  SDPDATABASE_70(param_1 + 8,param_1 + 4);
  EUSER_627();
  BLUETOOTH_DLL_17(&local_28,0x1301,0x1000,0x80000002,0xee000001);
  uVar1 = FUN_10000164(param_1,param_1 + 8,local_28,uStack_24,local_20,uStack_1c,param_2,param_3);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


//===== FUN_10000164 @ 10000164  size=1204

int FUN_10000164(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined param_7)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined auStack_74 [8];
  undefined auStack_6c [8];
  undefined auStack_64 [8];
  undefined auStack_5c [8];
  int local_54;
  undefined auStack_50 [12];
  undefined auStack_44 [16];
  undefined auStack_34 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  EUSER_1431(auStack_34,4);
  EUSER_413(auStack_34,4);
  SDPDATABASE_28(param_2,&local_8,&local_54);
  if (local_54 == 0) {
    EUSER_630(0xfffffff8);
  }
  EUSER_413(auStack_34,4);
  uVar1 = SDPDATABASE_68(auStack_34);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,2,uVar1);
  EUSER_824();
  EUSER_413(auStack_34,4);
  puVar2 = (undefined *)EUSER_98(auStack_34,3);
  *puVar2 = param_7;
  iVar3 = SDPDATABASE_46(0);
  EUSER_858();
  piVar4 = (int *)(**(code **)(*(int *)(iVar3 + 4) + 0x2c))();
  iVar6 = *piVar4;
  BLUETOOTH_DLL_23(auStack_44,3);
  piVar4 = (int *)(**(code **)(iVar6 + 0x18))(piVar4,auStack_44);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4,auStack_34);
  (**(code **)(*piVar4 + 0x30))();
  SDPDATABASE_91(param_2,local_54,4,iVar3);
  EUSER_824();
  EUSER_413(auStack_34,4);
  puVar2 = (undefined *)EUSER_98(auStack_34,2);
  *puVar2 = 0x65;
  puVar2 = (undefined *)EUSER_98(auStack_34,3);
  *puVar2 = 0x6e;
  EUSER_1431(auStack_44,4);
  EUSER_1431(auStack_50,4);
  EUSER_413(auStack_44,4);
  EUSER_413(auStack_50,4);
  puVar2 = (undefined *)EUSER_98(auStack_44,3);
  *puVar2 = 0x6a;
  puVar2 = (undefined *)EUSER_98(auStack_50,2);
  *puVar2 = 1;
  iVar3 = SDPDATABASE_46(0);
  EUSER_858();
  piVar4 = (int *)(**(code **)(*(int *)(iVar3 + 4) + 0x2c))();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4,auStack_34);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4,auStack_44);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4,auStack_50);
  (**(code **)(*piVar4 + 0x30))();
  SDPDATABASE_91(param_2,local_54,6,iVar3);
  EUSER_824();
  EUSER_413(auStack_34,4);
  puVar2 = (undefined *)EUSER_98(auStack_34,2);
  *puVar2 = 4;
  puVar2 = (undefined *)EUSER_98(auStack_34,3);
  *puVar2 = 0xb0;
  uVar1 = SDPDATABASE_68(auStack_34);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,7,uVar1);
  EUSER_824();
  EUSER_413(auStack_34,4);
  puVar2 = (undefined *)EUSER_98(auStack_34,3);
  *puVar2 = 0xff;
  uVar1 = SDPDATABASE_68(auStack_34);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,8,uVar1);
  EUSER_824();
  EUSER_1385(auStack_5c,"Symbian Games Engine");
  uVar1 = SDPDATABASE_65(auStack_5c);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,0x100,uVar1);
  EUSER_824();
  EUSER_1385(auStack_64,"Common game environment");
  uVar1 = SDPDATABASE_65(auStack_64);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,0x101,uVar1);
  EUSER_824();
  EUSER_1385(auStack_6c,"Nokia Ltd.");
  uVar1 = SDPDATABASE_65(auStack_6c);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,0x102,uVar1);
  EUSER_824();
  EUSER_413(auStack_34,4);
  uVar1 = SDPDATABASE_68(auStack_34);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,0x201,uVar1);
  EUSER_824();
  EUSER_1386(auStack_74,&stack0x0000000c,4);
  puVar2 = (undefined *)EUSER_98(auStack_34,0);
  puVar5 = (undefined *)EUSER_98(auStack_74,3);
  *puVar2 = *puVar5;
  puVar2 = (undefined *)EUSER_98(auStack_34,1);
  puVar5 = (undefined *)EUSER_98(auStack_74,2);
  *puVar2 = *puVar5;
  puVar2 = (undefined *)EUSER_98(auStack_34,2);
  puVar5 = (undefined *)EUSER_98(auStack_74,1);
  *puVar2 = *puVar5;
  puVar2 = (undefined *)EUSER_98(auStack_34,3);
  puVar5 = (undefined *)EUSER_98(auStack_74,0);
  *puVar2 = *puVar5;
  uVar1 = SDPDATABASE_68(auStack_34);
  EUSER_858();
  SDPDATABASE_91(param_2,local_54,0x401,uVar1);
  EUSER_824();
  return local_54;
}


//===== FUN_10000630 @ 10000630  size=108

undefined4 FUN_10000630(int param_1)

{
  int iVar1;
  undefined4 local_58;
  undefined auStack_54 [76];
  
  local_58 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      SDPDATABASE_30(param_1 + 8,*(undefined4 *)(param_1 + 0x18));
      EUSER_1164();
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  SDPDATABASE_22(param_1 + 8);
  EUSER_172(param_1 + 4);
  return local_58;
}


//===== FUN_1000069c @ 1000069c  size=80

int FUN_1000069c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x254);
  if (iVar1 != 0) {
    iVar1 = FUN_100006ec(iVar1,param_1,param_2);
  }
  EUSER_858(iVar1);
  FUN_1000077c(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_100006ec @ 100006ec  size=124

undefined4 * FUN_100006ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_1359();
  param_1[1] = &DAT_100077b4;
  param_1[2] = &DAT_10007734;
  param_1[1] = &DAT_10007500;
  param_1[2] = &DAT_100074ec;
  *param_1 = &DAT_100074e0;
  param_1[3] = 0;
  BLUETOOTH_DLL_9(param_1 + 5);
  EUSER_1283(param_1 + 0xf,0x100);
  param_1[0x91] = param_2;
  param_1[0x92] = param_3;
  param_1[0x93] = 0;
  *(undefined *)(param_1 + 0x94) = 0;
  return param_1;
}


//===== FUN_1000077c @ 1000077c  size=12

void FUN_1000077c(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


//===== FUN_10000788 @ 10000788  size=88

void FUN_10000788(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  param_1[1] = &DAT_10007500;
  param_1[2] = &DAT_100074ec;
  *param_1 = &DAT_100074e0;
  piVar1 = (int *)param_1[3];
  if (piVar1 == (int *)0x0) {
    EUSER_1262(param_1,param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100007c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_100007ec @ 100007ec  size=156

int FUN_100007ec(int param_1,int param_2)

{
  int iVar1;
  int local_60;
  undefined auStack_5c [76];
  
  local_60 = 0;
  if (*(int *)(param_1 + 0x24c) == 0) {
    *(undefined4 *)(param_1 + 0x24c) = 1;
    EUSER_246(param_1 + 0x14);
    EUSER_251(param_1 + 0x3c,param_2 + 0x28);
    *(undefined *)(param_1 + 0x250) = 0;
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      FUN_1000088c(param_1);
      EUSER_1164();
    }
    if (local_60 != 0) {
      *(undefined4 *)(param_1 + 0x24c) = 0;
    }
  }
  else {
    EUSER_809(&DAT_100073a0,0);
  }
  return local_60;
}


//===== FUN_1000088c @ 1000088c  size=180

void FUN_1000088c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined auStack_28 [16];
  undefined auStack_18 [8];
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    BLUETOOTH_DLL_16(auStack_18,param_1 + 0x14);
    uVar2 = SDPAGENT_6(param_1 + 8,auStack_18);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = SDPDATABASE_58();
    EUSER_858();
    BLUETOOTH_DLL_17(auStack_28,0x1301,0x1000,0x80000002,0xee000001);
    SDPDATABASE_3(uVar2,auStack_28);
    SDPAGENT_9(*(undefined4 *)(param_1 + 0xc),uVar2);
    EUSER_824();
    SDPAGENT_7(*(undefined4 *)(param_1 + 0xc));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100008b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_10000948 @ 10000948  size=328

void FUN_10000948(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined auStack_5c [76];
  
  if (param_2 == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x24c) = 0;
      iVar1 = EUSER_1148(auStack_5c,&local_68);
      local_6c = local_68;
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 0x244) + 8))
                  (*(int **)(param_1 + 0x244),param_1 + 0x14,*(undefined4 *)(param_1 + 0x10),
                   0xffffffff);
        EUSER_1164();
        local_6c = local_68;
      }
    }
    else {
      iVar1 = EUSER_1148(auStack_5c,&local_60);
      if (iVar1 == 0) {
        FUN_10000a94(param_1,param_3);
        EUSER_1164();
      }
      if (local_60 == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x24c) = 0;
      iVar1 = EUSER_1148(auStack_5c,&local_64);
      local_6c = local_64;
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 0x244) + 8))
                  (*(int **)(param_1 + 0x244),param_1 + 0x14,*(undefined4 *)(param_1 + 0x10),0);
        EUSER_1164();
        local_6c = local_64;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    iVar1 = EUSER_1148(auStack_5c,&local_6c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x244) + 8))
                (*(int **)(param_1 + 0x244),param_1 + 0x14,*(undefined4 *)(param_1 + 0x10),param_2);
      EUSER_1164();
    }
  }
  if (local_6c != 0) {
    EUSER_809(&DAT_100073a0,1);
  }
  return;
}


//===== FUN_10000a94 @ 10000a94  size=112

void FUN_10000a94(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SDPDATABASE_59();
  EUSER_858();
  SDPDATABASE_4(uVar1,0x40004);
  SDPDATABASE_4(uVar1,0x4010401);
  SDPAGENT_3(*(undefined4 *)(param_1 + 0xc),param_2,uVar1);
  EUSER_824();
  return;
}


//===== FUN_10000b08 @ 10000b08  size=196

void FUN_10000b08(int param_1,undefined4 param_2,short param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_5c [4];
  undefined auStack_58 [76];
  
  if (param_3 == 4) {
    iVar1 = EUSER_1148(auStack_58,auStack_5c);
    if (iVar1 == 0) {
      (**(code **)(*param_4 + 0x2c))(param_4,param_1 + 4);
      EUSER_1164();
    }
  }
  else if ((param_3 == 0x401) && (iVar1 = (**(code **)(*param_4 + 0xc))(param_4), iVar1 == 1)) {
    uVar2 = (**(code **)(*param_4 + 0x14))(param_4);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 8))(param_4,3);
  }
  return;
}


//===== FUN_10000bd8 @ 10000bd8  size=60

void FUN_10000bd8(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 1) {
    uVar1 = (**(code **)(*param_2 + 0x14))();
    ESOCK_181(param_1 + 0x14,uVar1);
  }
  return;
}


//===== FUN_10000c14 @ 10000c14  size=140

void FUN_10000c14(int param_1)

{
  int iVar1;
  int local_58;
  undefined auStack_54 [76];
  
  *(char *)(param_1 + 0x250) = *(char *)(param_1 + 0x250) + '\x01';
  if (*(char *)(param_1 + 0x250) == '\x01') {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x244) + 8))
                (*(int **)(param_1 + 0x244),param_1 + 0x14,*(undefined4 *)(param_1 + 0x10));
      EUSER_1164();
    }
    if (local_58 != 0) {
      EUSER_809(&DAT_100073a0,1);
    }
  }
  return;
}


//===== FUN_10000ca4 @ 10000ca4  size=96

int FUN_10000ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = EUSER_3(100);
  if (iVar1 != 0) {
    iVar1 = FUN_10000d04(iVar1,param_2,param_3,param_4);
  }
  EUSER_858(iVar1);
  FUN_10000d8c(iVar1,param_1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10000d04 @ 10000d04  size=112

undefined4 *
FUN_10000d04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CONE_236();
  param_1[0xc] = &DAT_10007758;
  param_1[0xd] = &DAT_10007764;
  param_1[1] = &DAT_100074d0;
  param_1[0xc] = &DAT_10007640;
  param_1[0xd] = &DAT_1000764c;
  *param_1 = &DAT_100075cc;
  param_1[0xe] = param_2;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  EUSER_1278(param_1 + 0x13,0x230);
  return param_1;
}


//===== FUN_10000d8c @ 10000d8c  size=244

void FUN_10000d8c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  CONE_40();
  piVar1 = (int *)EUSER_3(0x88);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)EIKCOCTL_1152();
  }
  param_1[0x11] = (int)piVar1;
  (**(code **)(*piVar1 + 0xa8))(piVar1,param_1,0);
  (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],param_1);
  EIKCOCTL_737(param_1[0x11],0x400001);
  EIKCOCTL_207(param_1[0x11],1);
  uVar2 = EIKCOCTL_682(param_1[0x11]);
  EIKCOCTL_922(uVar2,1,2);
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + 0xd;
  }
  EIKCOCTL_863(param_1[0x11],piVar1);
  EIKCOCTL_523(param_1[0x11]);
  iVar3 = EIKCOCTL_454();
  if (iVar3 != 0) {
    iVar3 = iVar3 + -0x18;
  }
  param_1[0x12] = iVar3;
  CONE_214(param_1,param_2);
  (**(code **)(*param_1 + 0x58))(param_1);
  (**(code **)(*param_1 + 0x10))(param_1,0);
  return;
}


//===== FUN_10000e84 @ 10000e84  size=112

void FUN_10000e84(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = &DAT_100074d0;
  param_1[0xc] = &DAT_10007640;
  param_1[0xd] = &DAT_1000764c;
  *param_1 = &DAT_100075cc;
  if ((int *)param_1[0x11] == (int *)0x0) {
    EUSER_171(param_1 + 0x13,param_2);
    CONE_27(param_1);
    CONE_232(param_1,param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10000ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x11] + 8))();
  return;
}


//===== FUN_10000f04 @ 10000f04  size=72

void FUN_10000f04(int *param_1)

{
  (**(code **)(*param_1 + 0x10))(param_1,1);
  EIKCOCTL_664(param_1[0x11]);
  (**(code **)(*param_1 + 0x20))(param_1);
  CONE_53(param_1);
  return;
}


//===== FUN_10000f4c @ 10000f4c  size=44

void FUN_10000f4c(int *param_1)

{
  (**(code **)(*param_1 + 0x10))(param_1,0);
  CONE_53(param_1);
  return;
}


//===== FUN_10000f78 @ 10000f78  size=80

void FUN_10000f78(int param_1,int param_2)

{
  int iVar1;
  
  BAFL_7(*(undefined4 *)(param_1 + 0x48),param_2 + 0x28);
  EUSER_83(param_1 + 0x4c,param_2);
  iVar1 = FUN_100010e4(param_1);
  FUN_1000134c(param_1,iVar1 + -1);
  EIKCOCTL_351(*(undefined4 *)(param_1 + 0x44));
  CONE_53(param_1);
  return;
}


//===== FUN_10000fc8 @ 10000fc8  size=116

void FUN_10000fc8(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_100010e4();
  if (param_2 < uVar1) {
    BAFL_58(*(undefined4 *)(param_1 + 0x48),param_2,param_3 + 0x28);
    EUSER_565(param_1 + 0x4c,param_3,param_2);
    FUN_1000134c(param_1,param_2);
    EIKCOCTL_351(*(undefined4 *)(param_1 + 0x44));
    CONE_53(param_1);
  }
  else {
    EUSER_809(&DAT_100073c0,0);
  }
  return;
}


//===== FUN_10001040 @ 10001040  size=100

void FUN_10001040(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_100010e4();
  if (param_2 < uVar1) {
    BAFL_27(*(undefined4 *)(param_1 + 0x48),param_2);
    EUSER_912(param_1 + 0x4c,param_2);
    EIKCOCTL_353(*(undefined4 *)(param_1 + 0x44));
    EIKCOCTL_664(*(undefined4 *)(param_1 + 0x44));
    CONE_53(param_1);
  }
  else {
    EUSER_809(&DAT_100073c0,0);
  }
  return;
}


//===== FUN_100010a8 @ 100010a8  size=56

void FUN_100010a8(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_100010e4();
  if (uVar1 <= param_2) {
    EUSER_809(&DAT_100073c0,0);
  }
  EUSER_112(param_1 + 0x4c,param_2);
  return;
}


//===== FUN_100010e4 @ 100010e4  size=44

int FUN_100010e4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  if (iVar1 < 0) {
    EUSER_809(&DAT_100073c0,1);
  }
  return iVar1;
}


//===== FUN_10001114 @ 10001114  size=88

void FUN_10001114(int param_1)

{
  int iVar1;
  undefined auStack_58 [4];
  undefined auStack_54 [76];
  
  BAFL_120(*(undefined4 *)(param_1 + 0x48));
  EUSER_935(param_1 + 0x4c);
  iVar1 = EUSER_1148(auStack_54,auStack_58);
  if (iVar1 == 0) {
    EIKCOCTL_353(*(undefined4 *)(param_1 + 0x44));
    EUSER_1164();
  }
  EIKCOCTL_664(*(undefined4 *)(param_1 + 0x44));
  CONE_53(param_1);
  return;
}


//===== FUN_1000116c @ 1000116c  size=104

void FUN_1000116c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_58;
  undefined auStack_54 [76];
  
  if (param_3 == 0) {
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 8))();
      EUSER_1164();
    }
    if (local_58 != 0) {
      EUSER_809(&DAT_100073c0,4);
    }
  }
  return;
}


//===== FUN_100011d8 @ 100011d8  size=328

undefined4 FUN_100011d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_68;
  int local_64;
  undefined auStack_60 [76];
  
  iVar1 = CONE_125();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 < 0x10) {
    if (0xd < iVar1) {
      FUN_10001328(param_1);
      return 1;
    }
    if (iVar1 != 1) goto LAB_100012f8;
LAB_100012a4:
    if (param_3 != 3) {
      return 0;
    }
    iVar1 = EUSER_1148(auStack_60,&local_68);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
      EUSER_1164();
    }
    if (local_68 != 0) {
      EUSER_809(&DAT_100073c0,4);
    }
  }
  else {
    if (iVar1 != 0xc4) {
      if (0xc4 < iVar1) {
        if (iVar1 != 0xc5) goto LAB_100012f8;
        goto LAB_100012a4;
      }
      if (iVar1 != 0xa7) {
LAB_100012f8:
        uVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0xc))
                          (*(int **)(param_1 + 0x44),param_2,param_3);
        return uVar2;
      }
    }
    if (param_3 != 3) {
      return 0;
    }
    iVar1 = EUSER_1148(auStack_60,&local_64);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 8))();
      EUSER_1164();
    }
    if (local_64 != 0) {
      EUSER_809(&DAT_100073c0,4);
    }
  }
  return 1;
}


//===== FUN_10001328 @ 10001328  size=36

void FUN_10001328(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001438();
  if (iVar1 != -1) {
    FUN_1000134c(param_1);
  }
  return;
}


//===== FUN_1000134c @ 1000134c  size=236

void FUN_1000134c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_a4 [148];
  
  EUSER_1283(auStack_a4,0x45);
  EUSER_89(auStack_a4,0x20);
  if (*(int *)(param_1 + 0x3c) != 0) {
    EUSER_89(auStack_a4,0x28);
    uVar1 = EIKCOCTL_1062(*(undefined4 *)(param_1 + 0x44));
    EIKCOCTL_1015(uVar1,param_2);
    uVar1 = EIKCOCTL_1062(*(undefined4 *)(param_1 + 0x44));
    iVar2 = EIKCOCTL_448(uVar1,param_2);
    if (iVar2 == 0) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0x78;
    }
    EUSER_89(auStack_a4,uVar1);
    EUSER_89(auStack_a4,0x29);
    EUSER_89(auStack_a4,0x20);
  }
  iVar2 = EUSER_112(param_1 + 0x4c,param_2);
  EUSER_91(auStack_a4,iVar2 + 0x28);
  BAFL_27(*(undefined4 *)(param_1 + 0x48),param_2);
  BAFL_58(*(undefined4 *)(param_1 + 0x48),param_2,auStack_a4);
  EIKCOCTL_351(*(undefined4 *)(param_1 + 0x44));
  CONE_53(param_1);
  return;
}


//===== FUN_10001438 @ 10001438  size=56

int FUN_10001438(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EIKCOCTL_220(*(undefined4 *)(param_1 + 0x44));
  iVar2 = -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(*(int *)(param_1 + 0x48) + 4))) {
    iVar2 = iVar1;
  }
  return iVar2;
}


//===== FUN_10001470 @ 10001470  size=52

undefined4 FUN_10001470(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    EUSER_809(&DAT_100073c0,3);
    uVar1 = 0;
  }
  else {
    uVar1 = EIKCOCTL_698(*(undefined4 *)(param_1 + 0x44));
  }
  return uVar1;
}


//===== FUN_100014ac @ 100014ac  size=52

void FUN_100014ac(int param_1)

{
  undefined auStack_1c [16];
  
  CONE_160(auStack_1c,param_1);
  CONE_214(*(undefined4 *)(param_1 + 0x44),auStack_1c);
  return;
}


//===== FUN_100014f0 @ 100014f0  size=132

void FUN_100014f0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_10;
  
  piVar1 = (int *)CONE_226();
  (**(code **)(*piVar1 + 0x40))(piVar1,0);
  local_10 = 0xffffff;
  (**(code **)(*piVar1 + 0x48))(piVar1,&local_10);
  (**(code **)(*piVar1 + 0x4c))(piVar1,1);
  (**(code **)(*piVar1 + 0x88))(piVar1,param_2);
  return;
}


//===== FUN_1000157c @ 1000157c  size=44

void FUN_1000157c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(700);
  if (iVar1 != 0) {
    FUN_100015a8(iVar1,param_1);
  }
  return;
}


//===== FUN_100015a8 @ 100015a8  size=152

undefined4 * FUN_100015a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_1359();
  param_1[1] = &DAT_100077a0;
  *param_1 = &DAT_10007794;
  param_1[2] = param_2;
  BLUETOOTH_DLL_9(param_1 + 3);
  EUSER_1283(param_1 + 0xd,0x100);
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  BLUETOOTH_DLL_9(param_1 + 0x91);
  BLUETOOTH_DLL_9(param_1 + 0x9b);
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  EUSER_1367(param_1 + 0xa7,param_1 + 0xa5,4,4);
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = param_3;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  return param_1;
}


//===== FUN_10001648 @ 10001648  size=56

void FUN_10001648(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = &DAT_100077a0;
  *param_1 = &DAT_10007794;
  FUN_10001a1c();
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_10001688 @ 10001688  size=88

void FUN_10001688(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2b4) == 0) {
    *(undefined4 *)(param_1 + 0x2b4) = 1;
    *(undefined4 *)(param_1 + 0x298) = param_2;
    uVar1 = FUN_100055a4(param_1 + 4,param_2,*(undefined4 *)(param_1 + 0x2b0));
    *(undefined4 *)(param_1 + 0x240) = uVar1;
    uVar1 = FUN_1000576c(uVar1,param_1 + 4,*(undefined4 *)(param_1 + 0x2b0));
    *(undefined4 *)(param_1 + 0x2ac) = uVar1;
  }
  else {
    EUSER_630(0xfffffff2);
  }
  return;
}


//===== FUN_100016e0 @ 100016e0  size=108

void FUN_100016e0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2b4) == 0) {
    *(undefined4 *)(param_1 + 0x2b4) = 1;
    EUSER_246(param_1 + 0xc);
    EUSER_251(param_1 + 0x34,param_2 + 0x28);
    EUSER_246(param_1 + 0x244,param_2);
    uVar1 = FUN_10005540(param_1 + 0x244,param_1 + 4,*(undefined4 *)(param_1 + 0x2b0));
    *(undefined4 *)(param_1 + 0x2a8) = uVar1;
  }
  else {
    EUSER_630(0xfffffff2);
  }
  return;
}


//===== FUN_1000174c @ 1000174c  size=244

void FUN_1000174c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    iVar2 = 1;
  }
  if (param_3 != 0) {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    if (param_2 == *(int *)(param_1 + 0x2ac)) {
      uVar1 = FUN_10006154();
      *(undefined4 *)(param_1 + 0x294) = uVar1;
      uVar1 = FUN_100055a4(param_1 + 4,uVar1,*(undefined4 *)(param_1 + 0x2b0),1);
      *(undefined4 *)(param_1 + 0x23c) = uVar1;
      uVar1 = FUN_1000576c(uVar1,param_1 + 4,*(undefined4 *)(param_1 + 0x2b0));
      *(undefined4 *)(param_1 + 0x2a8) = uVar1;
      param_3 = FUN_10005a38(*(undefined4 *)(param_1 + 0x2ac),param_1 + 0x29c);
    }
    else if ((param_2 == *(int *)(param_1 + 0x2a8)) && (param_3 = FUN_10005b78(), param_3 == 0)) {
      *(undefined4 *)(param_1 + 0x2b4) = 2;
      *(undefined4 *)(param_1 + 0x2b8) = 1;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1,0);
    }
  }
  if (param_3 != 0) {
    FUN_10001a1c(param_1);
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1,param_3);
  }
  return;
}


//===== FUN_10001840 @ 10001840  size=188

void FUN_10001840(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    iVar1 = 1;
  }
  if (param_3 != 0) {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    if (param_2 == *(int *)(param_1 + 0x2a8)) {
      param_3 = FUN_10005b78();
    }
    else if ((param_2 == *(int *)(param_1 + 0x2ac)) &&
            (param_3 = FUN_10005b78(*(undefined4 *)(param_1 + 0x2a8)), param_3 == 0)) {
      *(undefined4 *)(param_1 + 0x2b4) = 2;
      *(undefined4 *)(param_1 + 0x2b8) = 1;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1,0);
    }
  }
  if (param_3 != 0) {
    FUN_10001a1c(param_1);
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1,param_3);
  }
  return;
}


//===== FUN_100018fc @ 100018fc  size=260

void FUN_100018fc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_60;
  undefined auStack_5c [76];
  
  local_60 = param_4;
  if ((param_4 == 0) && (*(int *)(param_1 + 0x2b4) == 2)) {
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),param_1,param_3,0);
    if (*(int *)(param_1 + 0x2a8) != 0) {
      local_60 = FUN_10005b78();
    }
  }
  else if ((param_4 == 0) && (param_2 == *(int *)(param_1 + 0x2a8))) {
    puVar1 = (undefined4 *)EUSER_855(param_3);
    *(undefined4 *)(param_1 + 0x298) = *puVar1;
    iVar4 = param_1 + 0x26c;
    EUSER_246(iVar4,param_1 + 0x244);
    ESOCK_181(iVar4,*(undefined4 *)(param_1 + 0x298));
    iVar2 = EUSER_1148(auStack_5c,&local_60);
    if (iVar2 == 0) {
      uVar3 = FUN_10005540(iVar4,param_1 + 4,*(undefined4 *)(param_1 + 0x2b0));
      *(undefined4 *)(param_1 + 0x2ac) = uVar3;
      EUSER_1164();
    }
  }
  if (local_60 != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),param_1,param_3);
  }
  return;
}


//===== FUN_10001a00 @ 10001a00  size=28

int FUN_10001a00(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_74;
  ushort uStack_6e;
  undefined auStack_6c [12];
  undefined auStack_60 [64];
  
  if (*(int *)(param_1 + 0x2b4) == 2) {
    iVar1 = *(int *)(param_1 + 0x2ac);
    iStack_74 = 0;
    uStack_6e = *param_2;
    if (uStack_6e == 0) {
      iStack_74 = -6;
    }
    else {
      uVar3 = 0;
      iVar2 = EUSER_1148(auStack_6c,&iStack_74);
      if (iVar2 == 0) {
        uVar3 = EUSER_729(uStack_6e + 2);
        EUSER_1164();
      }
      if (iStack_74 == 0) {
        EUSER_317(auStack_6c,uVar3);
        EUSER_1367(auStack_60,&uStack_6e,2,2);
        EUSER_87(auStack_6c,auStack_60);
        EUSER_87(auStack_6c,param_2);
        EUSER_84(iVar1 + 0x84,uVar3);
        if (*(int *)(iVar1 + 8) == 0) {
          FUN_10005b20(iVar1);
        }
      }
    }
    return iStack_74;
  }
  return -0x12;
}


//===== FUN_10001a1c @ 10001a1c  size=184

void FUN_10001a1c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2ac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x23c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x240);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x240) = 0;
  }
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  return;
}


//===== FUN_10001ad4 @ 10001ad4  size=144

undefined4 *
FUN_10001ad4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = &DAT_10007780;
  EUSER_1395(param_1 + 1,0x14);
  param_1[1] = &DAT_10007548;
  *param_1 = &DAT_10007514;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = 0;
  param_1[10] = param_4;
  param_1[0xb] = param_5;
  param_1[0xc] = param_6;
  param_1[0xe] = 0;
  EUSER_1347(param_1 + 0xf);
  param_1[0x13] = 0;
  EUSER_1432(param_1 + 0x14,4,4);
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  return param_1;
}


//===== FUN_10001b70 @ 10001b70  size=160

void FUN_10001b70(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined4 extraout_r1;
  
  param_1[1] = &DAT_10007548;
  *param_1 = &DAT_10007514;
  FUN_1000715c(param_1 + 0xf);
  if ((int *)param_1[0x13] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10001bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x13] + 8))();
    return;
  }
  if (param_1[9] != 0) {
    FUN_10001c60(param_1,extraout_r1);
    piVar1 = (int *)param_1[9];
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10001bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))(piVar1,3);
      return;
    }
    param_1[9] = 0;
  }
  EUSER_1265(param_1 + 1,0);
  if ((param_2 & 1) != 0) {
    EUSER_1504(param_1);
  }
  return;
}


//===== FUN_10001c18 @ 10001c18  size=72

void FUN_10001c18(int param_1)

{
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x68) == 0)) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    CONE_12(*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x24),0,0);
    FUN_10000f04(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


//===== FUN_10001c60 @ 10001c60  size=72

void FUN_10001c60(int param_1)

{
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x68) != 0)) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_10000f4c();
    FUN_10001114(*(undefined4 *)(param_1 + 0x24));
    CONE_167(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


//===== FUN_10001cc0 @ 10001cc0  size=172

int FUN_10001cc0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar1 = EUSER_266(param_1 + 0xf);
  if (param_2 < iVar1) {
    piVar2 = (int *)EUSER_119(param_1 + 0xf,param_2);
    iVar1 = *piVar2;
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2b4) != 2)) {
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_10001a00(iVar1,param_3);
      if (iVar3 != 0 && iVar3 != -6) {
        (**(code **)(*param_1 + 0x30))(param_1,iVar1,iVar3);
      }
    }
  }
  else {
    EUSER_809(&DAT_100073d4,3);
  }
  return iVar3;
}


//===== FUN_10001d70 @ 10001d70  size=44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_10001d70(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_1[0xe] != 0) {
    (**(code **)(*param_1 + 0x2c))();
                    /* WARNING: Could not recover jumptable at 0x10001d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10001d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


//===== FUN_10001d9c @ 10001d9c  size=80

void FUN_10001d9c(int param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 4;
    }
    EUSER_979(iVar1);
    local_c = param_1 + 8;
    EUSER_926(&local_c,0);
  }
  return;
}


//===== FUN_10001dec @ 10001dec  size=116

int FUN_10001dec(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = EUSER_266(param_1 + 0x3c);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)EUSER_119(param_1 + 0x3c,iVar3);
      if ((*piVar2 != 0) &&
         (piVar2 = (int *)EUSER_119(param_1 + 0x3c,iVar3), *(int *)(*piVar2 + 0x2b4) == 2)) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar4;
}


//===== FUN_10001e60 @ 10001e60  size=120

int FUN_10001e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EUSER_3(0x2c0);
  if (iVar1 != 0) {
    iVar1 = FUN_10001ed8(iVar1,param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 4;
  }
  EUSER_858(iVar2);
  FUN_10001fac(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10001ed8 @ 10001ed8  size=172

undefined4 * FUN_10001ed8(undefined4 *param_1)

{
  FUN_10001ad4(param_1);
  param_1[0x1b] = &DAT_100077d4;
  param_1[0x1c] = &DAT_10007728;
  param_1[0x1d] = &DAT_100077c8;
  param_1[0x1e] = &DAT_10007748;
  param_1[1] = &DAT_100076f8;
  param_1[0x1b] = &DAT_100076e8;
  param_1[0x1c] = &DAT_100076c0;
  param_1[0x1d] = &DAT_100076dc;
  param_1[0x1e] = &DAT_100076cc;
  *param_1 = &DAT_1000768c;
  BLUETOOTH_DLL_9(param_1 + 0x1f);
  EUSER_1283(param_1 + 0x29,0x100);
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xae] = 0;
  return param_1;
}


//===== FUN_10001fac @ 10001fac  size=76

void FUN_10001fac(int param_1)

{
  undefined4 uVar1;
  
  EUSER_84(param_1 + 0x3c,0);
  EUSER_627();
  uVar1 = FUN_1000069c(param_1 + 0x70,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2b0) = uVar1;
  uVar1 = FUN_10004978(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 100) = uVar1;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 4;
  }
  EUSER_13(param_1);
  return;
}


//===== FUN_10001ff8 @ 10001ff8  size=260

void FUN_10001ff8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined auStack_5c [4];
  undefined auStack_58 [76];
  
  param_1[1] = &DAT_100076f8;
  param_1[0x1b] = &DAT_100076e8;
  param_1[0x1c] = &DAT_100076c0;
  param_1[0x1d] = &DAT_100076dc;
  param_1[0x1e] = &DAT_100076cc;
  *param_1 = &DAT_1000768c;
  param_1[0x18] = 1;
  FUN_10001d70(param_1,0);
  if ((int *)param_1[0xac] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10002060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0xac] + 8))();
    return;
  }
  if ((int *)param_1[0xab] == (int *)0x0) {
    uVar2 = extraout_r1;
    if ((param_1[0x17] != 0) &&
       (uVar3 = EUSER_1148(auStack_58,auStack_5c), uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20),
       (int)uVar3 == 0)) {
      FUN_10004c38(param_1[0x19],param_1[0x16]);
      EUSER_1164();
      uVar2 = extraout_r1_00;
    }
    if ((int *)param_1[0x19] == (int *)0x0) {
      if (param_1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = param_1 + 1;
      }
      EUSER_316(puVar1,uVar2);
      FUN_10001b70(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x100020c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x19] + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000207c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0xab] + 8))();
  return;
}


//===== FUN_10002114 @ 10002114  size=236

undefined4 FUN_10002114(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_64;
  int local_60;
  undefined auStack_5c [76];
  
  uVar3 = 0;
  piVar1 = (int *)EUSER_119(param_1 + 0x3c,0);
  if ((*piVar1 == 0) || (*(int *)(*piVar1 + 0x2b8) == 0)) {
    EUSER_246(param_1 + 0x7c,param_2);
    EUSER_251(param_1 + 0xa4,param_2 + 0x28);
    iVar2 = EUSER_1148(auStack_5c,&local_64);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),0,param_2);
      EUSER_1164();
    }
  }
  else {
    uVar3 = 0xfffffff2;
    iVar2 = EUSER_1148(auStack_5c,&local_60);
    local_64 = local_60;
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))
                (*(int **)(param_1 + 0x1c),0,param_2,0xfffffff2);
      EUSER_1164();
      local_64 = local_60;
    }
  }
  if (local_64 != 0) {
    EUSER_809(&DAT_100073e8,5);
  }
  return uVar3;
}


//===== FUN_10002204 @ 10002204  size=140

void FUN_10002204(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_60;
  undefined auStack_5c [76];
  
  if (param_4 == 0) {
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],0,param_3);
      EUSER_1164();
    }
    if (local_60 != 0) {
      EUSER_809(&DAT_100073e8,5);
    }
  }
  else {
    (**(code **)(*param_1 + 0x30))(param_1,param_2,param_4);
  }
  return;
}


//===== FUN_10002294 @ 10002294  size=172

void FUN_10002294(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_60;
  undefined auStack_5c [4];
  undefined auStack_58 [76];
  
  iVar1 = EUSER_1148(auStack_58,auStack_5c);
  if (iVar1 == 0) {
    FUN_10004b4c(param_1[0x19]);
    EUSER_1164();
  }
  if (param_3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x100022e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x14))(param_1,param_3);
    return;
  }
  param_1[0xe] = 2;
  iVar1 = EUSER_1148(auStack_58,&local_60);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],0,0);
    EUSER_1164();
  }
  if (local_60 != 0) {
    EUSER_809(&DAT_100073e8,5);
  }
  return;
}


//===== FUN_10002344 @ 10002344  size=500

void FUN_10002344(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_274;
  undefined auStack_270 [8];
  undefined auStack_268 [12];
  undefined auStack_25c [12];
  undefined auStack_250 [40];
  uint local_228 [130];
  
  if (param_3 == 0) {
    param_1[0xae] = 0;
    EUSER_1283(local_228,0x100);
    FUN_10006308(local_228);
    BLUETOOTH_DLL_9(auStack_250);
    FUN_100061ec(auStack_250);
    iVar1 = FUN_10006154();
    param_1[0xad] = iVar1;
    ESOCK_181(auStack_250);
    uVar2 = EUSER_729((local_228[0] & 0xfffffff) + 0x28);
    EUSER_317(auStack_25c,uVar2);
    EUSER_1367(auStack_268,auStack_250,0x28);
    EUSER_87(auStack_25c,auStack_268);
    EUSER_88(auStack_25c,local_228);
    FUN_10005934(param_2,uVar2);
    EUSER_1504(uVar2);
    BLUETOOTH_DLL_16(auStack_270,param_1 + 0x1f);
    FUN_10005f6c(auStack_270);
    piVar3 = (int *)param_1[0x13];
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000243c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 8))(piVar3,3);
      return;
    }
    param_1[0x13] = 0;
    param_1[0xaf] = 1;
    FUN_10004b4c(param_1[0x19],2);
    puVar4 = (undefined4 *)EUSER_119(param_1 + 0xf,0);
    uVar2 = FUN_1000157c(param_1 + 0x1b,param_1[10]);
    *puVar4 = uVar2;
    puVar4 = (undefined4 *)EUSER_119(param_1 + 0xf,0);
    FUN_10001688(*puVar4,param_1[0xad]);
    param_1[0xe] = 1;
  }
  else if (param_1[0xae] < 10) {
    param_1[0xe] = 0;
    param_1[0xae] = param_1[0xae] + 1;
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  else {
    param_1[0xe] = 0;
    param_1[0xae] = 0;
    iVar1 = EUSER_1148(auStack_270,&local_274);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],0,param_3);
      EUSER_1164();
    }
    if (local_274 != 0) {
      EUSER_809(&DAT_100073e8,5);
    }
  }
  return;
}


//===== FUN_1000253c @ 1000253c  size=32

void FUN_1000253c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x14))(param_1,param_3);
  return;
}


//===== FUN_1000255c @ 1000255c  size=152

void FUN_1000255c(int param_1)

{
  undefined4 uVar1;
  undefined auStack_1c [16];
  
  FUN_10004c14(*(undefined4 *)(param_1 + 100),param_1 + 0x50,0);
  *(undefined4 *)(param_1 + 0x5c) = 1;
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    EIKCORE_32(auStack_1c);
    EUSER_1077(auStack_1c,4,4);
    uVar1 = FUN_10000ca4(auStack_1c,param_1 + 0x78,0,*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    FUN_10001c18(param_1);
    uVar1 = FUN_10004d00(param_1 + 0x74,*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x2ac) = uVar1;
    FUN_10004f1c();
  }
  return;
}


//===== FUN_100025f4 @ 100025f4  size=76

void FUN_100025f4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_5c;
  undefined auStack_58 [76];
  
  if (param_3 == 0) {
    local_5c = param_3;
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      FUN_10000f78(*(undefined4 *)(param_1 + 0x24),param_2);
      EUSER_1164();
    }
  }
  return;
}


//===== FUN_10002640 @ 10002640  size=212

void FUN_10002640(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_28c;
  undefined auStack_288 [76];
  undefined auStack_23c [40];
  undefined auStack_214 [520];
  
  iVar1 = FUN_10001438(param_1[9]);
  if (iVar1 != -1) {
    local_28c = 0;
    BLUETOOTH_DLL_9(auStack_23c);
    EUSER_1283(auStack_214,0x100);
    iVar2 = EUSER_1148(auStack_288,&local_28c);
    if (iVar2 == 0) {
      iVar1 = FUN_100010a8(param_1[9],iVar1);
      EUSER_246(auStack_23c,iVar1);
      EUSER_251(auStack_214,iVar1 + 0x28);
      EUSER_1164();
    }
    if (local_28c == 0) {
      (**(code **)(param_1[0x1e] + 0xc))(param_1 + 0x1e);
      (**(code **)(*param_1 + 0x24))(param_1,auStack_23c);
      (**(code **)(*param_1 + 0x28))(param_1);
    }
  }
  return;
}


//===== FUN_10002714 @ 10002714  size=36

void FUN_10002714(int param_1)

{
  if (*(int *)(param_1 + 0x2ac) != 0) {
    FUN_10004ed8();
  }
  FUN_10001c60(param_1);
  return;
}


//===== FUN_10002738 @ 10002738  size=256

void FUN_10002738(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_b4;
  undefined auStack_b0 [4];
  undefined auStack_ac [76];
  undefined auStack_60 [76];
  
  iVar4 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if ((*(int *)(param_1 + 0x5c) != 0) && (iVar1 = EUSER_1148(auStack_60,auStack_b0), iVar1 == 0)) {
    FUN_10004b4c(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x58));
    EUSER_1164();
  }
  piVar2 = (int *)EUSER_119(param_1 + 0x3c,0);
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)EUSER_119(param_1 + 0x3c,0);
    FUN_10001a1c(*puVar3);
  }
  BLUETOOTH_DLL_16(auStack_60,param_1 + 0x7c);
  FUN_10005f6c(auStack_60);
  if ((iVar4 == 2) && (*(int *)(param_1 + 0x60) == 0)) {
    iVar4 = EUSER_1148(auStack_ac,&local_b4);
    if (iVar4 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))(*(int **)(param_1 + 0x1c),0,param_2);
      EUSER_1164();
    }
    if (local_b4 != 0) {
      EUSER_809(&DAT_100073e8,5);
    }
  }
  return;
}


//===== FUN_1000283c @ 1000283c  size=228

int FUN_1000283c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_5c;
  undefined auStack_58 [76];
  
  local_5c = -0x12;
  if (*(int *)(param_1 + 0x38) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
    piVar1 = (int *)EUSER_119(param_1 + 0x3c);
    iVar3 = *piVar1;
    if ((iVar3 == 0) || (*(int *)(param_1 + 700) == 0)) {
      iVar3 = EUSER_1148(auStack_58,&local_5c);
      if (iVar3 == 0) {
        FUN_10004b4c(*(undefined4 *)(param_1 + 100));
        EUSER_1164();
      }
      if (local_5c == 0) {
        FUN_100007ec(*(undefined4 *)(param_1 + 0x2b0),param_1 + 0x7c);
      }
    }
    else {
      iVar2 = EUSER_1148(auStack_58,&local_5c);
      if (iVar2 == 0) {
        FUN_10004b4c(*(undefined4 *)(param_1 + 100),2);
        EUSER_1164();
      }
      if ((local_5c == 0) && (iVar2 = EUSER_1148(auStack_58,&local_5c), iVar2 == 0)) {
        FUN_10001688(iVar3,*(undefined4 *)(param_1 + 0x2b4));
        EUSER_1164();
      }
    }
  }
  return local_5c;
}


//===== FUN_10002920 @ 10002920  size=344

void FUN_10002920(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_6c;
  int local_68;
  undefined auStack_64 [4];
  undefined4 local_60;
  undefined auStack_5c [76];
  
  local_60 = param_3;
  if (param_4 == 0) {
    param_1[0xae] = 0;
    iVar1 = EUSER_1517(&local_60,param_1 + 8);
    if (iVar1 != 0) {
      piVar2 = (int *)param_1[0x13];
      if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000296c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 8))(piVar2,3);
        return;
      }
      param_1[0x13] = 0;
      iVar1 = EUSER_1148(auStack_5c,auStack_64);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_10005540(param_2,param_1,param_1[10]);
      param_1[0x13] = iVar1;
      EUSER_1164();
      return;
    }
    iVar1 = EUSER_1148(auStack_5c,&local_68);
    local_6c = local_68;
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],0,0xfffffc17);
      EUSER_1164();
      local_6c = local_68;
    }
  }
  else {
    if (param_1[0xae] < 10) {
      param_1[0xe] = 0;
      param_1[0xae] = param_1[0xae] + 1;
      (**(code **)(*param_1 + 0x28))(param_1);
      return;
    }
    param_1[0xe] = 0;
    param_1[0xae] = 0;
    iVar1 = EUSER_1148(auStack_5c,&local_6c);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],0,param_4);
      EUSER_1164();
    }
  }
  if (local_6c != 0) {
    EUSER_809(&DAT_100073e8,5);
  }
  return;
}


//===== FUN_10002a7c @ 10002a7c  size=32

void FUN_10002a7c(int *param_1)

{
  (**(code **)(*param_1 + 0x14))(param_1,0);
  return;
}


//===== FUN_10002aa0 @ 10002aa0  size=48

undefined4 *
FUN_10002aa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EUSER_1359();
  *param_1 = &DAT_10007658;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  return param_1;
}


//===== FUN_10002ad4 @ 10002ad4  size=4

void FUN_10002ad4(void)

{
  return;
}


//===== FUN_10002ad8 @ 10002ad8  size=88

int FUN_10002ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x14);
  if (iVar1 != 0) {
    iVar1 = FUN_10002aa0(iVar1,param_1,param_2,param_3);
  }
  EUSER_858(iVar1);
  FUN_10002ad4(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10002b30 @ 10002b30  size=72

void FUN_10002b30(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  *param_1 = &DAT_10007658;
  if (param_1[4] == 0) {
    EUSER_1262(param_1,param_2);
    return;
  }
  piVar1 = (int *)(param_1[4] + 4);
                    /* WARNING: Could not recover jumptable at 0x10002b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_10002b7c @ 10002b7c  size=184

void FUN_10002b7c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_14;
  
  if (param_2 != 0 && param_3 == 0) {
    EUSER_809(&DAT_10007420,2);
  }
  FUN_1000311c(param_1,&local_14);
  if (local_14 == 0) {
    EUSER_809(&DAT_10007420,4);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    piVar1 = (int *)FUN_1000326c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                 *(undefined4 *)(param_1 + 0xc),param_2,param_3);
    *(int **)(param_1 + 0x10) = piVar1;
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 4);
                    /* WARNING: Could not recover jumptable at 0x10002bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_10002c38 @ 10002c38  size=184

void FUN_10002c38(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_14;
  
  if (param_2 != 0 && param_3 == 0) {
    EUSER_809(&DAT_10007420,2);
  }
  FUN_1000311c(param_1,&local_14);
  if (local_14 == 0) {
    EUSER_809(&DAT_10007420,4);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    piVar1 = (int *)FUN_10001e60(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                 *(undefined4 *)(param_1 + 0xc),param_2,param_3);
    *(int **)(param_1 + 0x10) = piVar1;
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 4);
                    /* WARNING: Could not recover jumptable at 0x10002ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_10002cf4 @ 10002cf4  size=68

undefined4 FUN_10002cf4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 1) {
      uVar2 = 1;
    }
    else if (iVar1 == 0) {
      uVar2 = 2;
    }
  }
  return uVar2;
}


//===== FUN_10002d68 @ 10002d68  size=44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_10002d68(int param_1)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x10002d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10002d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


//===== FUN_10002d94 @ 10002d94  size=116

undefined4 FUN_10002d94(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    uVar2 = 0xffffffee;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if ((iVar1 == 0) && (param_2 != 0)) {
      FUN_10004854(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
    }
    else {
      EUSER_809(&DAT_10007420,1);
    }
  }
  return uVar2;
}


//===== FUN_10002e0c @ 10002e0c  size=140

undefined4 FUN_10002e0c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 0) {
      if (param_2 != 0) {
        uVar2 = FUN_10001cc0(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
        return uVar2;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
    }
  }
  EUSER_809(&DAT_10007420,uVar2);
  return 0;
}


//===== FUN_10002ea4 @ 10002ea4  size=124

undefined4 FUN_10002ea4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    EUSER_809(&DAT_10007420,0);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 1) {
      uVar2 = FUN_10001cc0(*(undefined4 *)(param_1 + 0x10),0,param_2);
    }
    else {
      uVar2 = FUN_10004058(*(undefined4 *)(param_1 + 0x10),param_2);
    }
  }
  return uVar2;
}


//===== FUN_10002f2c @ 10002f2c  size=72

undefined4 FUN_10002f2c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    EUSER_809(&DAT_10007420,0);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
  }
  return uVar1;
}


//===== FUN_10002f78 @ 10002f78  size=116

undefined4 FUN_10002f78(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    EUSER_809(&DAT_10007420,0);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 0) {
      uVar2 = FUN_10004128(*(undefined4 *)(param_1 + 0x10),param_2);
    }
    else {
      EUSER_809(&DAT_10007420,1);
    }
  }
  return uVar2;
}


//===== FUN_10002ff4 @ 10002ff4  size=116

undefined4 FUN_10002ff4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    EUSER_809(&DAT_10007420,0);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 0) {
      uVar2 = FUN_1000437c(*(undefined4 *)(param_1 + 0x10),param_2);
    }
    else {
      EUSER_809(&DAT_10007420,1);
    }
  }
  return uVar2;
}


//===== FUN_10003070 @ 10003070  size=88

void FUN_10003070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if (iVar1 == 0) goto LAB_100030b8;
    uVar2 = 1;
  }
  EUSER_809(&DAT_10007420,uVar2);
LAB_100030b8:
  FUN_10004374(*(undefined4 *)(param_1 + 0x10));
  return;
}


//===== FUN_100030d0 @ 100030d0  size=72

undefined4 FUN_100030d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    EUSER_809(&DAT_10007420,0);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  return uVar1;
}


//===== FUN_1000311c @ 1000311c  size=64

undefined4 FUN_1000311c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_58;
  undefined auStack_54 [76];
  
  iVar1 = EUSER_1148(auStack_54,&local_58);
  if (iVar1 == 0) {
    local_58 = BTENG_22(param_2);
    EUSER_1164();
  }
  return local_58;
}


//===== FUN_1000315c @ 1000315c  size=148

int FUN_1000315c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_5c;
  undefined auStack_58 [76];
  
  piVar2 = (int *)0x0;
  iVar1 = EUSER_1148(auStack_58,&local_5c);
  if (iVar1 == 0) {
    piVar2 = (int *)BTENG_31(0);
    EUSER_1164();
  }
  if ((local_5c == 0) && (iVar1 = EUSER_1148(auStack_58,&local_5c), iVar1 == 0)) {
    local_5c = BTENG_48(piVar2,param_2);
    EUSER_1164();
  }
  if (piVar2 == (int *)0x0) {
    return local_5c;
  }
                    /* WARNING: Could not recover jumptable at 0x100031dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*piVar2 + 8))(piVar2,3);
  return iVar1;
}


//===== FUN_100031f0 @ 100031f0  size=124

int FUN_100031f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_5c;
  undefined auStack_58 [76];
  
  piVar2 = (int *)0x0;
  iVar1 = EUSER_1148(auStack_58,&local_5c);
  if (iVar1 == 0) {
    piVar2 = (int *)BTENG_31(0);
    EUSER_1164();
  }
  if (local_5c == 0) {
    local_5c = BTENG_47(piVar2,param_2);
  }
  if (piVar2 == (int *)0x0) {
    return local_5c;
  }
                    /* WARNING: Could not recover jumptable at 0x10003258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*piVar2 + 8))(piVar2,3);
  return iVar1;
}


//===== FUN_1000326c @ 1000326c  size=120

int FUN_1000326c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EUSER_3(0xec);
  if (iVar1 != 0) {
    iVar1 = FUN_100032e4(iVar1,param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 4;
  }
  EUSER_858(iVar2);
  FUN_100033b0(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_100032e4 @ 100032e4  size=180

undefined4 *
FUN_100032e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_10001ad4(param_1);
  param_1[0x1b] = &DAT_100077d4;
  param_1[0x1c] = &DAT_10007748;
  param_1[1] = &DAT_100075b4;
  param_1[0x1b] = &DAT_100075a4;
  param_1[0x1c] = &DAT_10007594;
  *param_1 = &DAT_10007560;
  param_1[0x1d] = 0;
  EUSER_1347(param_1 + 0x1e);
  EUSER_1347(param_1 + 0x22);
  EUSER_1347(param_1 + 0x27);
  param_1[0x2b] = 2;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0;
  EUSER_1278(param_1 + 0x2e,0x230,param_3,0xffffffff,param_5,param_6);
  EUSER_1278(param_1 + 0x34,8);
  param_1[0x3a] = 0;
  return param_1;
}


//===== FUN_100033b0 @ 100033b0  size=56

void FUN_100033b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10000004(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = FUN_10004978(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 100) = uVar1;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 4;
  }
  EUSER_13(param_1);
  return;
}


//===== FUN_100033e8 @ 100033e8  size=276

void FUN_100033e8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined auStack_5c [4];
  undefined auStack_58 [76];
  
  param_1[1] = &DAT_100075b4;
  param_1[0x1b] = &DAT_100075a4;
  param_1[0x1c] = &DAT_10007594;
  *param_1 = &DAT_10007560;
  param_1[0x18] = 1;
  FUN_1000437c(param_1,2);
  FUN_10001d70(param_1,0);
  FUN_10007110(param_1 + 0x27);
  EUSER_943(param_1 + 0x1e);
  EUSER_943(param_1 + 0x22);
  uVar2 = extraout_r1;
  if ((param_1[0x17] != 0) &&
     (uVar3 = EUSER_1148(auStack_58,auStack_5c), uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20),
     (int)uVar3 == 0)) {
    FUN_10004c38(param_1[0x19],param_1[0x16]);
    EUSER_1164();
    uVar2 = extraout_r1_00;
  }
  if ((int *)param_1[0x19] == (int *)0x0) {
    if ((int *)param_1[0x2d] == (int *)0x0) {
      EUSER_171(param_1 + 0x2e,uVar2);
      EUSER_935(param_1 + 0x34);
      param_1[0x3a] = 0;
      if (param_1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = param_1 + 1;
      }
      EUSER_316(puVar1);
      FUN_10001b70(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x100034b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x2d] + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10003494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x19] + 8))();
  return;
}


//===== FUN_1000350c @ 1000350c  size=176

void FUN_1000350c(int param_1)

{
  undefined4 uVar1;
  undefined auStack_20 [16];
  
  FUN_10004c14(*(undefined4 *)(param_1 + 100),param_1 + 0x50,0);
  *(undefined4 *)(param_1 + 0x5c) = 1;
  EUSER_84(param_1 + 0x9c,0);
  EUSER_84(param_1 + 0x3c,0);
  EUSER_84(param_1 + 0x78,0);
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    EIKCORE_32(auStack_20);
    EUSER_1077(auStack_20,4,4);
    uVar1 = FUN_10000ca4(auStack_20,param_1 + 0x70,1,*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    FUN_10000f4c();
    FUN_1000437c(param_1,1);
  }
  return;
}


//===== FUN_100035bc @ 100035bc  size=248

void FUN_100035bc(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_294;
  undefined auStack_290 [76];
  undefined auStack_244 [40];
  undefined auStack_21c [520];
  
  iVar1 = FUN_10001470(param_1[9]);
  if (iVar1 != 0) {
    local_294 = 0;
    for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 4); iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)EUSER_116(iVar1,iVar5);
      uVar4 = *puVar2;
      BLUETOOTH_DLL_9(auStack_244);
      EUSER_1283(auStack_21c,0x100);
      iVar3 = EUSER_1148(auStack_290,&local_294);
      if (iVar3 == 0) {
        iVar3 = FUN_100010a8(param_1[9],uVar4);
        EUSER_246(auStack_244,iVar3);
        EUSER_251(auStack_21c,iVar3 + 0x28);
        EUSER_1164();
      }
      if (local_294 != 0) {
        return;
      }
      (**(code **)(*param_1 + 0x24))(param_1,auStack_244);
    }
    (**(code **)(param_1[0x1c] + 0xc))(param_1 + 0x1c);
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  return;
}


//===== FUN_100036b4 @ 100036b4  size=32

void FUN_100036b4(undefined4 param_1)

{
  FUN_10001c60();
  FUN_1000437c(param_1,2);
  return;
}


//===== FUN_100036d4 @ 100036d4  size=136

undefined4 FUN_100036d4(int param_1)

{
  int iVar1;
  undefined4 local_58;
  undefined auStack_54 [76];
  
  local_58 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    EUSER_935(param_1 + 0xb8);
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      FUN_10004b4c(*(undefined4 *)(param_1 + 100),3);
      EUSER_1164();
    }
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      FUN_1000375c(param_1);
      EUSER_1164();
    }
  }
  else {
    local_58 = 0xffffffee;
  }
  return local_58;
}


//===== FUN_1000375c @ 1000375c  size=60

void FUN_1000375c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xb0) == -1) {
    uVar1 = FUN_10006154();
    *(undefined4 *)(param_1 + 0xb0) = uVar1;
  }
  FUN_100000cc(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb0),
               *(undefined4 *)(param_1 + 0x20));
  FUN_10003798(param_1);
  return;
}


//===== FUN_10003798 @ 10003798  size=144

void FUN_10003798(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_10006048(*(undefined4 *)(param_1 + 0x28));
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  uVar2 = FUN_100055a4(param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0x28),10);
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  uVar2 = FUN_1000576c(uVar2,param_1,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  return;
}


//===== FUN_10003828 @ 10003828  size=160

void FUN_10003828(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined auStack_58 [4];
  undefined auStack_54 [76];
  
  iVar1 = EUSER_1148(auStack_54,auStack_58);
  if (iVar1 == 0) {
    FUN_10004b4c(*(undefined4 *)(param_1 + 100));
    EUSER_1164();
  }
  FUN_10006048(*(undefined4 *)(param_1 + 0x28));
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,3);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x74);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,3);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  FUN_10000630(*(undefined4 *)(param_1 + 0xb4));
  EUSER_935(param_1 + 0xb8);
  return;
}


//===== FUN_100038c8 @ 100038c8  size=152

void FUN_100038c8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_28c;
  undefined auStack_288 [76];
  undefined auStack_23c [40];
  undefined auStack_214 [520];
  
  if (param_3 == 0) {
    FUN_10005bc0(param_2);
  }
  else {
    BLUETOOTH_DLL_9(auStack_23c);
    EUSER_1283(auStack_214,0x100);
    iVar1 = EUSER_1148(auStack_288,&local_28c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))
                (*(int **)(param_1 + 0x1c),0xffffffff,auStack_23c,param_3);
      EUSER_1164();
    }
    if (local_28c != 0) {
      EUSER_809(&DAT_10007434,5);
    }
    FUN_10003798(param_1);
  }
  return;
}


//===== FUN_10003964 @ 10003964  size=600

void FUN_10003964(int *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int local_4d0;
  int local_4cc;
  undefined8 local_4c8;
  undefined auStack_4c0 [40];
  undefined auStack_498 [36];
  undefined4 local_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 local_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined auStack_44c [444];
  undefined auStack_290 [76];
  undefined auStack_244 [520];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  if (param_4 == 0) {
    puVar1 = (undefined4 *)EUSER_855(param_3);
    local_3c = *puVar1;
    uStack_38 = puVar1[1];
    uStack_34 = puVar1[2];
    uStack_30 = puVar1[3];
    local_2c = puVar1[4];
    uStack_28 = puVar1[5];
    uStack_24 = puVar1[6];
    uStack_20 = puVar1[7];
    local_1c = puVar1[8];
    uStack_18 = puVar1[9];
    EUSER_1283(auStack_244,0x100);
    local_4c8 = EUSER_955(param_3,(*param_3 & 0xfffffff) - 0x28);
    EUSER_250(auStack_244,&local_4c8);
    local_474 = local_3c;
    uStack_470 = uStack_38;
    uStack_46c = uStack_34;
    uStack_468 = uStack_30;
    local_464 = local_2c;
    uStack_460 = uStack_28;
    uStack_45c = uStack_24;
    uStack_458 = uStack_20;
    local_454 = local_1c;
    uStack_450 = uStack_18;
    EUSER_2(auStack_44c,auStack_244,0x208);
    iVar2 = FUN_10004780(param_1,&local_474);
    if (iVar2 == 0) {
      EUSER_83(param_1 + 0x2e,&local_474);
      if (param_1[0x2b] == 0) {
        (**(code **)(*param_1 + 0x24))(param_1,&local_474);
      }
      else if (param_1[0x2b] == 1) {
        if ((param_1[0xb] == 0) || (param_1[0xc] == 0)) {
          iVar2 = EUSER_1148(auStack_4c0,&local_4cc);
          if (iVar2 == 0) {
            (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&local_474);
            EUSER_1164();
          }
          if (local_4cc != 0) {
            EUSER_809(&DAT_10007434,5);
          }
        }
        else {
          FUN_10000f78(param_1[9],&local_474);
        }
      }
    }
    BLUETOOTH_DLL_16(auStack_4c0,&local_474);
    FUN_10005f6c(auStack_4c0);
    piVar3 = (int *)param_1[0x13];
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10003b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 8))(piVar3,3);
      return;
    }
    param_1[0x13] = 0;
    if (param_1[0x2b] != 2) {
      iVar2 = FUN_1000576c(param_1[0x1d],param_1,param_1[10]);
      param_1[0x13] = iVar2;
    }
  }
  else {
    BLUETOOTH_DLL_9(auStack_4c0);
    EUSER_1283(auStack_498,0x100);
    iVar2 = EUSER_1148(auStack_290,&local_4d0);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1[7] + 0xc))((int *)param_1[7],0xffffffff,auStack_4c0,param_4);
      EUSER_1164();
    }
    if (local_4d0 != 0) {
      EUSER_809(&DAT_10007434,5);
    }
    FUN_10003798(param_1);
  }
  return;
}


//===== FUN_10003bc4 @ 10003bc4  size=420

void FUN_10003bc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined auStack_b0 [76];
  undefined auStack_64 [76];
  
  iVar1 = EUSER_446(param_1 + 0x3c);
  if (param_2 == 0 || iVar1 == -1) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x98);
    iVar1 = EUSER_1148(auStack_64,&local_b4);
    local_bc = local_b4;
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))
                (*(int **)(param_1 + 0x1c),0xffffffff,0xffffffff);
      EUSER_1164();
      local_bc = local_b4;
    }
  }
  else if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 2;
    puVar2 = (undefined4 *)EUSER_119(param_1 + 0x78,iVar1);
    *puVar2 = 0;
    iVar3 = EUSER_1148(auStack_64,&local_b8);
    local_bc = local_b8;
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),iVar1,0);
      EUSER_1164();
      local_bc = local_b8;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x98);
    BLUETOOTH_DLL_16(auStack_64,param_2 + 0x244);
    FUN_10005f6c(auStack_64);
    iVar3 = param_1 + 0x78;
    piVar4 = (int *)EUSER_119(iVar3,iVar1);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)EUSER_119(iVar3,iVar1);
    if (*piVar4 < 0xb) {
      EUSER_84(param_1 + 0x88,iVar1);
      goto LAB_10003d58;
    }
    puVar2 = (undefined4 *)EUSER_119(iVar3,iVar1);
    *puVar2 = 0;
    iVar3 = EUSER_1148(auStack_b0,&local_bc);
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),iVar1,param_3);
      EUSER_1164();
    }
  }
  if (local_bc != 0) {
    EUSER_809(&DAT_10007434,5);
  }
LAB_10003d58:
  FUN_10004168(param_1);
  return;
}


//===== FUN_10003d6c @ 10003d6c  size=180

void FUN_10003d6c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_68;
  undefined auStack_64 [76];
  
  iVar1 = EUSER_446(param_1 + 0xf);
  iVar2 = iVar1 + 1;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (param_4 != 0) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,param_2,param_4);
  }
  else {
    iVar2 = EUSER_1148(auStack_64,&local_68);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],iVar1,param_3);
      EUSER_1164();
    }
    if (local_68 != 0) {
      EUSER_809(&DAT_10007434,5);
    }
  }
  return;
}


//===== FUN_10003e24 @ 10003e24  size=56

void FUN_10003e24(int param_1)

{
  int iVar1;
  
  iVar1 = EUSER_446(param_1 + 0x3c);
  if (iVar1 != -1) {
    FUN_10003e5c(param_1);
  }
  return;
}


//===== FUN_10003e5c @ 10003e5c  size=436

undefined4 FUN_10003e5c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_7c;
  undefined auStack_78 [4];
  undefined auStack_74 [76];
  undefined auStack_28 [8];
  
  uVar5 = 0xffffffff;
  if (0 < param_2) {
    iVar1 = EUSER_266(param_1 + 0x3c);
    if (param_2 < iVar1) {
      piVar2 = (int *)EUSER_119(param_1 + 0x3c,param_2);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0x2b4);
        BLUETOOTH_DLL_16(auStack_28,iVar1 + 0x244);
        uVar5 = FUN_10005f6c(auStack_28);
        FUN_10001a1c(iVar1);
        if (iVar4 == 2) {
          iVar1 = FUN_10001dec(param_1);
          if (((iVar1 == 0) && (*(undefined4 *)(param_1 + 0x38) = 0, *(int *)(param_1 + 0x5c) != 0))
             && (iVar1 = EUSER_1148(auStack_74,auStack_78), iVar1 == 0)) {
            FUN_10004b4c(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x58));
            EUSER_1164();
          }
          if (*(int *)(param_1 + 0x60) == 0) {
            iVar1 = EUSER_1148(auStack_74,&local_7c);
            if (iVar1 == 0) {
              (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
                        (*(int **)(param_1 + 0x1c),param_2,param_3);
              EUSER_1164();
            }
            if (local_7c != 0) {
              EUSER_809(&DAT_10007434,5);
            }
          }
        }
      }
      if (param_4 != 0) {
        piVar2 = (int *)EUSER_119(param_1 + 0x3c,param_2);
        piVar2 = (int *)*piVar2;
        if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10003fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(*piVar2 + 8))(piVar2,3);
          return uVar5;
        }
        puVar3 = (undefined4 *)EUSER_119(param_1 + 0x3c,param_2);
        *puVar3 = 0;
        puVar3 = (undefined4 *)EUSER_119(param_1 + 0x9c,param_2);
        EUSER_1504(*puVar3);
        puVar3 = (undefined4 *)EUSER_119(param_1 + 0x9c,param_2);
        *puVar3 = 0;
        puVar3 = (undefined4 *)EUSER_119(param_1 + 0x78,param_2);
        *puVar3 = 0;
      }
    }
  }
  return uVar5;
}


//===== FUN_10004014 @ 10004014  size=68

void FUN_10004014(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 1; iVar1 = EUSER_266(param_1 + 0x3c), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    FUN_10003e5c(param_1,iVar2,0,param_2);
  }
  return;
}


//===== FUN_10004058 @ 10004058  size=100

int FUN_10004058(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar2 = 1; iVar1 = EUSER_266(param_1 + 0x9c), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    iVar1 = FUN_10001cc0(param_1,iVar2,param_2);
    if ((iVar1 != 0 && iVar1 != -0x24) && (iVar1 != -8 && iVar1 != -1)) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}


//===== FUN_100040c4 @ 100040c4  size=40

void FUN_100040c4(int param_1)

{
  EUSER_943(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_10004014(param_1);
  return;
}


//===== FUN_100040ec @ 100040ec  size=60

undefined4 FUN_100040ec(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 1; iVar1 = EUSER_266(param_1 + 0x9c), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    FUN_10004128(param_1,iVar2);
  }
  return 0;
}


//===== FUN_10004128 @ 10004128  size=64

undefined4 FUN_10004128(int param_1)

{
  EUSER_84(param_1 + 0x88);
  if (*(int *)(param_1 + 0xac) != 2) {
    FUN_1000437c(param_1,2);
  }
  if (*(int *)(param_1 + 0x38) != 1) {
    FUN_10004168(param_1);
  }
  return 0;
}


//===== FUN_10004168 @ 10004168  size=516

int FUN_10004168(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined auStack_60 [76];
  
  iVar1 = EUSER_266(param_1 + 0x88);
  if (iVar1 == 0) {
    return -1;
  }
  piVar2 = (int *)EUSER_119(param_1 + 0x88,0);
  iVar1 = *piVar2;
  EUSER_915(param_1 + 0x88,0);
  if (0 < iVar1) {
    iVar7 = param_1 + 0x9c;
    iVar3 = EUSER_266(iVar7);
    if (iVar1 < iVar3) {
      piVar2 = (int *)EUSER_119(iVar7,iVar1);
      if (*piVar2 != 0) {
        iVar3 = param_1 + 0x3c;
        piVar2 = (int *)EUSER_119(iVar3,iVar1);
        if (*piVar2 != 0) {
          piVar2 = (int *)EUSER_119(iVar3,iVar1);
          if (*(int *)(*piVar2 + 0x2b4) != 2) {
            *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x38) = 1;
            iVar4 = EUSER_1148(auStack_60,&local_64);
            if (iVar4 == 0) {
              puVar5 = (undefined4 *)EUSER_119(iVar3,iVar1);
              puVar6 = (undefined4 *)EUSER_119(iVar7,iVar1);
              FUN_100016e0(*puVar5,*puVar6);
              EUSER_1164();
            }
            if (local_64 == 0) {
              return 0;
            }
            *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x98);
            return local_64;
          }
          local_64 = -0xe;
          iVar3 = EUSER_1148(auStack_60,&local_68);
          local_70 = local_68;
          if (iVar3 == 0) {
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))
                      (*(int **)(param_1 + 0x1c),iVar1,0xfffffff2);
            EUSER_1164();
            local_70 = local_68;
          }
          goto LAB_1000434c;
        }
      }
      local_64 = -0x24;
      iVar3 = EUSER_1148(auStack_60,&local_6c);
      local_70 = local_6c;
      if (iVar3 == 0) {
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),iVar1,0xfffffc16)
        ;
        EUSER_1164();
        local_70 = local_6c;
      }
      goto LAB_1000434c;
    }
  }
  local_64 = -1;
  iVar3 = EUSER_1148(auStack_60,&local_70);
  if (iVar3 == 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),iVar1,0xffffffff);
    EUSER_1164();
  }
LAB_1000434c:
  if (local_70 != 0) {
    EUSER_809(&DAT_10007434,5);
  }
  return local_64;
}


//===== FUN_10004374 @ 10004374  size=8

undefined4 FUN_10004374(int param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}


//===== FUN_1000437c @ 1000437c  size=248

undefined4 FUN_1000437c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_58;
  undefined auStack_54 [76];
  
  local_58 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    if (*(int *)(param_1 + 0x38) == 2) {
      FUN_10003828(param_1);
      return local_58;
    }
    return 0xffffffee;
  }
  *(int *)(param_1 + 0xac) = param_2;
  if (param_2 == 1) {
    if (((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
       (iVar1 = EUSER_1148(auStack_54,&local_58), iVar1 == 0)) {
      FUN_10001c18(param_1);
      EUSER_1164();
    }
  }
  else {
    if (1 < param_2) {
      if (param_2 != 2) {
        return 0;
      }
      FUN_10003828(param_1);
      if (*(int *)(param_1 + 0x2c) == 0) {
        return local_58;
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        return local_58;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        return local_58;
      }
      FUN_10001c60(param_1);
      return local_58;
    }
    if (param_2 != 0) {
      return 0;
    }
  }
  uVar2 = FUN_100036d4(param_1);
  return uVar2;
}


//===== FUN_10004474 @ 10004474  size=180

undefined4 FUN_10004474(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_68;
  int local_64;
  undefined auStack_60 [76];
  
  local_68 = 0;
  iVar1 = FUN_1000466c();
  if (iVar1 < 1) {
    iVar1 = EUSER_1148(auStack_60,&local_68);
    if (iVar1 == 0) {
      FUN_1000452c(param_1,param_2);
      EUSER_1164();
    }
  }
  else {
    local_68 = 0xfffffff5;
    iVar2 = EUSER_1148(auStack_60,&local_64);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))
                (*(int **)(param_1 + 0x1c),iVar1,param_2,0xfffffff5);
      EUSER_1164();
    }
    if (local_64 != 0) {
      EUSER_809(&DAT_10007434,5);
    }
  }
  return local_68;
}


//===== FUN_1000452c @ 1000452c  size=316

void FUN_1000452c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_68;
  undefined auStack_64 [76];
  
  puVar1 = (undefined4 *)EUSER_35(0x230);
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    *puVar1 = *param_2;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    uVar5 = param_2[5];
    uVar6 = param_2[6];
    uVar7 = param_2[7];
    puVar1[4] = param_2[4];
    puVar1[5] = uVar5;
    puVar1[6] = uVar6;
    puVar1[7] = uVar7;
    uVar5 = param_2[9];
    puVar1[8] = param_2[8];
    puVar1[9] = uVar5;
    EUSER_2(puVar1 + 10,param_2 + 10,0x208);
  }
  EUSER_859(puVar1);
  uVar5 = FUN_1000157c(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x28));
  EUSER_828();
  iVar2 = FUN_100046cc(param_1);
  if (iVar2 == -1) {
    EUSER_84(param_1 + 0x9c,0);
    EUSER_627();
    EUSER_84(param_1 + 0x3c,0);
    EUSER_627();
    EUSER_84(param_1 + 0x78,0);
    EUSER_627();
    iVar2 = EUSER_266(param_1 + 0x78);
    iVar2 = iVar2 + -1;
  }
  piVar3 = (int *)EUSER_119(param_1 + 0x9c,iVar2);
  *piVar3 = (int)puVar1;
  puVar1 = (undefined4 *)EUSER_119(param_1 + 0x3c,iVar2);
  *puVar1 = uVar5;
  iVar4 = EUSER_1148(auStack_64,&local_68);
  if (iVar4 == 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),iVar2,param_2);
    EUSER_1164();
  }
  if (local_68 != 0) {
    EUSER_809(&DAT_10007434,5);
  }
  return;
}


//===== FUN_1000466c @ 1000466c  size=96

int FUN_1000466c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  while( true ) {
    iVar1 = EUSER_266(param_1 + 0x9c);
    if (iVar1 <= iVar3) {
      return 0;
    }
    piVar2 = (int *)EUSER_119(param_1 + 0x9c,iVar3);
    if ((*piVar2 != 0) && (iVar1 = EUSER_205(*piVar2,param_2), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


//===== FUN_100046cc @ 100046cc  size=104

int FUN_100046cc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  while( true ) {
    iVar1 = EUSER_266(param_1 + 0x9c);
    if (iVar1 <= iVar3) {
      return -1;
    }
    piVar2 = (int *)EUSER_119(param_1 + 0x9c,iVar3);
    if ((*piVar2 == 0) && (piVar2 = (int *)EUSER_119(param_1 + 0x3c,iVar3), *piVar2 == 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


//===== FUN_10004734 @ 10004734  size=76

int FUN_10004734(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  for (iVar3 = 1; iVar1 = EUSER_266(param_1 + 0x9c), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)EUSER_119(param_1 + 0x9c,iVar3);
    if (*piVar2 != 0) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}


//===== FUN_10004780 @ 10004780  size=84

undefined4 FUN_10004780(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  for (iVar3 = 0; iVar1 = EUSER_265(param_1 + 0xb8), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    uVar2 = EUSER_112(param_1 + 0xb8,iVar3);
    iVar1 = EUSER_205(uVar2,param_2);
    if (iVar1 == 0) {
      uVar4 = 1;
    }
  }
  return uVar4;
}


//===== FUN_100047d4 @ 100047d4  size=124

void FUN_100047d4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar1 = EUSER_265(param_1 + 0xd0);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        puVar2 = (undefined4 *)EUSER_112(param_1 + 0xd0,iVar1);
        FUN_10003e5c(param_1,*puVar2,0,puVar2[1]);
        EUSER_912(param_1 + 0xd0,iVar1);
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
    }
  }
  else {
    FUN_10001d70(param_1,0);
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return;
}


//===== FUN_10004854 @ 10004854  size=104

void FUN_10004854(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = param_2;
  local_c = param_3;
  EUSER_83(param_1 + 0xd0);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 4;
    }
    EUSER_979(iVar1);
    local_14 = param_1 + 8;
    EUSER_926(&local_14,0);
  }
  return;
}


//===== FUN_100048bc @ 100048bc  size=100

void FUN_100048bc(int param_1)

{
  int iVar1;
  int local_c;
  
  EUSER_935(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe8) = 1;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 4;
    }
    EUSER_979(iVar1);
    local_c = param_1 + 8;
    EUSER_926(&local_c,0);
  }
  return;
}


//===== FUN_10004920 @ 10004920  size=80

undefined4 * FUN_10004920(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1395(param_1,0);
  *param_1 = &DAT_10007668;
  ESOCK_209(param_1 + 6);
  ESOCK_217(param_1 + 7);
  EUSER_1432(param_1 + 0x13,4,4);
  param_1[0x17] = param_2;
  return param_1;
}


//===== FUN_10004978 @ 10004978  size=72

int FUN_10004978(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x60);
  if (iVar1 != 0) {
    iVar1 = FUN_10004920(iVar1,param_1);
  }
  EUSER_858(iVar1);
  EUSER_13(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_100049c0 @ 100049c0  size=56

void FUN_100049c0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_10007668;
  if (param_1[0x16] != 0) {
    EUSER_152();
  }
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_100049fc @ 100049fc  size=116

void FUN_100049fc(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x58)) {
  default:
    return;
  case 1:
  case 2:
    goto switchD_10004a10_caseD_1;
  case 3:
    if (*(int *)(param_1 + 4) == 0) {
      ESOCK_102(param_1 + 0x1c,0xf,param_1 + 4,param_1 + 0x4c,0x1010);
      *(undefined4 *)(param_1 + 0x58) = 2;
      EUSER_979(param_1);
      return;
    }
switchD_10004a10_caseD_1:
    ESOCK_45(param_1 + 0x1c);
    EUSER_172(param_1 + 0x18);
    return;
  }
}


//===== FUN_10004a84 @ 10004a84  size=40

void FUN_10004a84(int param_1)

{
  ESOCK_45(param_1 + 0x1c);
  EUSER_172(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}


//===== FUN_10004aac @ 10004aac  size=152

void FUN_10004aac(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    EUSER_809(&UNK_10007448,0);
  }
  ESOCK_48(param_1 + 0x18,8);
  EUSER_627();
  ESOCK_129(param_1 + 0x1c,param_1 + 0x18,0x101,3,0x100);
  EUSER_627();
  ESOCK_102(param_1 + 0x1c,0xe,param_1 + 4,param_2,0x1010);
  *(undefined4 *)(param_1 + 0x58) = 1;
  EUSER_979(param_1);
  return;
}


//===== FUN_10004b4c @ 10004b4c  size=180

void FUN_10004b4c(int param_1,undefined4 param_2)

{
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1:
    *(undefined4 *)(param_1 + 0x54) = param_2;
    *(undefined4 *)(param_1 + 0x58) = 3;
    break;
  case 2:
    EUSER_152(param_1);
  case 0:
    ESOCK_48(param_1 + 0x18,8);
    EUSER_627();
    ESOCK_129(param_1 + 0x1c,param_1 + 0x18,0x101,3,0x100);
    EUSER_627();
    *(undefined4 *)(param_1 + 0x54) = param_2;
    ESOCK_102(param_1 + 0x1c,0xf,param_1 + 4,param_1 + 0x4c,0x1010);
    *(undefined4 *)(param_1 + 0x58) = 2;
    EUSER_979(param_1);
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  return;
}


//===== FUN_10004c14 @ 10004c14  size=36

void FUN_10004c14(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10004aac();
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x58) = 3;
  return;
}


//===== FUN_10004c38 @ 10004c38  size=180

void FUN_10004c38(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined auStack_18 [4];
  
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1:
  case 3:
    EUSER_152(param_1);
    break;
  case 2:
    EUSER_152(param_1);
  case 0:
    iVar2 = param_1 + 0x18;
    ESOCK_48(iVar2,8);
    EUSER_627();
    iVar1 = param_1 + 0x1c;
    ESOCK_129(iVar1,iVar2,0x101,3,0x100);
    EUSER_627();
    *(undefined4 *)(param_1 + 0x54) = param_2;
    ESOCK_102(iVar1,0xf,auStack_18,param_1 + 0x4c,0x1010);
    EUSER_1210(auStack_18);
    ESOCK_45(iVar1);
    EUSER_172(iVar2);
  }
  return;
}


//===== FUN_10004d00 @ 10004d00  size=80

int FUN_10004d00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x2a0);
  if (iVar1 != 0) {
    iVar1 = FUN_10004d50(iVar1,param_1,param_2);
  }
  EUSER_858(iVar1);
  EUSER_13(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10004d50 @ 10004d50  size=168

undefined4 * FUN_10004d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_1395(param_1,0x14);
  *param_1 = &DAT_100077e4;
  ESOCK_209(param_1 + 6);
  param_1[7] = 0;
  param_1[8] = 0;
  BLUETOOTH_DLL_15(param_1 + 9);
  EUSER_1432(param_1 + 0x13,0x234,0x234);
  if (param_1 + 0x15 != (undefined4 *)0x0) {
    EUSER_1283(param_1 + 0x15,0x100);
    ESOCK_218(param_1 + 0x97);
    param_1[0xa1] = 0;
  }
  param_1[0xa2] = param_2;
  param_1[0xa3] = 0;
  param_1[0xa4] = param_3;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  BTDEVICE_63(param_1 + 0xa7,0x200,2,1);
  return param_1;
}


//===== FUN_10004e00 @ 10004e00  size=72

void FUN_10004e00(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100077e4;
  if (param_1[2] != 0) {
    EUSER_152();
  }
  ESOCK_42(param_1 + 7);
  EUSER_172(param_1 + 6);
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_10004e4c @ 10004e4c  size=92

void FUN_10004e4c(int param_1)

{
  if (*(int *)(param_1 + 0x28c) == 1) {
    FUN_10005174(param_1);
  }
  else if (*(int *)(param_1 + 0x28c) == 2) {
    *(undefined4 *)(param_1 + 0x298) = 0;
    ESOCK_34(param_1 + 0x1c);
    ESOCK_42(param_1 + 0x1c);
    EUSER_172(param_1 + 0x18);
    EUSER_1113();
  }
  return;
}


//===== FUN_10004ed8 @ 10004ed8  size=68

undefined4 FUN_10004ed8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x298) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    *(undefined4 *)(param_1 + 0x294) = 1;
    if (*(int *)(param_1 + 8) != 0) {
      ESOCK_34(param_1 + 0x1c);
    }
  }
  return uVar1;
}


//===== FUN_10004f1c @ 10004f1c  size=200

int FUN_10004f1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_60;
  undefined auStack_5c [76];
  
  local_60 = 0;
  if (*(int *)(param_1 + 0x298) == 0) {
    *(undefined4 *)(param_1 + 0x298) = 1;
    *(undefined4 *)(param_1 + 0x294) = 0;
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      FUN_100050e4(param_1);
      EUSER_1164();
    }
    if (local_60 == 0) {
      uVar2 = FUN_10005374(param_1);
      iVar3 = param_1 + 0x24;
      iVar1 = FUN_10007108(iVar3);
      *(undefined4 *)(iVar1 + 8) = uVar2;
      iVar1 = FUN_10007108(iVar3);
      *(undefined *)(iVar1 + 0xc) = 3;
      *(undefined4 *)(param_1 + 0x28c) = 1;
      ESOCK_77(param_1 + 0x1c,iVar3,param_1 + 0x4c,param_1 + 4);
      EUSER_979(param_1);
    }
  }
  else {
    EUSER_809(&DAT_1000747c);
  }
  return local_60;
}


//===== FUN_10004fe8 @ 10004fe8  size=248

int FUN_10004fe8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_68 [4];
  undefined auStack_64 [4];
  int local_60;
  undefined auStack_5c [76];
  
  local_60 = 0;
  if (*(int *)(param_1 + 0x298) == 0) {
    *(undefined4 *)(param_1 + 0x298) = 1;
    *(undefined4 *)(param_1 + 0x294) = 0;
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      FUN_100050e4(param_1);
      EUSER_1164();
    }
    if (local_60 == 0) {
      iVar1 = EUSER_1148(auStack_5c,auStack_64);
      if (iVar1 == 0) {
        BTENG_11(auStack_68);
        EUSER_1164();
      }
      iVar3 = param_1 + 0x24;
      iVar1 = FUN_10007108(iVar3);
      *(undefined *)(iVar1 + 0xc) = 0xb;
      uVar2 = FUN_10005374(param_1);
      iVar1 = FUN_10007108(iVar3);
      *(undefined4 *)(iVar1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0x28c) = 2;
      ESOCK_77(param_1 + 0x1c,iVar3,param_1 + 0x4c,param_1 + 4);
      EUSER_979(param_1);
      EUSER_1107();
      local_60 = FUN_10004f1c(param_1);
    }
  }
  else {
    EUSER_809(&DAT_1000747c);
  }
  return local_60;
}


//===== FUN_100050e4 @ 100050e4  size=140

void FUN_100050e4(int param_1)

{
  int iVar1;
  undefined auStack_c8 [8];
  undefined auStack_c0 [72];
  undefined auStack_78 [72];
  undefined4 local_30;
  undefined4 local_28;
  undefined auStack_24 [24];
  
  EUSER_1283(auStack_78,0x20);
  EUSER_1422(auStack_24);
  iVar1 = param_1 + 0x18;
  ESOCK_48(iVar1,8);
  EUSER_627();
  EUSER_1407(auStack_c8,L"BTLinkManager");
  EUSER_1282(auStack_c0,auStack_c8,0x20);
  ESOCK_62(iVar1,auStack_c0,auStack_78);
  EUSER_627();
  ESOCK_124(param_1 + 0x1c,iVar1,local_30,local_28);
  EUSER_627();
  return;
}


//===== FUN_10005174 @ 10005174  size=504

void FUN_10005174(int param_1)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int local_2ec;
  int local_2e8;
  undefined auStack_2e4 [76];
  undefined auStack_298 [40];
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined auStack_248 [36];
  undefined auStack_224 [520];
  
  if ((*(int *)(param_1 + 4) == -0x19) || (*(int *)(param_1 + 0x294) != 0)) {
    ESOCK_34(param_1 + 0x1c);
    ESOCK_42(param_1 + 0x1c);
    EUSER_172(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x298) = 0;
    *(undefined4 *)(param_1 + 0x294) = 0;
    BLUETOOTH_DLL_9(&uStack_24c);
    EUSER_1283(auStack_224,0x100);
    iVar6 = EUSER_1148(auStack_298,&local_2e8);
    if (iVar6 == 0) {
      (**(code **)(**(int **)(param_1 + 0x288) + 8))
                (*(int **)(param_1 + 0x288),&uStack_24c,0xffffffe7);
      EUSER_1164();
    }
    if (local_2e8 != 0) {
      EUSER_809(&DAT_1000747c,1);
    }
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      BLUETOOTH_DLL_1(auStack_298,(undefined4 *)(param_1 + 0x25c));
      iVar6 = FUN_10007108(auStack_298);
      uVar2 = *(ushort *)(iVar6 + 2);
      iVar6 = param_1 + 0x29c;
      uVar4 = BTDEVICE_34(iVar6);
      uVar5 = BTDEVICE_34(iVar6);
      if ((uVar2 & uVar4) == uVar5) {
        iVar7 = FUN_10007108(auStack_298);
        cVar1 = *(char *)(iVar7 + 4);
        cVar3 = BTDEVICE_33(iVar6);
        if (cVar1 == cVar3) {
          iVar7 = FUN_10007108(auStack_298);
          cVar1 = *(char *)(iVar7 + 5);
          cVar3 = BTDEVICE_35(iVar6);
          if (cVar1 == cVar3) {
            local_270 = *(undefined4 *)(param_1 + 0x25c);
            uStack_26c = *(undefined4 *)(param_1 + 0x260);
            uStack_268 = *(undefined4 *)(param_1 + 0x264);
            uStack_264 = *(undefined4 *)(param_1 + 0x268);
            local_260 = *(undefined4 *)(param_1 + 0x26c);
            uStack_25c = *(undefined4 *)(param_1 + 0x270);
            uStack_258 = *(undefined4 *)(param_1 + 0x274);
            uStack_254 = *(undefined4 *)(param_1 + 0x278);
            local_250 = *(undefined4 *)(param_1 + 0x27c);
            uStack_24c = *(undefined4 *)(param_1 + 0x280);
            EUSER_2(auStack_248,param_1 + 0x54,0x208);
            iVar6 = EUSER_1148(auStack_2e4,&local_2ec);
            if (iVar6 == 0) {
              (**(code **)(**(int **)(param_1 + 0x288) + 8))(*(int **)(param_1 + 0x288),&local_270);
              EUSER_1164();
            }
            if (local_2ec != 0) {
              EUSER_809(&DAT_1000747c,1);
            }
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x28c) = 1;
    ESOCK_118(param_1 + 0x1c,param_1 + 0x4c,param_1 + 4);
    EUSER_979(param_1);
  }
  return;
}


//===== FUN_10005374 @ 10005374  size=120

undefined4 FUN_10005374(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_60;
  int local_5c;
  undefined auStack_58 [76];
  
  iVar1 = EUSER_1148(auStack_58,&local_5c);
  if (iVar1 == 0) {
    BTENG_24(&local_60);
    EUSER_627();
    EUSER_1164();
  }
  uVar2 = 0x9e8b33;
  if ((local_5c == 0) && (local_60 == 0)) {
    uVar2 = 0x9e8b00;
  }
  return uVar2;
}


//===== FUN_100053f4 @ 100053f4  size=140

undefined4 * FUN_100053f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_1395(param_1,0x14);
  *param_1 = &DAT_10007710;
  param_1[6] = 0;
  ESOCK_209(param_1 + 7);
  param_1[8] = 0;
  param_1[9] = param_2;
  param_1[10] = 0;
  ESOCK_217(param_1 + 0xb);
  param_1[0x17] = param_3;
  EUSER_1431(param_1 + 0x19,2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  EUSER_1366(param_1 + 0x1e,0,0);
  EUSER_1347(param_1 + 0x21);
  ESOCK_218(param_1 + 0x25);
  return param_1;
}


//===== FUN_10005484 @ 10005484  size=100

void FUN_10005484(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_10007710;
  EUSER_152();
  FUN_100071c0(param_1 + 0x21);
  EUSER_1504(param_1[0x1c]);
  param_1[0x1c] = 0;
  EUSER_1504(param_1[0x1d]);
  param_1[0x1d] = 0;
  EUSER_316(param_1);
  FUN_10005f30(param_1);
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_100054f0 @ 100054f0  size=80

int FUN_100054f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0xc0);
  if (iVar1 != 0) {
    iVar1 = FUN_100053f4(iVar1,param_1,param_2);
  }
  EUSER_858(iVar1);
  EUSER_13(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10005540 @ 10005540  size=96

undefined4 FUN_10005540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100054f0(param_2,param_3);
  EUSER_858();
  iVar2 = FUN_100057bc(uVar1,0x101,1,3);
  if (iVar2 != 0) {
    EUSER_630();
  }
  iVar2 = FUN_100058e0(uVar1,param_1);
  if (iVar2 != 0) {
    EUSER_630();
  }
  EUSER_828();
  return uVar1;
}


//===== FUN_100055a4 @ 100055a4  size=316

undefined4 FUN_100055a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined *local_74;
  undefined auStack_70 [8];
  undefined auStack_68 [16];
  undefined auStack_58 [8];
  undefined auStack_50 [16];
  undefined auStack_40 [40];
  
  uVar1 = FUN_100054f0(param_1,param_3);
  EUSER_858();
  iVar2 = FUN_100057bc(uVar1,0x101,1,3);
  if (iVar2 != 0) {
    EUSER_630(iVar2);
  }
  BLUETOOTH_DLL_9(auStack_40);
  ESOCK_181(auStack_40,param_2);
  iVar2 = FUN_10005828(uVar1,auStack_40);
  if (iVar2 != 0) {
    EUSER_630(iVar2);
  }
  iVar2 = FUN_10005820(uVar1,param_4);
  if (iVar2 != 0) {
    EUSER_630(iVar2);
  }
  BTMANCLIENT_69(auStack_80);
  BTMANCLIENT_17(auStack_80);
  EUSER_627();
  local_7c = 0;
  local_78 = 0;
  local_74 = &DAT_10007770;
  EUSER_1432(auStack_70,0x10,0x10);
  BTMANCLIENT_61(auStack_68);
  EUSER_1432(auStack_58,0x10,0x10);
  BTMANCLIENT_61(auStack_50);
  BTMANCLIENT_33(&local_7c,auStack_80);
  EUSER_627();
  iVar2 = FUN_100056ec(&local_7c,0x23456789,param_2);
  BTMANCLIENT_15(&local_7c);
  EUSER_172(auStack_80);
  if (iVar2 != 0) {
    EUSER_630(iVar2);
  }
  EUSER_828();
  return uVar1;
}


//===== FUN_100056ec @ 100056ec  size=124

undefined4 FUN_100056ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined auStack_1c [16];
  
  BTMANCLIENT_62(auStack_1c,param_2,0x1013,param_3);
  BTMANCLIENT_40(auStack_1c,0);
  BTMANCLIENT_51(auStack_1c,0);
  BTMANCLIENT_43(auStack_1c,0);
  BTMANCLIENT_47(auStack_1c,0);
  BTMANCLIENT_37(param_1,auStack_1c,&local_20);
  EUSER_1210(&local_20);
  return local_20;
}


//===== FUN_1000576c @ 1000576c  size=80

undefined4 FUN_1000576c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    EUSER_628(0);
  }
  uVar1 = FUN_100054f0(param_2,param_3);
  EUSER_858();
  iVar2 = FUN_10005850(param_1,uVar1);
  if (iVar2 != 0) {
    EUSER_630();
  }
  EUSER_828();
  return uVar1;
}


//===== FUN_100057bc @ 100057bc  size=100

void FUN_100057bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = ESOCK_48(param_1 + 0x1c,8);
  *(undefined4 *)(param_1 + 0x20) = 1;
  if (iVar1 == 0) {
    ESOCK_129(param_1 + 0x2c,param_1 + 0x1c,param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


//===== FUN_10005820 @ 10005820  size=20

void FUN_10005820(int param_1)

{
  ESOCK_106(param_1 + 0x2c);
  return;
}


//===== FUN_10005828 @ 10005828  size=40

void FUN_10005828(int param_1)

{
  EUSER_246(param_1 + 0x94);
  ESOCK_23(param_1 + 0x2c,param_1 + 0x94);
  return;
}


//===== FUN_10005850 @ 10005850  size=144

int FUN_10005850(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = -8;
  if (param_2 != (int *)0x0) {
    iVar1 = ESOCK_127(param_2 + 0xb,param_1 + 0x1c);
  }
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      *(int **)(param_1 + 0x60) = param_2;
      ESOCK_223(param_1 + 0x2c,param_2 + 0xb,param_1 + 4);
      EUSER_979(param_1);
    }
    else {
      iVar1 = -0xe;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 8))(param_2,3);
      }
    }
  }
  return iVar1;
}


//===== FUN_100058e0 @ 100058e0  size=84

undefined4 FUN_100058e0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 2;
    EUSER_246(param_1 + 0x94);
    ESOCK_49(param_1 + 0x2c,param_1 + 0x94,param_1 + 4);
    EUSER_979(param_1);
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


//===== FUN_10005934 @ 10005934  size=260

int FUN_10005934(int param_1,short *param_2)

{
  int iVar1;
  undefined auStack_38 [12];
  undefined auStack_2c [14];
  short local_1e;
  
  if (*(int *)(param_1 + 8) == 0) {
    local_1e = *param_2;
    if (local_1e == 0) {
      iVar1 = -6;
    }
    else {
      EUSER_1367(auStack_2c,&local_1e,2,2);
      *(undefined4 *)(param_1 + 0x18) = 6;
      ESOCK_201(param_1 + 0x2c,auStack_2c,param_1 + 4);
      EUSER_979(param_1);
      EUSER_1107();
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 6;
        ESOCK_201(param_1 + 0x2c,param_2,param_1 + 4);
        EUSER_979(param_1);
        EUSER_1107();
        if (*(int *)(param_1 + 4) == 0) {
          EUSER_1431(auStack_38,2);
          *(undefined4 *)(param_1 + 0x18) = 8;
          ESOCK_149(param_1 + 0x2c,auStack_38,param_1 + 4);
          EUSER_979(param_1);
          EUSER_1107();
        }
        iVar1 = *(int *)(param_1 + 4);
      }
    }
  }
  else {
    iVar1 = -0xe;
  }
  return iVar1;
}


//===== FUN_10005a38 @ 10005a38  size=232

int FUN_10005a38(int param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_74;
  ushort local_6e;
  undefined auStack_6c [12];
  undefined auStack_60 [64];
  
  local_74 = 0;
  local_6e = *param_2;
  if (local_6e == 0) {
    local_74 = -6;
  }
  else {
    uVar2 = 0;
    iVar1 = EUSER_1148(auStack_6c,&local_74);
    if (iVar1 == 0) {
      uVar2 = EUSER_729(local_6e + 2);
      EUSER_1164();
    }
    if (local_74 == 0) {
      EUSER_317(auStack_6c,uVar2);
      EUSER_1367(auStack_60,&local_6e,2,2);
      EUSER_87(auStack_6c,auStack_60);
      EUSER_87(auStack_6c,param_2);
      EUSER_84(param_1 + 0x84,uVar2);
      if (*(int *)(param_1 + 8) == 0) {
        FUN_10005b20(param_1);
      }
    }
  }
  return local_74;
}


//===== FUN_10005b20 @ 10005b20  size=88

void FUN_10005b20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = EUSER_266(param_1 + 0x84);
  if (0 < iVar1) {
    puVar2 = (undefined4 *)EUSER_119(param_1 + 0x84,0);
    ESOCK_201(param_1 + 0x2c,*puVar2,param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 5;
    EUSER_979(param_1);
  }
  return;
}


//===== FUN_10005b78 @ 10005b78  size=72

undefined4 FUN_10005b78(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    ESOCK_149(param_1 + 0x2c,param_1 + 100,param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 3;
    EUSER_979(param_1);
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


//===== FUN_10005bc0 @ 10005bc0  size=12

undefined4 FUN_10005bc0(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xbc) = 1;
  uVar1 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    ESOCK_149(param_1 + 0x2c,param_1 + 100,param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 3;
    EUSER_979(param_1);
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


//===== FUN_10005bcc @ 10005bcc  size=96

void FUN_10005bcc(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 1:
    ESOCK_25(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x60) = 0;
    break;
  case 2:
    ESOCK_27(param_1 + 0x2c);
    break;
  case 3:
  case 4:
    ESOCK_29(param_1 + 0x2c);
    break;
  case 5:
  case 6:
    ESOCK_32(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


//===== FUN_10005c44 @ 10005c44  size=692

void FUN_10005c44(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined auStack_28 [8];
  undefined auStack_20 [8];
  undefined auStack_18 [8];
  
  puVar7 = auStack_28;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 1:
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 4) == 0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x10))
                (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x60),
                 *(undefined4 *)(param_1 + 4));
    }
    else {
      piVar2 = *(int **)(param_1 + 0x60);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,3);
      }
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
              (*(int **)(param_1 + 0x24),param_1,*(undefined4 *)(param_1 + 4));
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 4) == 0) {
      psVar5 = (short *)EUSER_855(param_1 + 100);
      sVar1 = *psVar5;
      if (sVar1 == 0) {
        return;
      }
      EUSER_1504(*(undefined4 *)(param_1 + 0x70));
      EUSER_1504(*(undefined4 *)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      uVar6 = EUSER_35(sVar1);
      *(undefined4 *)(param_1 + 0x70) = uVar6;
      iVar3 = EUSER_35(0xc);
      if (iVar3 != 0) {
        iVar3 = EUSER_1367(iVar3,*(undefined4 *)(param_1 + 0x70),sVar1,sVar1);
      }
      *(int *)(param_1 + 0x74) = iVar3;
      ESOCK_149(param_1 + 0x2c,iVar3,param_1 + 4);
      *(undefined4 *)(param_1 + 0x18) = 4;
      EUSER_979(param_1);
      return;
    }
    iVar3 = **(int **)(param_1 + 0x24);
    EUSER_1385(auStack_18,&DAT_10007498);
    uVar6 = *(undefined4 *)(param_1 + 0x24);
    puVar7 = auStack_18;
    goto LAB_10005ee8;
  case 4:
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 0xbc) != 0) {
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0x18) = 7;
        ESOCK_201(param_1 + 0x2c,&DAT_100074bc);
        EUSER_979(param_1);
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 8))
                (*(int **)(param_1 + 0x24),param_1,*(undefined4 *)(param_1 + 0x74),0);
      return;
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0x18) = 7;
      EUSER_1385(auStack_20,&DAT_1000749c,param_1 + 4);
      ESOCK_201(param_1 + 0x2c,auStack_20,param_1 + 4);
      EUSER_979(param_1);
    }
    iVar3 = **(int **)(param_1 + 0x24);
    EUSER_1385(auStack_28,&DAT_10007498);
    uVar6 = *(undefined4 *)(param_1 + 0x24);
LAB_10005ee8:
    (**(code **)(iVar3 + 8))(uVar6,param_1,puVar7,*(undefined4 *)(param_1 + 4));
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar8 = param_1 + 0x84;
    iVar3 = EUSER_266(iVar8);
    if (0 < iVar3) {
      puVar4 = (undefined4 *)EUSER_119(iVar8,0);
      EUSER_1504(*puVar4);
      EUSER_915(iVar8,0);
    }
    FUN_10005b20(param_1);
    break;
  case 6:
  case 8:
    *(undefined4 *)(param_1 + 0x18) = 0;
    EUSER_1113();
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


//===== FUN_10005f30 @ 10005f30  size=60

void FUN_10005f30(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
    ESOCK_45(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x20) != 0) {
      EUSER_172(param_1 + 0x1c);
    }
  }
  return;
}


//===== FUN_10005f6c @ 10005f6c  size=216

int FUN_10005f6c(undefined4 *param_1)

{
  int iVar1;
  int local_58;
  undefined auStack_54 [4];
  undefined auStack_50 [48];
  undefined auStack_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined local_10;
  
  EUSER_1432(auStack_20,0xc,0xc);
  BLUETOOTH_DLL_6(&local_18);
  local_18 = *param_1;
  uStack_14 = param_1[1];
  local_10 = 0x13;
  ESOCK_209(auStack_54);
  iVar1 = ESOCK_48(auStack_54,8);
  if (iVar1 == 0) {
    ESOCK_217(auStack_50);
    iVar1 = ESOCK_129(auStack_50,auStack_54,0x101,3,0x100);
    if (iVar1 == 0) {
      ESOCK_102(auStack_50,0,&local_58,auStack_20,0x1011);
      EUSER_1210(&local_58);
      if (local_58 != 0) {
        iVar1 = local_58;
      }
      ESOCK_45(auStack_50);
    }
    EUSER_172(auStack_54);
  }
  return iVar1;
}


//===== FUN_10006048 @ 10006048  size=264

int FUN_10006048(void)

{
  int iVar1;
  int local_94;
  undefined auStack_90 [4];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined auStack_84 [40];
  undefined auStack_5c [48];
  undefined auStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined local_1c;
  
  EUSER_1432(auStack_2c,0xc,0xc);
  BLUETOOTH_DLL_6(&local_24);
  ESOCK_209(auStack_90);
  iVar1 = ESOCK_48(auStack_90,8);
  if (iVar1 == 0) {
    ESOCK_217(auStack_5c);
    iVar1 = ESOCK_129(auStack_5c,auStack_90,0x101,3,0x100);
    if (iVar1 == 0) {
      BLUETOOTH_DLL_9(auStack_84);
      ESOCK_177(auStack_5c,3);
      ESOCK_108(auStack_5c,auStack_84);
      BLUETOOTH_DLL_16(&local_8c,auStack_84);
      local_24 = local_8c;
      uStack_20 = uStack_88;
      local_1c = 0x13;
      ESOCK_102(auStack_5c,0,&local_94,auStack_2c,0x1011);
      EUSER_1210(&local_94);
      if (local_94 != 0) {
        iVar1 = local_94;
      }
      ESOCK_45(auStack_5c);
    }
    EUSER_172(auStack_90);
  }
  return iVar1;
}


//===== FUN_10006154 @ 10006154  size=144

undefined4 FUN_10006154(void)

{
  undefined4 local_40;
  undefined auStack_3c [4];
  undefined auStack_38 [48];
  
  ESOCK_209(auStack_3c);
  ESOCK_217(auStack_38);
  local_40 = 0;
  ESOCK_48(auStack_3c,8);
  EUSER_627();
  ESOCK_129(auStack_38,auStack_3c,0x101,1,3);
  EUSER_627();
  ESOCK_88(auStack_38,1,0x1013,&local_40);
  EUSER_627();
  ESOCK_45(auStack_38);
  EUSER_172(auStack_3c);
  return local_40;
}


//===== FUN_100061ec @ 100061ec  size=276

int FUN_100061ec(undefined4 param_1)

{
  int iVar1;
  int local_114;
  undefined auStack_110 [8];
  undefined auStack_108 [4];
  undefined auStack_104 [72];
  undefined auStack_bc [8];
  undefined auStack_b4 [8];
  undefined auStack_ac [84];
  undefined auStack_58 [24];
  undefined auStack_40 [48];
  
  ESOCK_217(auStack_40);
  ESOCK_209(auStack_108);
  EUSER_1283(auStack_ac,0x20);
  EUSER_1422(auStack_58);
  EUSER_1432(auStack_bc,8,8);
  BLUETOOTH_DLL_6(auStack_b4);
  iVar1 = ESOCK_48(auStack_108,8);
  if (iVar1 == 0) {
    EUSER_1407(auStack_110,L"BTLinkManager");
    EUSER_1282(auStack_104,auStack_110,0x20);
    iVar1 = ESOCK_62(auStack_108,auStack_104,auStack_ac);
    if (iVar1 == 0) {
      iVar1 = ESOCK_129(auStack_40,auStack_108,0x101,3,0x100);
      ESOCK_102(auStack_40,0x19,&local_114,auStack_bc,0x1010);
      EUSER_1210(&local_114);
      if (local_114 != 0) {
        iVar1 = local_114;
      }
      ESOCK_45(auStack_40);
    }
    EUSER_172(auStack_108);
  }
  BLUETOOTH_DLL_2(param_1,auStack_b4);
  return iVar1;
}


//===== FUN_10006308 @ 10006308  size=112

undefined4 FUN_10006308(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined auStack_10 [4];
  
  ESOCK_209(auStack_10);
  ESOCK_48(auStack_10,8);
  local_18 = 0;
  local_14 = 0;
  ESOCK_124(&local_18,auStack_10,0x101,0x99);
  uVar1 = ESOCK_85(&local_18,param_1);
  EUSER_172(auStack_10);
  return uVar1;
}


//===== E32Main @ 1000637c  size=32

void E32Main(undefined4 *param_1)

{
  param_1[4] = &DAT_10007680;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


//===== FUN_10007108 @ 10007108  size=8

int FUN_10007108(int param_1)

{
  return param_1 + 0x18;
}


//===== FUN_10007110 @ 10007110  size=76

void FUN_10007110(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = EUSER_266();
  *param_1 = 0;
  iVar2 = 0;
  puVar3 = (undefined4 *)param_1[1];
  if (0 < iVar1) {
    do {
      EUSER_1504(*puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  EUSER_943(param_1);
  return;
}


//===== FUN_1000715c @ 1000715c  size=100

void FUN_1000715c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = EUSER_266();
  piVar2 = (int *)param_1[1];
  *param_1 = 0;
  iVar1 = 0;
  if (0 < (int)uVar3) {
    do {
      if ((int *)*piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000719c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)*piVar2 + 8))();
        return;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar3);
  }
  EUSER_943(param_1,(int)((ulonglong)uVar3 >> 0x20));
  return;
}


//===== FUN_100071c0 @ 100071c0  size=76

void FUN_100071c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = EUSER_266();
  *param_1 = 0;
  iVar2 = 0;
  puVar3 = (undefined4 *)param_1[1];
  if (0 < iVar1) {
    do {
      EUSER_1504(*puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  EUSER_943(param_1);
  return;
}


//===== FUN_1000720c @ 1000720c  size=88

void FUN_1000720c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= iVar1) {
      EUSER_939(param_1,param_2);
      return;
    }
    uVar2 = EUSER_116(param_1,iVar1);
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int *)*(int *)uVar2 != (int *)0x0) break;
    iVar1 = iVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x10007248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*(int *)uVar2 + 8))();
  return;
}


//===== BAFL_7 @ 10300000  size=4

void BAFL_7(void)

{
  return;
}


//===== BAFL_27 @ 10300008  size=4

void BAFL_27(void)

{
  return;
}


//===== BAFL_58 @ 10300010  size=4

void BAFL_58(void)

{
  return;
}


//===== BAFL_120 @ 10300018  size=4

void BAFL_120(void)

{
  return;
}


//===== BLUETOOTH.DLL_1 @ 10300020  size=4

void BLUETOOTH_DLL_1(void)

{
  return;
}


//===== BLUETOOTH.DLL_2 @ 10300028  size=4

void BLUETOOTH_DLL_2(void)

{
  return;
}


//===== BLUETOOTH.DLL_6 @ 10300030  size=4

void BLUETOOTH_DLL_6(void)

{
  return;
}


//===== BLUETOOTH.DLL_9 @ 10300038  size=4

void BLUETOOTH_DLL_9(void)

{
  return;
}


//===== BLUETOOTH.DLL_15 @ 10300040  size=4

void BLUETOOTH_DLL_15(void)

{
  return;
}


//===== BLUETOOTH.DLL_16 @ 10300048  size=4

void BLUETOOTH_DLL_16(void)

{
  return;
}


//===== BLUETOOTH.DLL_17 @ 10300050  size=4

void BLUETOOTH_DLL_17(void)

{
  return;
}


//===== BLUETOOTH.DLL_23 @ 10300058  size=4

void BLUETOOTH_DLL_23(void)

{
  return;
}


//===== BTDEVICE_33 @ 10300060  size=4

void BTDEVICE_33(void)

{
  return;
}


//===== BTDEVICE_34 @ 10300068  size=4

void BTDEVICE_34(void)

{
  return;
}


//===== BTDEVICE_35 @ 10300070  size=4

void BTDEVICE_35(void)

{
  return;
}


//===== BTDEVICE_63 @ 10300078  size=4

void BTDEVICE_63(void)

{
  return;
}


//===== BTENG_11 @ 10300080  size=4

void BTENG_11(void)

{
  return;
}


//===== BTENG_22 @ 10300088  size=4

void BTENG_22(void)

{
  return;
}


//===== BTENG_24 @ 10300090  size=4

void BTENG_24(void)

{
  return;
}


//===== BTENG_31 @ 10300098  size=4

void BTENG_31(void)

{
  return;
}


//===== BTENG_47 @ 103000a0  size=4

void BTENG_47(void)

{
  return;
}


//===== BTENG_48 @ 103000a8  size=4

void BTENG_48(void)

{
  return;
}


//===== BTMANCLIENT_15 @ 103000b0  size=4

void BTMANCLIENT_15(void)

{
  return;
}


//===== BTMANCLIENT_17 @ 103000b8  size=4

void BTMANCLIENT_17(void)

{
  return;
}


//===== BTMANCLIENT_33 @ 103000c0  size=4

void BTMANCLIENT_33(void)

{
  return;
}


//===== BTMANCLIENT_37 @ 103000c8  size=4

void BTMANCLIENT_37(void)

{
  return;
}


//===== BTMANCLIENT_40 @ 103000d0  size=4

void BTMANCLIENT_40(void)

{
  return;
}


//===== BTMANCLIENT_43 @ 103000d8  size=4

void BTMANCLIENT_43(void)

{
  return;
}


//===== BTMANCLIENT_47 @ 103000e0  size=4

void BTMANCLIENT_47(void)

{
  return;
}


//===== BTMANCLIENT_51 @ 103000e8  size=4

void BTMANCLIENT_51(void)

{
  return;
}


//===== BTMANCLIENT_61 @ 103000f0  size=4

void BTMANCLIENT_61(void)

{
  return;
}


//===== BTMANCLIENT_62 @ 103000f8  size=4

void BTMANCLIENT_62(void)

{
  return;
}


//===== BTMANCLIENT_69 @ 10300100  size=4

void BTMANCLIENT_69(void)

{
  return;
}


//===== CONE_3 @ 10300108  size=4

void CONE_3(void)

{
  return;
}


//===== CONE_12 @ 10300110  size=4

void CONE_12(void)

{
  return;
}


//===== CONE_27 @ 10300118  size=4

void CONE_27(void)

{
  return;
}


//===== CONE_29 @ 10300120  size=4

void CONE_29(void)

{
  return;
}


//===== CONE_40 @ 10300128  size=4

void CONE_40(void)

{
  return;
}


//===== CONE_53 @ 10300130  size=4

void CONE_53(void)

{
  return;
}


//===== CONE_66 @ 10300138  size=4

void CONE_66(void)

{
  return;
}


//===== CONE_72 @ 10300140  size=4

void CONE_72(void)

{
  return;
}


//===== CONE_74 @ 10300148  size=4

void CONE_74(void)

{
  return;
}


//===== CONE_84 @ 10300150  size=4

void CONE_84(void)

{
  return;
}


//===== CONE_85 @ 10300158  size=4

void CONE_85(void)

{
  return;
}


//===== CONE_87 @ 10300160  size=4

void CONE_87(void)

{
  return;
}


//===== CONE_95 @ 10300168  size=4

void CONE_95(void)

{
  return;
}


//===== CONE_100 @ 10300170  size=4

void CONE_100(void)

{
  return;
}


//===== CONE_125 @ 10300178  size=4

void CONE_125(void)

{
  return;
}


//===== CONE_138 @ 10300180  size=4

void CONE_138(void)

{
  return;
}


//===== CONE_139 @ 10300188  size=4

void CONE_139(void)

{
  return;
}


//===== CONE_147 @ 10300190  size=4

void CONE_147(void)

{
  return;
}


//===== CONE_153 @ 10300198  size=4

void CONE_153(void)

{
  return;
}


//===== CONE_160 @ 103001a0  size=4

void CONE_160(void)

{
  return;
}


//===== CONE_167 @ 103001a8  size=4

void CONE_167(void)

{
  return;
}


//===== CONE_173 @ 103001b0  size=4

void CONE_173(void)

{
  return;
}


//===== CONE_177 @ 103001b8  size=4

void CONE_177(void)

{
  return;
}


//===== CONE_185 @ 103001c0  size=4

void CONE_185(void)

{
  return;
}


//===== CONE_197 @ 103001c8  size=4

void CONE_197(void)

{
  return;
}


//===== CONE_200 @ 103001d0  size=4

void CONE_200(void)

{
  return;
}


//===== CONE_208 @ 103001d8  size=4

void CONE_208(void)

{
  return;
}


//===== CONE_214 @ 103001e0  size=4

void CONE_214(void)

{
  return;
}


//===== CONE_226 @ 103001e8  size=4

void CONE_226(void)

{
  return;
}


//===== CONE_232 @ 103001f0  size=4

void CONE_232(void)

{
  return;
}


//===== CONE_236 @ 103001f8  size=4

void CONE_236(void)

{
  return;
}


//===== CONE_276 @ 10300200  size=4

void CONE_276(void)

{
  return;
}


//===== CONE_312 @ 10300208  size=4

void CONE_312(void)

{
  return;
}


//===== CONE_314 @ 10300210  size=4

void CONE_314(void)

{
  return;
}


//===== EIKCOCTL_207 @ 10300218  size=4

void EIKCOCTL_207(void)

{
  return;
}


//===== EIKCOCTL_220 @ 10300220  size=4

void EIKCOCTL_220(void)

{
  return;
}


//===== EIKCOCTL_351 @ 10300228  size=4

void EIKCOCTL_351(void)

{
  return;
}


//===== EIKCOCTL_353 @ 10300230  size=4

void EIKCOCTL_353(void)

{
  return;
}


//===== EIKCOCTL_448 @ 10300238  size=4

void EIKCOCTL_448(void)

{
  return;
}


//===== EIKCOCTL_454 @ 10300240  size=4

void EIKCOCTL_454(void)

{
  return;
}


//===== EIKCOCTL_523 @ 10300248  size=4

void EIKCOCTL_523(void)

{
  return;
}


//===== EIKCOCTL_664 @ 10300250  size=4

void EIKCOCTL_664(void)

{
  return;
}


//===== EIKCOCTL_682 @ 10300258  size=4

void EIKCOCTL_682(void)

{
  return;
}


//===== EIKCOCTL_698 @ 10300260  size=4

void EIKCOCTL_698(void)

{
  return;
}


//===== EIKCOCTL_737 @ 10300268  size=4

void EIKCOCTL_737(void)

{
  return;
}


//===== EIKCOCTL_863 @ 10300270  size=4

void EIKCOCTL_863(void)

{
  return;
}


//===== EIKCOCTL_922 @ 10300278  size=4

void EIKCOCTL_922(void)

{
  return;
}


//===== EIKCOCTL_1015 @ 10300280  size=4

void EIKCOCTL_1015(void)

{
  return;
}


//===== EIKCOCTL_1062 @ 10300288  size=4

void EIKCOCTL_1062(void)

{
  return;
}


//===== EIKCOCTL_1152 @ 10300290  size=4

void EIKCOCTL_1152(void)

{
  return;
}


//===== EIKCORE_32 @ 10300298  size=4

void EIKCORE_32(void)

{
  return;
}


//===== ESOCK_23 @ 103002a0  size=4

void ESOCK_23(void)

{
  return;
}


//===== ESOCK_25 @ 103002a8  size=4

void ESOCK_25(void)

{
  return;
}


//===== ESOCK_27 @ 103002b0  size=4

void ESOCK_27(void)

{
  return;
}


//===== ESOCK_29 @ 103002b8  size=4

void ESOCK_29(void)

{
  return;
}


//===== ESOCK_32 @ 103002c0  size=4

void ESOCK_32(void)

{
  return;
}


//===== ESOCK_34 @ 103002c8  size=4

void ESOCK_34(void)

{
  return;
}


//===== ESOCK_42 @ 103002d0  size=4

void ESOCK_42(void)

{
  return;
}


//===== ESOCK_45 @ 103002d8  size=4

void ESOCK_45(void)

{
  return;
}


//===== ESOCK_48 @ 103002e0  size=4

void ESOCK_48(void)

{
  return;
}


//===== ESOCK_49 @ 103002e8  size=4

void ESOCK_49(void)

{
  return;
}


//===== ESOCK_62 @ 103002f0  size=4

void ESOCK_62(void)

{
  return;
}


//===== ESOCK_77 @ 103002f8  size=4

void ESOCK_77(void)

{
  return;
}


//===== ESOCK_85 @ 10300300  size=4

void ESOCK_85(void)

{
  return;
}


//===== ESOCK_88 @ 10300308  size=4

void ESOCK_88(void)

{
  return;
}


//===== ESOCK_102 @ 10300310  size=4

void ESOCK_102(void)

{
  return;
}


//===== ESOCK_106 @ 10300318  size=4

void ESOCK_106(void)

{
  return;
}


//===== ESOCK_108 @ 10300320  size=4

void ESOCK_108(void)

{
  return;
}


//===== ESOCK_118 @ 10300328  size=4

void ESOCK_118(void)

{
  return;
}


//===== ESOCK_124 @ 10300330  size=4

void ESOCK_124(void)

{
  return;
}


//===== ESOCK_127 @ 10300338  size=4

void ESOCK_127(void)

{
  return;
}


//===== ESOCK_129 @ 10300340  size=4

void ESOCK_129(void)

{
  return;
}


//===== ESOCK_149 @ 10300348  size=4

void ESOCK_149(void)

{
  return;
}


//===== ESOCK_157 @ 10300350  size=4

void ESOCK_157(void)

{
  return;
}


//===== ESOCK_177 @ 10300358  size=4

void ESOCK_177(void)

{
  return;
}


//===== ESOCK_181 @ 10300360  size=4

void ESOCK_181(void)

{
  return;
}


//===== ESOCK_201 @ 10300368  size=4

void ESOCK_201(void)

{
  return;
}


//===== ESOCK_209 @ 10300370  size=4

void ESOCK_209(void)

{
  return;
}


//===== ESOCK_217 @ 10300378  size=4

void ESOCK_217(void)

{
  return;
}


//===== ESOCK_218 @ 10300380  size=4

void ESOCK_218(void)

{
  return;
}


//===== ESOCK_223 @ 10300388  size=4

void ESOCK_223(void)

{
  return;
}


//===== EUSER_2 @ 10300390  size=4

void EUSER_2(void)

{
  return;
}


//===== EUSER_3 @ 10300398  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_13 @ 103003a0  size=4

void EUSER_13(void)

{
  return;
}


//===== EUSER_35 @ 103003a8  size=4

void EUSER_35(void)

{
  return;
}


//===== EUSER_83 @ 103003b0  size=4

void EUSER_83(void)

{
  return;
}


//===== EUSER_84 @ 103003b8  size=4

void EUSER_84(void)

{
  return;
}


//===== EUSER_87 @ 103003c0  size=4

void EUSER_87(void)

{
  return;
}


//===== EUSER_88 @ 103003c8  size=4

void EUSER_88(void)

{
  return;
}


//===== EUSER_89 @ 103003d0  size=4

void EUSER_89(void)

{
  return;
}


//===== EUSER_91 @ 103003d8  size=4

void EUSER_91(void)

{
  return;
}


//===== EUSER_98 @ 103003e0  size=4

void EUSER_98(void)

{
  return;
}


//===== EUSER_112 @ 103003e8  size=4

void EUSER_112(void)

{
  return;
}


//===== EUSER_116 @ 103003f0  size=4

void EUSER_116(void)

{
  return;
}


//===== EUSER_119 @ 103003f8  size=4

void EUSER_119(void)

{
  return;
}


//===== EUSER_152 @ 10300400  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_171 @ 10300408  size=4

void EUSER_171(void)

{
  return;
}


//===== EUSER_172 @ 10300410  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_205 @ 10300418  size=4

void EUSER_205(void)

{
  return;
}


//===== EUSER_246 @ 10300420  size=4

void EUSER_246(void)

{
  return;
}


//===== EUSER_250 @ 10300428  size=4

void EUSER_250(void)

{
  return;
}


//===== EUSER_251 @ 10300430  size=4

void EUSER_251(void)

{
  return;
}


//===== EUSER_265 @ 10300438  size=4

void EUSER_265(void)

{
  return;
}


//===== EUSER_266 @ 10300440  size=4

void EUSER_266(void)

{
  return;
}


//===== EUSER_316 @ 10300448  size=4

void EUSER_316(void)

{
  return;
}


//===== EUSER_317 @ 10300450  size=4

void EUSER_317(void)

{
  return;
}


//===== EUSER_413 @ 10300458  size=4

void EUSER_413(void)

{
  return;
}


//===== EUSER_446 @ 10300460  size=4

void EUSER_446(void)

{
  return;
}


//===== EUSER_565 @ 10300468  size=4

void EUSER_565(void)

{
  return;
}


//===== EUSER_627 @ 10300470  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_628 @ 10300478  size=4

void EUSER_628(void)

{
  return;
}


//===== EUSER_630 @ 10300480  size=4

void EUSER_630(void)

{
  return;
}


//===== EUSER_729 @ 10300488  size=4

void EUSER_729(void)

{
  return;
}


//===== EUSER_809 @ 10300490  size=4

void EUSER_809(void)

{
  return;
}


//===== EUSER_824 @ 10300498  size=4

void EUSER_824(void)

{
  return;
}


//===== EUSER_828 @ 103004a0  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_855 @ 103004a8  size=4

void EUSER_855(void)

{
  return;
}


//===== EUSER_858 @ 103004b0  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_859 @ 103004b8  size=4

void EUSER_859(void)

{
  return;
}


//===== EUSER_912 @ 103004c0  size=4

void EUSER_912(void)

{
  return;
}


//===== EUSER_915 @ 103004c8  size=4

void EUSER_915(void)

{
  return;
}


//===== EUSER_926 @ 103004d0  size=4

void EUSER_926(void)

{
  return;
}


//===== EUSER_935 @ 103004d8  size=4

void EUSER_935(void)

{
  return;
}


//===== EUSER_939 @ 103004e0  size=4

void EUSER_939(void)

{
  return;
}


//===== EUSER_943 @ 103004e8  size=4

void EUSER_943(void)

{
  return;
}


//===== EUSER_955 @ 103004f0  size=4

void EUSER_955(void)

{
  return;
}


//===== EUSER_962 @ 103004f8  size=4

void EUSER_962(void)

{
  return;
}


//===== EUSER_979 @ 10300500  size=4

void EUSER_979(void)

{
  return;
}


//===== EUSER_1077 @ 10300508  size=4

void EUSER_1077(void)

{
  return;
}


//===== EUSER_1107 @ 10300510  size=4

void EUSER_1107(void)

{
  return;
}


//===== EUSER_1113 @ 10300518  size=4

void EUSER_1113(void)

{
  return;
}


//===== EUSER_1148 @ 10300520  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 10300528  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1210 @ 10300530  size=4

void EUSER_1210(void)

{
  return;
}


//===== EUSER_1262 @ 10300538  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1265 @ 10300540  size=4

void EUSER_1265(void)

{
  return;
}


//===== EUSER_1278 @ 10300548  size=4

void EUSER_1278(void)

{
  return;
}


//===== EUSER_1282 @ 10300550  size=4

void EUSER_1282(void)

{
  return;
}


//===== EUSER_1283 @ 10300558  size=4

void EUSER_1283(void)

{
  return;
}


//===== EUSER_1347 @ 10300560  size=4

void EUSER_1347(void)

{
  return;
}


//===== EUSER_1359 @ 10300568  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1366 @ 10300570  size=4

void EUSER_1366(void)

{
  return;
}


//===== EUSER_1367 @ 10300578  size=4

void EUSER_1367(void)

{
  return;
}


//===== EUSER_1385 @ 10300580  size=4

void EUSER_1385(void)

{
  return;
}


//===== EUSER_1386 @ 10300588  size=4

void EUSER_1386(void)

{
  return;
}


//===== EUSER_1395 @ 10300590  size=4

void EUSER_1395(void)

{
  return;
}


//===== EUSER_1407 @ 10300598  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1422 @ 103005a0  size=4

void EUSER_1422(void)

{
  return;
}


//===== EUSER_1431 @ 103005a8  size=4

void EUSER_1431(void)

{
  return;
}


//===== EUSER_1432 @ 103005b0  size=4

void EUSER_1432(void)

{
  return;
}


//===== EUSER_1504 @ 103005b8  size=4

void EUSER_1504(void)

{
  return;
}


//===== EUSER_1517 @ 103005c0  size=4

void EUSER_1517(void)

{
  return;
}


//===== EUSER_1611 @ 103005c8  size=4

void EUSER_1611(void)

{
  return;
}


//===== SDPAGENT_3 @ 103005d0  size=4

void SDPAGENT_3(void)

{
  return;
}


//===== SDPAGENT_6 @ 103005d8  size=4

void SDPAGENT_6(void)

{
  return;
}


//===== SDPAGENT_7 @ 103005e0  size=4

void SDPAGENT_7(void)

{
  return;
}


//===== SDPAGENT_9 @ 103005e8  size=4

void SDPAGENT_9(void)

{
  return;
}


//===== SDPDATABASE_3 @ 103005f0  size=4

void SDPDATABASE_3(void)

{
  return;
}


//===== SDPDATABASE_4 @ 103005f8  size=4

void SDPDATABASE_4(void)

{
  return;
}


//===== SDPDATABASE_22 @ 10300600  size=4

void SDPDATABASE_22(void)

{
  return;
}


//===== SDPDATABASE_23 @ 10300608  size=4

void SDPDATABASE_23(void)

{
  return;
}


//===== SDPDATABASE_28 @ 10300610  size=4

void SDPDATABASE_28(void)

{
  return;
}


//===== SDPDATABASE_30 @ 10300618  size=4

void SDPDATABASE_30(void)

{
  return;
}


//===== SDPDATABASE_46 @ 10300620  size=4

void SDPDATABASE_46(void)

{
  return;
}


//===== SDPDATABASE_58 @ 10300628  size=4

void SDPDATABASE_58(void)

{
  return;
}


//===== SDPDATABASE_59 @ 10300630  size=4

void SDPDATABASE_59(void)

{
  return;
}


//===== SDPDATABASE_65 @ 10300638  size=4

void SDPDATABASE_65(void)

{
  return;
}


//===== SDPDATABASE_68 @ 10300640  size=4

void SDPDATABASE_68(void)

{
  return;
}


//===== SDPDATABASE_70 @ 10300648  size=4

void SDPDATABASE_70(void)

{
  return;
}


//===== SDPDATABASE_91 @ 10300650  size=4

void SDPDATABASE_91(void)

{
  return;
}


//===== SDPDATABASE_116 @ 10300658  size=4

void SDPDATABASE_116(void)

{
  return;
}


//===== SDPDATABASE_119 @ 10300660  size=4

void SDPDATABASE_119(void)

{
  return;
}


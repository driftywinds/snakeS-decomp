
//===== FUN_10000004 @ 10000004  size=24

void FUN_10000004(undefined4 *param_1)

{
  *param_1 = &DAT_10000794;
  EUSER_1262();
  return;
}


//===== E32Main @ 10000014  size=72

int E32Main(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x34);
  if (iVar1 != 0) {
    iVar1 = FUN_10000094(iVar1);
  }
  EUSER_858(iVar1);
  FUN_10000180(iVar1,param_1);
  EUSER_828();
  return iVar1;
}


//===== FUN_1000005c @ 1000005c  size=28

void FUN_1000005c(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}


//===== FUN_10000078 @ 10000078  size=28

void FUN_10000078(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}


//===== FUN_10000094 @ 10000094  size=72

undefined4 * FUN_10000094(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_100007ac;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  COMMONENGINE_89(param_1 + 7);
  return param_1;
}


//===== FUN_100000e0 @ 100000e0  size=152

void FUN_100000e0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  *param_1 = &DAT_100007ac;
  DSCLIENT_9(param_1 + 3);
  DSCLIENT_8(param_1 + 2);
  if (param_1[1] == 0) {
    if (param_1[0xb] != 0) {
      EUSER_152();
      piVar1 = (int *)param_1[0xb];
      if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10000160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 8))(piVar1,3);
        return;
      }
      param_1[0xb] = 0;
    }
  }
  else {
    COMMONENGINE_73(param_1 + 7,&DAT_1000077c,0);
    COMMONENGINE_8(param_1 + 7);
  }
  FUN_10000004(param_1,param_2);
  return;
}


//===== FUN_10000180 @ 10000180  size=248

void FUN_10000180(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_18 [8];
  
  *(undefined4 *)(param_1 + 4) = param_2;
  DSCLIENT_10(param_1 + 8);
  EUSER_627();
  DSCLIENT_29(param_1 + 0xc,param_1 + 8);
  EUSER_627();
  DSCLIENT_56(param_1 + 0xc,1,0);
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = EUSER_738(0x1c2);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = 14900000;
  }
  else {
    iVar3 = param_1 + 0x1c;
    COMMONENGINE_10(iVar3,0);
    EUSER_627();
    iVar1 = COMMONENGINE_3(iVar3,0x100058f3);
    if (iVar1 == 0) {
      iVar1 = COMMONENGINE_73(iVar3,&DAT_1000077c,1);
    }
    if (iVar1 == -4) {
      COMMONENGINE_8(param_1 + 0x1c);
      EUSER_630(0xfffffffc);
    }
    else if (iVar1 != 0) {
      EUSER_1407(auStack_18,L"BACKLIGHT-CTRL-DRV");
      EUSER_809(auStack_18,0xfffffffe);
    }
  }
  return;
}


//===== FUN_1000028c @ 1000028c  size=268

void FUN_1000028c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_10 [8];
  
  if (param_2 == 0) {
    *(int *)(param_1 + 0x14) = param_3;
    if (*(int *)(param_1 + 0x18) != 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        DSCLIENT_56(param_1 + 0xc,0);
      }
      iVar2 = *(int *)(param_1 + 0x14);
      goto LAB_10000358;
    }
    if (param_3 == 0) {
      DSCLIENT_56(param_1 + 0xc,1);
    }
    if (*(int *)(param_1 + 0x14) != 1) {
      return;
    }
    uVar1 = 2;
  }
  else {
    if (param_2 != 1) {
      EUSER_1407(auStack_10,L"BACKLIGHT-CTRL-DRV");
      EUSER_809(auStack_10,0xffffffff);
      return;
    }
    *(int *)(param_1 + 0x18) = param_3;
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(param_1 + 0x18) == 0) {
        DSCLIENT_56(param_1 + 0xc,2);
      }
      iVar2 = *(int *)(param_1 + 0x18);
LAB_10000358:
      if (iVar2 != 1) {
        return;
      }
      DSCLIENT_56(param_1 + 0xc,1);
      return;
    }
    if (param_3 == 0) {
      DSCLIENT_56(param_1 + 0xc,1);
    }
    if (*(int *)(param_1 + 0x18) != 1) {
      return;
    }
    uVar1 = 0;
  }
  DSCLIENT_56(param_1 + 0xc,uVar1,0);
  return;
}


//===== FUN_1000039c @ 1000039c  size=108

undefined4 FUN_1000039c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if (param_2 == 0) {
      FUN_100004f0();
    }
    else {
      FUN_10000410();
    }
  }
  else if (param_2 == 0) {
    uVar1 = COMMONENGINE_73(param_1 + 0x1c,&DAT_1000077c,0);
  }
  else {
    uVar1 = COMMONENGINE_73(param_1 + 0x1c,&DAT_1000077c,1);
  }
  return uVar1;
}


//===== FUN_10000410 @ 10000410  size=212

void FUN_10000410(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    EUSER_577();
  }
  FUN_100004f0(param_1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar1 = EUSER_738(0x1c2);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
  }
  iVar2 = EUSER_535();
  iVar2 = iVar2 * -1000000 + -0x18691;
  if (iVar2 < 1) {
    iVar2 = *(int *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = iVar2;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x30);
  }
  EUSER_1111(uVar1,iVar2,iVar3,FUN_10000500,param_1);
  FUN_10000514(param_1);
  return;
}


//===== FUN_100004f0 @ 100004f0  size=16

void FUN_100004f0(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  EUSER_152();
  return;
}


//===== FUN_10000500 @ 10000500  size=20

undefined4 FUN_10000500(void)

{
  FUN_10000514();
  return 1;
}


//===== FUN_10000514 @ 10000514  size=84

void FUN_10000514(int *param_1)

{
  EUSER_933();
  if (param_1[5] == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000053c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  if (param_1[6] != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000055c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,1);
  return;
}


//===== COMMONENGINE_3 @ 10300000  size=4

void COMMONENGINE_3(void)

{
  return;
}


//===== COMMONENGINE_8 @ 10300008  size=4

void COMMONENGINE_8(void)

{
  return;
}


//===== COMMONENGINE_10 @ 10300010  size=4

void COMMONENGINE_10(void)

{
  return;
}


//===== COMMONENGINE_73 @ 10300018  size=4

void COMMONENGINE_73(void)

{
  return;
}


//===== COMMONENGINE_89 @ 10300020  size=4

void COMMONENGINE_89(void)

{
  return;
}


//===== DSCLIENT_8 @ 10300028  size=4

void DSCLIENT_8(void)

{
  return;
}


//===== DSCLIENT_9 @ 10300030  size=4

void DSCLIENT_9(void)

{
  return;
}


//===== DSCLIENT_10 @ 10300038  size=4

void DSCLIENT_10(void)

{
  return;
}


//===== DSCLIENT_29 @ 10300040  size=4

void DSCLIENT_29(void)

{
  return;
}


//===== DSCLIENT_56 @ 10300048  size=4

void DSCLIENT_56(void)

{
  return;
}


//===== EUSER_3 @ 10300050  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_152 @ 10300058  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_535 @ 10300060  size=4

void EUSER_535(void)

{
  return;
}


//===== EUSER_577 @ 10300068  size=4

void EUSER_577(void)

{
  return;
}


//===== EUSER_627 @ 10300070  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_630 @ 10300078  size=4

void EUSER_630(void)

{
  return;
}


//===== EUSER_738 @ 10300080  size=4

void EUSER_738(void)

{
  return;
}


//===== EUSER_809 @ 10300088  size=4

void EUSER_809(void)

{
  return;
}


//===== EUSER_828 @ 10300090  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_858 @ 10300098  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_933 @ 103000a0  size=4

void EUSER_933(void)

{
  return;
}


//===== EUSER_1111 @ 103000a8  size=4

void EUSER_1111(void)

{
  return;
}


//===== EUSER_1262 @ 103000b0  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1359 @ 103000b8  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1407 @ 103000c0  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1611 @ 103000c8  size=4

void EUSER_1611(void)

{
  return;
}


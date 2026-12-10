
//===== FUN_10000004 @ 10000004  size=72

int FUN_10000004(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x60);
  if (iVar1 != 0) {
    iVar1 = FUN_100000b8(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_10000110(iVar1);
  EUSER_828();
  return iVar1;
}


//===== E32Main @ 1000004c  size=80

void E32Main(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100012a0;
  if (param_1[2] != 0) {
    EUSER_152();
  }
  if (param_1[3] != 0) {
    EUSER_316(param_1);
  }
  EUSER_172(param_1 + 6);
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_100000b8 @ 100000b8  size=84

undefined4 * FUN_100000b8(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1395(param_1,0);
  *param_1 = &DAT_100012a0;
  SYSAGT_18(param_1 + 6);
  SYSAGT_19(param_1 + 7,param_1 + 1);
  SYSAGT_19(param_1 + 0xe,param_1 + 1);
  param_1[0x17] = param_2;
  return param_1;
}


//===== FUN_10000110 @ 10000110  size=164

void FUN_10000110(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x18;
  SYSAGT_20(iVar2);
  EUSER_627();
  SYSAGT_2(iVar2,0x100052d3);
  uVar1 = EUSER_627();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  SYSAGT_2(iVar2,0x100052c9);
  uVar1 = EUSER_627();
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  SYSAGT_13(param_1 + 0x1c,0x100052d3);
  SYSAGT_8(iVar2,param_1 + 0x1c);
  SYSAGT_13(param_1 + 0x38,0x100052c9);
  SYSAGT_8(iVar2,param_1 + 0x38);
  EUSER_13(param_1);
  EUSER_979(param_1);
  return;
}


//===== FUN_100001c4 @ 100001c4  size=204

void FUN_100001c4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = SYSAGT_2(param_1 + 0x18,0x100052d3);
    if (iVar1 != *(int *)(param_1 + 0x54)) {
      *(int *)(param_1 + 0x54) = iVar1;
      (**(code **)(**(int **)(param_1 + 0x5c) + 8))();
      SYSAGT_8(param_1 + 0x18,param_1 + 0x1c);
    }
    iVar1 = SYSAGT_2(param_1 + 0x18,0x100052c9);
    if (iVar1 != *(int *)(param_1 + 0x58)) {
      iVar2 = iVar1 + -1;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      iVar3 = *(int *)(param_1 + 0x58) + -1;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x58) = iVar1;
      if (iVar2 != iVar3) {
                    /* WARNING: Could not recover jumptable at 0x1000026c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))(*(int **)(param_1 + 0x5c),iVar2);
        return;
      }
      SYSAGT_8(param_1 + 0x18,param_1 + 0x38);
    }
    EUSER_979(param_1);
  }
  return;
}


//===== FUN_100002a0 @ 100002a0  size=28

undefined4 FUN_100002a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100002bc();
  EUSER_828();
  return uVar1;
}


//===== FUN_100002bc @ 100002bc  size=68

int FUN_100002bc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_10000358(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_100003f0(iVar1);
  return iVar1;
}


//===== FUN_10000300 @ 10000300  size=40

undefined4 * FUN_10000300(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1359();
  *param_1 = &DAT_10001290;
  param_1[1] = param_2;
  return param_1;
}


//===== FUN_1000032c @ 1000032c  size=12

void FUN_1000032c(undefined4 *param_1)

{
  *param_1 = &DAT_10001290;
  EUSER_1262();
  return;
}


//===== FUN_1000033c @ 1000033c  size=28

void FUN_1000033c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}


//===== FUN_10000358 @ 10000358  size=76

undefined4 * FUN_10000358(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_10000300();
  param_1[2] = &DAT_100012c8;
  *param_1 = &DAT_100012b8;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 2;
  }
  COMMONENGINE_90(param_1 + 3,puVar1);
  param_1[7] = 0;
  return param_1;
}


//===== FUN_100003ac @ 100003ac  size=60

void FUN_100003ac(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = &DAT_100012c8;
  *param_1 = &DAT_100012b8;
  COMMONENGINE_8(param_1 + 3);
  FUN_1000032c(param_1,param_2);
  return;
}


//===== FUN_100003f0 @ 100003f0  size=128

void FUN_100003f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xc;
  COMMONENGINE_10(iVar2,0);
  EUSER_627();
  iVar1 = COMMONENGINE_3(iVar2,0x100058f3);
  if ((iVar1 == 0) && (iVar1 = COMMONENGINE_59(iVar2,0x100058f3,0), iVar1 == 0)) {
    COMMONENGINE_16(iVar2,&DAT_100010dc);
  }
  if (iVar1 != 0) {
    COMMONENGINE_8(param_1 + 0xc);
    EUSER_630(iVar1);
  }
  return;
}


//===== FUN_10000478 @ 10000478  size=188

void FUN_10000478(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_74;
  undefined4 local_70;
  undefined auStack_6c [76];
  undefined auStack_20 [12];
  int local_14;
  
  local_70 = param_2;
  iVar1 = EUSER_1517(&DAT_100010d8,&local_70);
  if ((iVar1 != 0) && (local_14 = EUSER_207(param_3,&DAT_100010dc), local_14 == 0)) {
    EUSER_97(auStack_20,param_4);
    EUSER_1203(auStack_20,param_1 + 0x1c);
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = EUSER_1148(auStack_6c,&local_74);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 4) + 8))
                  (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
        EUSER_1164();
      }
      if (local_74 != 0) {
        EUSER_809(&DAT_100010f4);
      }
    }
  }
  return;
}


//===== FUN_10000548 @ 10000548  size=72

int FUN_10000548(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x40);
  if (iVar1 != 0) {
    iVar1 = FUN_100005ec(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_10000634(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10000590 @ 10000590  size=80

void FUN_10000590(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100012d4;
  if (param_1[2] != 0) {
    EUSER_152();
  }
  if (param_1[3] != 0) {
    EUSER_316(param_1);
  }
  EUSER_172(param_1 + 6);
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_100005ec @ 100005ec  size=68

undefined4 * FUN_100005ec(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1395(param_1,0);
  *param_1 = &DAT_100012d4;
  SYSAGT_18(param_1 + 6);
  SYSAGT_19(param_1 + 7,param_1 + 1);
  param_1[0xf] = param_2;
  return param_1;
}


//===== FUN_10000634 @ 10000634  size=116

void FUN_10000634(int param_1)

{
  uint uVar1;
  
  SYSAGT_20(param_1 + 0x18);
  EUSER_627();
  uVar1 = SYSAGT_2(param_1 + 0x18,0x100052d4);
  *(uint *)(param_1 + 0x38) = uVar1;
  if (7 < uVar1) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  SYSAGT_13(param_1 + 0x1c,0x100052d4);
  SYSAGT_8(param_1 + 0x18,param_1 + 0x1c);
  EUSER_13(param_1);
  EUSER_979(param_1);
  return;
}


//===== FUN_100006b4 @ 100006b4  size=112

void FUN_100006b4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = SYSAGT_2(param_1 + 0x18,0x100052d4);
    if (iVar1 != *(int *)(param_1 + 0x38)) {
      *(int *)(param_1 + 0x38) = iVar1;
      (**(code **)(**(int **)(param_1 + 0x3c) + 8))();
      SYSAGT_8(param_1 + 0x18,param_1 + 0x1c);
    }
    EUSER_979(param_1);
  }
  return;
}


//===== FUN_10000728 @ 10000728  size=204

int FUN_10000728(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int local_10;
  
  EUSER_1247();
  local_10 = 0;
  iVar1 = HAL_1(5,&local_10);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_10 == 0x101fb2b1) {
    puVar2 = &DAT_10001164;
    goto LAB_10000804;
  }
  if (local_10 < 0x101fb2b2) {
    if (local_10 == 0x101f8c19) {
      puVar2 = &DAT_10001144;
      goto LAB_10000804;
    }
    if (local_10 == 0x101fb2b0) {
      puVar2 = &DAT_10001154;
      goto LAB_10000804;
    }
  }
  else {
    if (local_10 == 0x101fb2b3) {
      puVar2 = &DAT_10001184;
      goto LAB_10000804;
    }
    if (local_10 < 0x101fb2b3) {
      puVar2 = &DAT_10001174;
      goto LAB_10000804;
    }
    if (local_10 == 0x101fb2b4) {
      puVar2 = &DAT_10001194;
      goto LAB_10000804;
    }
  }
  puVar2 = &DAT_100011a4;
LAB_10000804:
  EUSER_251(param_1,puVar2);
  return 0;
}


//===== FUN_10000824 @ 10000824  size=36

undefined4 FUN_10000824(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10000864(0,0);
  EUSER_828();
  return uVar1;
}


//===== FUN_10000848 @ 10000848  size=28

undefined4 FUN_10000848(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10000864();
  EUSER_828();
  return uVar1;
}


//===== FUN_10000864 @ 10000864  size=76

int FUN_10000864(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x54);
  if (iVar1 != 0) {
    iVar1 = FUN_1000097c(iVar1,param_1,param_2);
  }
  EUSER_858(iVar1);
  FUN_10000a30(iVar1);
  return iVar1;
}


//===== FUN_100008b0 @ 100008b0  size=44

undefined4 * FUN_100008b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_1359();
  *param_1 = &DAT_10001244;
  param_1[1] = param_2;
  param_1[2] = param_3;
  return param_1;
}


//===== FUN_100008e0 @ 100008e0  size=24

void FUN_100008e0(undefined4 *param_1)

{
  *param_1 = &DAT_10001244;
  EUSER_1262();
  return;
}


//===== FUN_1000090c @ 1000090c  size=28

void FUN_1000090c(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}


//===== FUN_10000928 @ 10000928  size=28

void FUN_10000928(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}


//===== FUN_10000944 @ 10000944  size=28

void FUN_10000944(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}


//===== FUN_10000960 @ 10000960  size=28

void FUN_10000960(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}


//===== FUN_1000097c @ 1000097c  size=104

undefined4 * FUN_1000097c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_100008b0();
  param_1[3] = &DAT_10001284;
  *param_1 = &DAT_10001264;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 3;
  }
  COMMONENGINE_90(param_1 + 4,puVar1);
  EUSER_1284(param_1 + 8,0,0x10);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined *)(param_1 + 0x14) = 0;
  *(undefined *)((int)param_1 + 0x51) = 0;
  return param_1;
}


//===== FUN_100009ec @ 100009ec  size=60

void FUN_100009ec(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = &DAT_10001284;
  *param_1 = &DAT_10001264;
  COMMONENGINE_8(param_1 + 4);
  FUN_100008e0(param_1,param_2);
  return;
}


//===== FUN_10000a30 @ 10000a30  size=120

void FUN_10000a30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x10;
  COMMONENGINE_10(iVar2,0);
  EUSER_627();
  iVar1 = COMMONENGINE_4(iVar2,0x100058fa);
  if ((iVar1 == 0) && (iVar1 = COMMONENGINE_59(iVar2,0x100058fa,0), iVar1 == 0)) {
    FUN_10000aac(param_1);
  }
  if (iVar1 != 0) {
    COMMONENGINE_8(param_1 + 0x10);
    EUSER_630(iVar1);
  }
  return;
}


//===== FUN_10000aac @ 10000aac  size=256

void FUN_10000aac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined uVar3;
  int local_10;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    EUSER_577();
  }
  iVar1 = COMMONENGINE_18(param_1 + 0x10,&DAT_1000122c,param_1 + 0x20);
  if (iVar1 != 0) {
    EUSER_251(param_1 + 0x20,&UNK_1000123c);
  }
  local_10 = 0;
  iVar2 = COMMONENGINE_16(param_1 + 0x10,&DAT_100011d0,&local_10);
  iVar1 = local_10;
  if (iVar2 != 0) {
    iVar1 = 7;
  }
  *(int *)(param_1 + 0x48) = iVar1;
  iVar2 = COMMONENGINE_16(param_1 + 0x10,&DAT_100011fc,&local_10);
  iVar1 = local_10;
  if (iVar2 != 0) {
    iVar1 = 2;
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  iVar1 = COMMONENGINE_16(param_1 + 0x10,&DAT_100011e4,&local_10);
  if (iVar1 == 0) {
    iVar1 = local_10;
    if (local_10 != 0) {
      iVar1 = 1;
    }
    uVar3 = (undefined)iVar1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined *)(param_1 + 0x51) = uVar3;
  iVar1 = COMMONENGINE_16(param_1 + 0x10,&DAT_10001214,&local_10);
  if (iVar1 == 0) {
    if (local_10 != 0) {
      local_10 = 1;
    }
    uVar3 = (undefined)local_10;
  }
  else {
    uVar3 = 1;
  }
  *(undefined *)(param_1 + 0x50) = uVar3;
  return;
}


//===== FUN_10000bc4 @ 10000bc4  size=308

void FUN_10000bc4(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = EUSER_207(param_2,&DAT_100011d0);
  if ((iVar1 == 0) && ((param_3 & 2) != 0)) {
    (**(code **)(*param_4 + 0xc))(param_4,*(undefined4 *)(param_1 + 0x48));
  }
  else {
    iVar1 = EUSER_207(param_2,&DAT_100011e4);
    if ((iVar1 == 0) && ((param_3 & 0x10) != 0)) {
      (**(code **)(*param_4 + 0x18))(param_4,*(undefined *)(param_1 + 0x51));
    }
    else {
      iVar1 = EUSER_207(param_2,&DAT_100011fc);
      if ((iVar1 == 0) && ((param_3 & 4) != 0)) {
        (**(code **)(*param_4 + 0x10))(param_4,*(undefined4 *)(param_1 + 0x4c));
      }
      else {
        iVar1 = EUSER_207(param_2,&DAT_10001214);
        if ((iVar1 == 0) && ((param_3 & 8) != 0)) {
          (**(code **)(*param_4 + 0x14))(param_4,*(undefined *)(param_1 + 0x50));
        }
        else {
          iVar1 = EUSER_207(param_2,&DAT_1000122c);
          if ((iVar1 == 0) && ((param_3 & 1) != 0)) {
            (**(code **)(*param_4 + 8))(param_4,param_1 + 0x20);
          }
        }
      }
    }
  }
  return;
}


//===== FUN_10000d0c @ 10000d0c  size=168

void FUN_10000d0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined auStack_6c [8];
  int local_64;
  undefined4 local_60;
  undefined auStack_5c [76];
  
  local_60 = param_2;
  iVar1 = EUSER_1517(&local_60,&DAT_100011cc);
  if (iVar1 != 0) {
    FUN_10000aac(param_1);
    if ((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) {
      iVar2 = EUSER_1148(auStack_5c,&local_64);
      if (iVar2 == 0) {
        FUN_10000bc4(param_1,param_3,iVar1,*(undefined4 *)(param_1 + 4));
        EUSER_1164();
      }
      if (local_64 != 0) {
        EUSER_1407(auStack_6c,L"UserProfile");
        EUSER_809(auStack_6c,local_64);
      }
    }
  }
  return;
}


//===== COMMONENGINE_3 @ 10300000  size=4

void COMMONENGINE_3(void)

{
  return;
}


//===== COMMONENGINE_4 @ 10300008  size=4

void COMMONENGINE_4(void)

{
  return;
}


//===== COMMONENGINE_8 @ 10300010  size=4

void COMMONENGINE_8(void)

{
  return;
}


//===== COMMONENGINE_10 @ 10300018  size=4

void COMMONENGINE_10(void)

{
  return;
}


//===== COMMONENGINE_16 @ 10300020  size=4

void COMMONENGINE_16(void)

{
  return;
}


//===== COMMONENGINE_18 @ 10300028  size=4

void COMMONENGINE_18(void)

{
  return;
}


//===== COMMONENGINE_59 @ 10300030  size=4

void COMMONENGINE_59(void)

{
  return;
}


//===== COMMONENGINE_90 @ 10300038  size=4

void COMMONENGINE_90(void)

{
  return;
}


//===== EUSER_3 @ 10300040  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_13 @ 10300048  size=4

void EUSER_13(void)

{
  return;
}


//===== EUSER_97 @ 10300050  size=4

void EUSER_97(void)

{
  return;
}


//===== EUSER_152 @ 10300058  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_172 @ 10300060  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_207 @ 10300068  size=4

void EUSER_207(void)

{
  return;
}


//===== EUSER_251 @ 10300070  size=4

void EUSER_251(void)

{
  return;
}


//===== EUSER_316 @ 10300078  size=4

void EUSER_316(void)

{
  return;
}


//===== EUSER_577 @ 10300080  size=4

void EUSER_577(void)

{
  return;
}


//===== EUSER_627 @ 10300088  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_630 @ 10300090  size=4

void EUSER_630(void)

{
  return;
}


//===== EUSER_809 @ 10300098  size=4

void EUSER_809(void)

{
  return;
}


//===== EUSER_828 @ 103000a0  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_858 @ 103000a8  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_962 @ 103000b0  size=4

void EUSER_962(void)

{
  return;
}


//===== EUSER_979 @ 103000b8  size=4

void EUSER_979(void)

{
  return;
}


//===== EUSER_1148 @ 103000c0  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 103000c8  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1203 @ 103000d0  size=4

void EUSER_1203(void)

{
  return;
}


//===== EUSER_1247 @ 103000d8  size=4

void EUSER_1247(void)

{
  return;
}


//===== EUSER_1262 @ 103000e0  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1265 @ 103000e8  size=4

void EUSER_1265(void)

{
  return;
}


//===== EUSER_1284 @ 103000f0  size=4

void EUSER_1284(void)

{
  return;
}


//===== EUSER_1359 @ 103000f8  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1395 @ 10300100  size=4

void EUSER_1395(void)

{
  return;
}


//===== EUSER_1407 @ 10300108  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1517 @ 10300110  size=4

void EUSER_1517(void)

{
  return;
}


//===== EUSER_1611 @ 10300118  size=4

void EUSER_1611(void)

{
  return;
}


//===== HAL_1 @ 10300120  size=4

void HAL_1(void)

{
  return;
}


//===== SYSAGT_2 @ 10300128  size=4

void SYSAGT_2(void)

{
  return;
}


//===== SYSAGT_4 @ 10300130  size=4

void SYSAGT_4(void)

{
  return;
}


//===== SYSAGT_8 @ 10300138  size=4

void SYSAGT_8(void)

{
  return;
}


//===== SYSAGT_13 @ 10300140  size=4

void SYSAGT_13(void)

{
  return;
}


//===== SYSAGT_18 @ 10300148  size=4

void SYSAGT_18(void)

{
  return;
}


//===== SYSAGT_19 @ 10300150  size=4

void SYSAGT_19(void)

{
  return;
}


//===== SYSAGT_20 @ 10300158  size=4

void SYSAGT_20(void)

{
  return;
}


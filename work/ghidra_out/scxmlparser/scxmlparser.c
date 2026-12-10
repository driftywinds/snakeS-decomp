
//===== FUN_10000004 @ 10000004  size=84

int FUN_10000004(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = SUSTANDARD_5(0x60);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    SUSTANDARD_7(iVar1,0,0x60);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = param_1;
    *(undefined4 *)(iVar1 + 4) = param_2;
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0xc) = param_4;
  }
  return iVar1;
}


//===== FUN_10000058 @ 10000058  size=48

void FUN_10000058(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    SUSTANDARD_3();
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  SUSTANDARD_3(param_1);
  return;
}


//===== FUN_10000088 @ 10000088  size=308

undefined4 FUN_10000088(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0 && param_2 != 0) {
    if (param_3 == -1) {
      param_3 = SUSTANDARD_15(param_2);
    }
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = SUSTANDARD_5(param_3);
      if (iVar1 == 0) {
        return 1;
      }
      SUSTANDARD_6(iVar1,param_2,param_3);
      *(int *)(param_1 + 0x5c) = iVar1;
      *(int *)(param_1 + 0x28) = param_3;
    }
    else {
      iVar1 = SUSTANDARD_5(param_3 + *(int *)(param_1 + 0x28));
      if (iVar1 == 0) {
        return 1;
      }
      SUSTANDARD_6(iVar1,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x28));
      SUSTANDARD_6(iVar1 + *(int *)(param_1 + 0x28),param_2,param_3);
      iVar2 = iVar1 - *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x38) != 0) {
        *(int *)(param_1 + 0x38) = iVar2 + *(int *)(param_1 + 0x38);
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        for (iVar3 = 0;
            iVar3 + *(int *)(param_1 + 0x48) * -2 < 0 !=
            SBORROW4(iVar3,*(int *)(param_1 + 0x48) * 2); iVar3 = iVar3 + 1) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x40) + iVar3 * 4);
          if (iVar4 != 0) {
            *(int *)(*(int *)(param_1 + 0x40) + iVar3 * 4) = iVar2 + iVar4;
          }
        }
      }
      SUSTANDARD_3(*(undefined4 *)(param_1 + 0x5c));
      *(int *)(param_1 + 0x5c) = iVar1;
      iVar1 = iVar1 + *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = param_3 + *(int *)(param_1 + 0x28);
    }
    FUN_100001bc(param_1,iVar1,param_3);
  }
  return 0;
}


//===== FUN_100001bc @ 100001bc  size=1228

undefined4 FUN_100001bc(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  undefined uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar6 = 0;
  iVar7 = 0;
  iVar3 = param_2;
  if (0 < param_3) {
    do {
      switch(*(undefined4 *)(param_1 + 0x30)) {
      case 0:
        if (*(char *)(param_2 + iVar6) == '&') {
          *(undefined4 *)(param_1 + 0x30) = 5;
          *(undefined *)(param_2 + iVar6) = 0;
          if (*(code **)(param_1 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10000244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (**(code **)(param_1 + 0xc))();
            return uVar2;
          }
          *(undefined4 *)(param_1 + 0x50) = 0;
        }
        if (*(char *)(param_2 + iVar6) == '<') {
          if (iVar7 < iVar6) {
            *(undefined *)(param_2 + iVar6) = 0;
            if (*(code **)(param_1 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000027c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (**(code **)(param_1 + 0xc))();
              return uVar2;
            }
            iVar7 = iVar6 + 1;
          }
          *(int *)(param_1 + 0x2c) = iVar6;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x30) = 1;
        }
        break;
      case 1:
        if (*(int *)(param_1 + 0x38) == 0) {
          *(int *)(param_1 + 0x38) = param_2 + iVar6;
          if (*(char *)(param_2 + iVar6) == '/') {
            *(undefined4 *)(param_1 + 0x3c) = 2;
            *(int *)(param_1 + 0x38) = param_2 + iVar6 + 1;
            break;
          }
        }
        cVar1 = *(char *)(param_2 + iVar6);
        if (((cVar1 == '\t' || cVar1 == ' ') || (cVar1 == '\r')) || (cVar1 == '\n')) {
          *(undefined *)(param_2 + iVar6) = 0;
          *(undefined4 *)(param_1 + 0x34) = 2;
          *(undefined4 *)(param_1 + 0x30) = 4;
        }
        else {
          if (*(char *)(param_2 + iVar6) == '/') {
            *(undefined *)(param_2 + iVar6) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 1;
          }
          if (*(char *)(param_2 + iVar6) == '>') {
            *(undefined *)(param_2 + iVar6) = 0;
            if ((*(code **)(param_1 + 4) != (code *)0x0) && (*(int *)(param_1 + 0x3c) != 2)) {
                    /* WARNING: Could not recover jumptable at 0x1000034c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (**(code **)(param_1 + 4))();
              return uVar2;
            }
            if ((*(code **)(param_1 + 8) != (code *)0x0) && (*(int *)(param_1 + 0x3c) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x10000370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x18));
              return uVar2;
            }
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0;
            iVar7 = iVar6 + 1;
            *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
          }
        }
        break;
      case 2:
        if (*(int *)(param_1 + 0x40) == 0) {
          *(undefined4 *)(param_1 + 0x48) = 6;
          iVar3 = SUSTANDARD_5(0x30,iVar3);
          *(int *)(param_1 + 0x40) = iVar3;
          if (iVar3 == 0) {
            return 0;
          }
          SUSTANDARD_7(*(undefined4 *)(param_1 + 0x40),0,0x30);
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x48);
          if (*(int *)(param_1 + 0x44) + iVar4 * -2 < 0 ==
              SBORROW4(*(int *)(param_1 + 0x44),iVar4 * 2)) {
            *(int *)(param_1 + 0x48) = iVar4 + 4;
            iVar3 = SUSTANDARD_5((iVar4 + 4) * 8,iVar3);
            if (iVar3 == 0) {
              return 0;
            }
            SUSTANDARD_7(iVar3,0,*(int *)(param_1 + 0x48) << 3);
            SUSTANDARD_6(iVar3,*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44) << 2);
            SUSTANDARD_3(*(undefined4 *)(param_1 + 0x40));
            *(int *)(param_1 + 0x40) = iVar3;
          }
        }
        iVar3 = *(int *)(param_1 + 0x44);
        if (*(int *)(*(int *)(param_1 + 0x40) + iVar3 * 4) == 0) {
          *(int *)(*(int *)(param_1 + 0x40) + iVar3 * 4) = param_2 + iVar6;
        }
        if (*(char *)(param_2 + iVar6) == '=') {
          *(undefined *)(param_2 + iVar6) = 0;
          *(undefined4 *)(param_1 + 0x30) = 3;
        }
        else {
          if (*(char *)(param_2 + iVar6) == '/') {
            *(undefined4 *)(param_1 + 0x3c) = 1;
          }
          if (*(char *)(param_2 + iVar6) == '>') {
            *(undefined *)(param_2 + iVar6) = 0;
            iVar3 = *(int *)(param_1 + 0x40);
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x44) * 4) = 0;
            }
            if (*(code **)(param_1 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100004ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x18));
              return uVar2;
            }
            SUSTANDARD_3(*(undefined4 *)(param_1 + 0x40),0,iVar3);
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(undefined4 *)(param_1 + 0x44) = 0;
            if ((*(code **)(param_1 + 8) != (code *)0x0) && (*(int *)(param_1 + 0x3c) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x100004e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x18));
              return uVar2;
            }
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0;
            iVar7 = iVar6 + 1;
            iVar3 = extraout_r1;
          }
        }
        break;
      case 3:
        if (*(char *)(param_2 + iVar6) == '\"' || *(char *)(param_2 + iVar6) == '\'') {
          *(undefined *)(param_2 + iVar6) = 0;
          if (*(int *)(param_1 + 0x4c) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = 1;
            *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4 + 4) =
                 param_2 + iVar6 + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x4c) = 0;
            *(undefined4 *)(param_1 + 0x34) = 2;
            *(undefined4 *)(param_1 + 0x30) = 4;
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 2;
          }
        }
        break;
      case 4:
        cVar1 = *(char *)(param_2 + iVar6);
        if (((cVar1 != ' ' && cVar1 != '\t') && (cVar1 != '\r')) && (cVar1 != '\n')) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x34);
          iVar6 = iVar6 + -1;
        }
        break;
      case 5:
        if (*(char *)(param_2 + iVar6) == ';') {
          uVar5 = 0x3f;
          *(undefined *)(param_1 + 0x54 + *(int *)(param_1 + 0x50)) = 0;
          uVar8 = SUSTANDARD_11(param_1 + 0x54,&DAT_10000738);
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 == 0) {
            uVar5 = 0x26;
          }
          else {
            uVar8 = SUSTANDARD_11(param_1 + 0x54,&DAT_1000073c);
            iVar3 = (int)((ulonglong)uVar8 >> 0x20);
            if ((int)uVar8 == 0) {
              uVar5 = 0x22;
            }
            else {
              uVar8 = SUSTANDARD_11(param_1 + 0x54,&DAT_10000744);
              iVar3 = (int)((ulonglong)uVar8 >> 0x20);
              if ((int)uVar8 == 0) {
                uVar5 = 0x27;
              }
              else {
                uVar8 = SUSTANDARD_11(param_1 + 0x54,&DAT_1000074c);
                iVar3 = (int)((ulonglong)uVar8 >> 0x20);
                if ((int)uVar8 == 0) {
                  uVar5 = 0x3c;
                }
                else {
                  uVar8 = SUSTANDARD_11(param_1 + 0x54,&DAT_10000750);
                  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
                  if ((int)uVar8 == 0) {
                    uVar5 = 0x3e;
                  }
                }
              }
            }
          }
          *(undefined *)(param_2 + iVar6) = uVar5;
          *(undefined4 *)(param_1 + 0x30) = 0;
          iVar7 = iVar6;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x50);
          iVar3 = param_1 + 0x54;
          *(undefined *)(iVar3 + iVar4) = *(undefined *)(param_2 + iVar6);
          *(int *)(param_1 + 0x50) = iVar4 + 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  if ((*(code **)(param_1 + 0xc) != (code *)0x0) && (*(int *)(param_1 + 0x30) == 0 && iVar7 < iVar6)
     ) {
                    /* WARNING: Could not recover jumptable at 0x100006a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(param_1 + 0xc))
                      (*(undefined4 *)(param_1 + 0x18),param_2 + iVar7,iVar6 - iVar7);
    return uVar2;
  }
  return 1;
}


//===== E32Main @ 100006c0  size=8

undefined4 E32Main(void)

{
  return 0;
}


//===== SUSTANDARD_3 @ 10300000  size=4

void SUSTANDARD_3(void)

{
  return;
}


//===== SUSTANDARD_5 @ 10300008  size=4

void SUSTANDARD_5(void)

{
  return;
}


//===== SUSTANDARD_6 @ 10300010  size=4

void SUSTANDARD_6(void)

{
  return;
}


//===== SUSTANDARD_7 @ 10300018  size=4

void SUSTANDARD_7(void)

{
  return;
}


//===== SUSTANDARD_11 @ 10300020  size=4

void SUSTANDARD_11(void)

{
  return;
}


//===== SUSTANDARD_15 @ 10300028  size=4

void SUSTANDARD_15(void)

{
  return;
}


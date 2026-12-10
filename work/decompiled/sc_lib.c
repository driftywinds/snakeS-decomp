
//===== FUN_1000000c @ 1000000c  size=64

int FUN_1000000c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007244(0x400);
  if (iVar1 != 0) {
    iVar2 = FUN_1000004c(iVar1,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_100073b0(iVar1);
  }
  return 0;
}


//===== FUN_1000004c @ 1000004c  size=100

int FUN_1000004c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007298(param_1,0x30);
  if (iVar1 != 0) {
    SUSTANDARD_7(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0x20) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    if (param_2 != 0) {
      iVar2 = FUN_10007350(param_1,param_2);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return iVar1;
}


//===== FUN_100000b0 @ 100000b0  size=80

int FUN_100000b0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1000004c(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = param_1;
      if (*(int *)(param_1 + 0xc) == 0) {
        *(int *)(param_1 + 0xc) = iVar1;
      }
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        **(int **)(param_1 + 0x10) = iVar1;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
      }
      *(int *)(param_1 + 0x10) = iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10000100 @ 10000100  size=276

int FUN_10000100(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0 && param_1 != 0) {
    if (param_3 == -1) {
      param_3 = SUSTANDARD_15(param_2);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) != 3)) {
      iVar2 = FUN_100000b0(param_1,0);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 3;
        iVar1 = FUN_10007298(*(undefined4 *)(param_1 + 0x20),param_3 + 1);
        *(int *)(iVar2 + 0x28) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
        SUSTANDARD_6(*(undefined4 *)(iVar2 + 0x28),param_2,param_3);
        *(undefined *)(*(int *)(iVar2 + 0x28) + param_3) = 0;
        *(int *)(iVar2 + 0x2c) = param_3;
        return iVar2;
      }
    }
    else {
      iVar1 = FUN_10007298(*(undefined4 *)(param_1 + 0x20),param_3 + *(int *)(iVar2 + 0x2c) + 1);
      if (iVar1 != 0) {
        SUSTANDARD_6(iVar1,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c));
        SUSTANDARD_6(iVar1 + *(int *)(iVar2 + 0x2c),param_2,param_3);
        *(undefined *)(iVar1 + *(int *)(iVar2 + 0x2c) + param_3) = 0;
        *(int *)(iVar2 + 0x28) = iVar1;
        *(int *)(iVar2 + 0x2c) = param_3 + *(int *)(iVar2 + 0x2c);
        return iVar2;
      }
    }
  }
  return 0;
}


//===== FUN_10000214 @ 10000214  size=192

int FUN_10000214(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_2 == 0 || param_1 == 0) || (param_3 == 0)) ||
     (iVar1 = FUN_1000004c(*(undefined4 *)(param_1 + 0x20),param_2), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = SUSTANDARD_15(param_3);
    *(undefined4 *)(iVar1 + 0x1c) = 2;
    iVar3 = FUN_10007298(*(undefined4 *)(param_1 + 0x20),iVar2 + 1);
    *(int *)(iVar1 + 0x28) = iVar3;
    if (iVar3 != 0) {
      SUSTANDARD_6(*(undefined4 *)(iVar1 + 0x28),param_3,iVar2);
      *(undefined *)(*(int *)(iVar1 + 0x28) + iVar2) = 0;
      *(int *)(iVar1 + 0x2c) = iVar2;
      *(int *)(iVar1 + 8) = param_1;
      if (*(int *)(param_1 + 0x14) == 0) {
        *(int *)(param_1 + 0x14) = iVar1;
      }
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
        **(int **)(param_1 + 0x18) = iVar1;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x18);
      }
      *(int *)(param_1 + 0x18) = iVar1;
      iVar3 = iVar1;
    }
  }
  return iVar3;
}


//===== FUN_1000035c @ 1000035c  size=16

void FUN_1000035c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    SUSTANDARD_3(puVar2[3]);
    SUSTANDARD_3(puVar2);
    puVar2 = puVar1;
  }
  return;
}


//===== FUN_1000036c @ 1000036c  size=12

int * FUN_1000036c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
  }
  return param_1;
}


//===== FUN_10000384 @ 10000384  size=12

int FUN_10000384(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 8);
  }
  return param_1;
}


//===== FUN_10000390 @ 10000390  size=12

int FUN_10000390(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xc);
  }
  return param_1;
}


//===== FUN_1000039c @ 1000039c  size=12

int FUN_1000039c(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x14);
  }
  return param_1;
}


//===== FUN_100003a8 @ 100003a8  size=92

int FUN_100003a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((piVar2[9] != 0) && (iVar1 = SUSTANDARD_11(piVar2[9],param_2), iVar1 == 0)) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}


//===== FUN_10000404 @ 10000404  size=44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_10000404(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE_00;
  
  iVar1 = FUN_100003a8();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x28);
    }
                    /* WARNING: Could not recover jumptable at 0x1000042c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(uVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10000414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


//===== FUN_10000430 @ 10000430  size=84

undefined4 FUN_10000430(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    for (piVar2 = *(int **)(param_1 + 0x14); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = FUN_10007420(piVar2[9],param_2);
      if (iVar1 == 0) {
        return piVar2[10];
      }
    }
  }
  return 0;
}


//===== FUN_10000484 @ 10000484  size=12

int FUN_10000484(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x20);
  }
  return param_1;
}


//===== FUN_1000049c @ 1000049c  size=12

int FUN_1000049c(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x24);
  }
  return param_1;
}


//===== FUN_100004a8 @ 100004a8  size=12

int FUN_100004a8(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x28);
  }
  return param_1;
}


//===== FUN_10000500 @ 10000500  size=352

int FUN_10000500(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  bVar1 = false;
  iVar6 = 0;
  if (((param_2 == (int *)0x0) || (param_2[7] != 1)) || (iVar2 = FUN_100074b4(param_1), iVar2 == 0))
  {
    iVar2 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar2 + 8);
LAB_10000544:
    while (!bVar1) {
      if (param_2[7] != 1) {
        puVar4 = (undefined *)FUN_10007690(uVar7,param_2[10],param_2[0xb]);
LAB_10000618:
        FUN_10007528(iVar2,puVar4);
        break;
      }
      FUN_10007528(iVar2,&DAT_10007f64);
      FUN_10007528(iVar2,param_2[9]);
      for (piVar5 = (int *)param_2[5]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        uVar3 = FUN_10007690(uVar7,piVar5[10],piVar5[0xb]);
        FUN_100075d4(iVar2,&DAT_10007f68,piVar5[9],&DAT_10007f6c,uVar3,&DAT_10007f70,iVar2);
      }
      if (param_2[3] == 0) {
        puVar4 = &DAT_10007f78;
        goto LAB_10000618;
      }
      FUN_10007528(iVar2,&DAT_10007f74);
      iVar6 = iVar6 + 1;
      param_2 = (int *)param_2[3];
    }
    if ((int *)*param_2 != (int *)0x0) {
      bVar1 = false;
      param_2 = (int *)*param_2;
      goto LAB_10000544;
    }
    param_2 = (int *)param_2[2];
    iVar6 = iVar6 + -1;
    if (-1 < iVar6) {
      FUN_100075d4(iVar2,&DAT_10007f7c,param_2[9],&DAT_10007f74,iVar2);
    }
    if (0 < iVar6) {
      bVar1 = true;
      goto LAB_10000544;
    }
  }
  return iVar2;
}


//===== FUN_10000680 @ 10000680  size=232

undefined4 * FUN_10000680(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)0x0;
  if ((param_2 != 0) &&
     (puVar7 = (undefined4 *)FUN_10007298(param_1,0x18), puVar7 != (undefined4 *)0x0)) {
    SUSTANDARD_7(puVar7,0,0x18);
    *puVar7 = param_1;
    puVar1 = (undefined *)FUN_100073e0(param_2);
    if (puVar1 == (undefined *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      iVar2 = SUSTANDARD_10(puVar1,0x3a);
      puVar6 = puVar1;
      if (iVar2 != 0) {
        puVar6 = (undefined *)(iVar2 + 1);
      }
      puVar3 = (undefined *)SUSTANDARD_10(puVar6,0x40);
      puVar5 = puVar6;
      if (puVar3 != (undefined *)0x0) {
        puVar5 = puVar3 + 1;
        *puVar3 = 0;
        uVar4 = FUN_10007350(param_1,puVar6);
        puVar7[2] = uVar4;
      }
      puVar6 = (undefined *)SUSTANDARD_10(puVar5,0x2f);
      if (puVar6 != (undefined *)0x0) {
        *puVar6 = 0;
        uVar4 = FUN_10007350(param_1,puVar6 + 1);
        puVar7[1] = uVar4;
      }
      uVar4 = FUN_10007350(param_1,puVar5);
      puVar7[3] = uVar4;
      SUSTANDARD_3(puVar1);
    }
  }
  return puVar7;
}


//===== FUN_1000077c @ 1000077c  size=212

int FUN_1000077c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == 0 || param_1 == 0) {
    iVar2 = 7;
  }
  else {
    if (((param_3 & 1) != 0) &&
       (((*(int *)(param_1 + 4) != 0 || (*(int *)(param_2 + 4) != 0)) &&
        (iVar1 = FUN_10007420(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4)), iVar1 != 0
        )))) {
      iVar2 = 1;
    }
    if (((param_3 & 2) != 0) && ((*(int *)(param_1 + 8) != 0 || (*(int *)(param_2 + 8) != 0)))) {
      iVar1 = FUN_10007440(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
      if (iVar1 != 0) {
        iVar2 = iVar2 + 2;
      }
    }
    if (((param_3 & 4) != 0) && ((*(int *)(param_1 + 0xc) != 0 || (*(int *)(param_2 + 0xc) != 0))))
    {
      iVar1 = FUN_10007420(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc));
      if (iVar1 != 0) {
        iVar2 = iVar2 + 4;
      }
    }
  }
  return iVar2;
}


//===== FUN_10000850 @ 10000850  size=152

int FUN_10000850(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      return param_1[4];
    }
    iVar1 = FUN_100074b4(*param_1);
    if (iVar1 != 0) {
      if (param_1[2] != 0) {
        FUN_10007528(iVar1);
        FUN_10007528(iVar1,&DAT_10007f80);
      }
      FUN_10007528(iVar1,param_1[3]);
      if (param_1[1] != 0) {
        FUN_10007528(iVar1,&DAT_10007f84);
        FUN_10007528(iVar1,param_1[1]);
      }
      iVar1 = FUN_10007604(iVar1);
      param_1[4] = iVar1;
      return iVar1;
    }
  }
  return 0;
}


//===== FUN_100008f0 @ 100008f0  size=160

int FUN_100008f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 1:
    iVar1 = param_1[1];
    break;
  case 2:
    iVar1 = param_1[2];
    break;
  case 4:
    iVar1 = param_1[3];
    break;
  case 6:
    if (param_1[5] != 0) {
      return param_1[5];
    }
    iVar1 = FUN_100074b4(*param_1);
    if (iVar1 != 0) {
      if (param_1[2] != 0) {
        FUN_10007528(iVar1);
        FUN_10007528(iVar1,&DAT_10007f80);
      }
      FUN_10007528(iVar1,param_1[3]);
      iVar1 = FUN_10007604(iVar1);
      param_1[5] = iVar1;
      return iVar1;
    }
  default:
    iVar1 = 0;
    break;
  case 7:
    iVar1 = FUN_10000850(param_1);
  }
  return iVar1;
}


//===== FUN_100009b0 @ 100009b0  size=1032

int * FUN_100009b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  piVar1 = (int *)FUN_10007298(iVar3,0x24);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  SUSTANDARD_7(piVar1,0,0x24);
  piVar1[5] = iVar3;
  *piVar1 = param_1;
  iVar2 = FUN_10000430(param_1,&DAT_10007f88);
  if (iVar2 != 0) {
    iVar2 = FUN_10000680(iVar3,iVar2);
    piVar1[1] = iVar2;
  }
  iVar2 = FUN_10000430(param_1,&DAT_10007f8c);
  if (iVar2 != 0) {
    iVar3 = FUN_10000680(iVar3,iVar2);
    piVar1[2] = iVar3;
  }
  iVar3 = FUN_10000430(param_1,&DAT_10007f94);
  piVar1[7] = 0;
  iVar2 = SUSTANDARD_11(*(undefined4 *)(param_1 + 0x24),"message");
  if (iVar2 == 0) {
    piVar1[6] = 3;
    if (iVar3 == 0) {
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,&DAT_10007fa4);
    if (iVar2 == 0) {
      piVar1[7] = 2;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"groupchat");
    if (iVar2 == 0) {
      piVar1[7] = 3;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"headline");
    if (iVar2 == 0) {
      piVar1[7] = 4;
      return piVar1;
    }
    iVar3 = SUSTANDARD_11(iVar3,"error");
    if (iVar3 == 0) {
      piVar1[7] = 1;
      return piVar1;
    }
LAB_10000c40:
    piVar1[7] = -1;
    return piVar1;
  }
  iVar2 = SUSTANDARD_11(*(undefined4 *)(param_1 + 0x24),"presence");
  if (iVar2 == 0) {
    piVar1[6] = 6;
    if (iVar3 == 0) {
      piVar1[6] = 4;
      piVar1[7] = 0xd;
      iVar3 = FUN_10000404(param_1,&DAT_10008020);
      piVar1[8] = 1;
      if (iVar3 == 0) {
        return piVar1;
      }
      iVar2 = SUSTANDARD_11(iVar3,&DAT_10007fa4);
      if (iVar2 == 0) {
        piVar1[8] = 2;
        return piVar1;
      }
      iVar2 = SUSTANDARD_11(iVar3,&DAT_10008028);
      if (iVar2 == 0) {
        piVar1[8] = 3;
        return piVar1;
      }
      iVar2 = SUSTANDARD_11(iVar3,&DAT_10008030);
      if (iVar2 != 0) {
        iVar3 = SUSTANDARD_11(iVar3,&DAT_10008034);
        if (iVar3 == 0) {
          piVar1[8] = 5;
          return piVar1;
        }
        return piVar1;
      }
      piVar1[8] = 4;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"unavailable");
    if (iVar2 == 0) {
      piVar1[6] = 4;
      piVar1[7] = 0xe;
      piVar1[8] = 0;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"probe");
    if (iVar2 == 0) {
      piVar1[6] = 4;
      piVar1[7] = 0xc;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"subscribe");
    if (iVar2 == 0) {
      piVar1[7] = 8;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"subscribed");
    if (iVar2 == 0) {
      piVar1[7] = 9;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"unsubscribe");
    if (iVar2 == 0) {
      piVar1[7] = 10;
      return piVar1;
    }
    iVar2 = SUSTANDARD_11(iVar3,"unsubscribed");
    if (iVar2 == 0) {
      piVar1[7] = 0xb;
      return piVar1;
    }
    iVar3 = SUSTANDARD_11(iVar3,"error");
    if (iVar3 != 0) goto LAB_10000c40;
  }
  else {
    iVar2 = SUSTANDARD_11(*(undefined4 *)(param_1 + 0x24),&DAT_10008038);
    if (iVar2 == 0) {
      piVar1[6] = 5;
      if (iVar3 != 0) {
        iVar2 = SUSTANDARD_11(iVar3,&DAT_1000803c);
        if (iVar2 == 0) {
          piVar1[7] = 5;
        }
        else {
          iVar2 = SUSTANDARD_11(iVar3,&DAT_10008040);
          if (iVar2 == 0) {
            iVar3 = 6;
          }
          else {
            iVar2 = SUSTANDARD_11(iVar3,"result");
            if (iVar2 == 0) {
              iVar3 = 7;
            }
            else {
              iVar3 = SUSTANDARD_11(iVar3,"error");
              if (iVar3 == 0) {
                iVar3 = 1;
              }
              else {
                iVar3 = -1;
              }
            }
          }
          piVar1[7] = iVar3;
        }
      }
      iVar3 = FUN_10000390(param_1);
      piVar1[3] = iVar3;
      iVar3 = FUN_10000430(iVar3,"xmlns");
      piVar1[4] = iVar3;
      return piVar1;
    }
    iVar3 = SUSTANDARD_11(*(undefined4 *)(param_1 + 0x24),"stream:stream");
    if (iVar3 == 0) {
      iVar3 = 1;
      goto LAB_10000e14;
    }
    iVar3 = SUSTANDARD_11(*(undefined4 *)(param_1 + 0x24),"stream:error");
    if (iVar3 != 0) {
      return piVar1;
    }
  }
  iVar3 = 2;
LAB_10000e14:
  piVar1[6] = iVar3;
  return piVar1;
}


//===== FUN_10000e2c @ 10000e2c  size=84

undefined4 FUN_10000e2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000000c("stream:stream");
  FUN_10000214(uVar1,"xmlns:stream","http://etherx.jabber.org/streams");
  FUN_10000214(uVar1,"xmlns",param_2);
  FUN_10000214(uVar1,&DAT_10007f88,param_1);
  return uVar1;
}


//===== FUN_10000e94 @ 10000e94  size=212

undefined4 FUN_10000e94(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  uVar1 = FUN_1000000c("message");
  if (param_1 == 3) {
    pcVar3 = "groupchat";
  }
  else if (param_1 < 4) {
    if (param_1 == 2) {
      pcVar3 = "chat";
    }
  }
  else if (param_1 == 4) {
    pcVar3 = "headline";
  }
  if (pcVar3 != (char *)0x0) {
    FUN_10000214(uVar1,&DAT_10007f94);
  }
  if (param_2 != 0) {
    FUN_10000214(uVar1,&DAT_10007f88);
  }
  if (param_3 != 0) {
    uVar2 = FUN_100000b0(uVar1,&DAT_100080a8);
    FUN_10000100(uVar2,param_3,0xffffffff);
  }
  if (param_4 != 0) {
    uVar2 = FUN_100000b0(uVar1,"thread");
    FUN_10000100(uVar2,param_4,0xffffffff);
  }
  return uVar1;
}


//===== FUN_10000f88 @ 10000f88  size=264

undefined4 FUN_10000f88(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  
  pcVar3 = (char *)0x0;
  uVar1 = FUN_1000000c("presence");
  switch(param_1) {
  case 8:
    pcVar3 = "subscribe";
    break;
  case 9:
    pcVar3 = "subscribed";
    break;
  case 10:
    pcVar3 = "unsubscribe";
    break;
  case 0xb:
    pcVar3 = "unsubscribed";
    break;
  case 0xc:
    pcVar3 = "probe";
    break;
  case 0xe:
    pcVar3 = "unavailable";
  }
  if (pcVar3 != (char *)0x0) {
    FUN_10000214(uVar1,&DAT_10007f94);
  }
  if (param_3 != 0) {
    FUN_10000214(uVar1,&DAT_10007f88);
  }
  puVar4 = (undefined *)0x0;
  switch(param_2) {
  case 2:
    puVar4 = &DAT_10007fa4;
    break;
  case 3:
    puVar4 = &DAT_10008028;
    break;
  case 4:
    puVar4 = &DAT_10008030;
    break;
  case 5:
    puVar4 = &DAT_10008034;
  }
  if (puVar4 != (undefined *)0x0) {
    uVar2 = FUN_100000b0(uVar1,&DAT_10008020);
    FUN_10000100(uVar2,puVar4,0xffffffff);
  }
  if (param_4 != 0) {
    uVar2 = FUN_100000b0(uVar1,"status");
    FUN_10000100(uVar2,param_4,0xffffffff);
  }
  return uVar1;
}


//===== FUN_100010f8 @ 100010f8  size=132

undefined4 FUN_100010f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  uVar1 = FUN_1000000c(&DAT_10008038);
  switch(param_1) {
  case 1:
    pcVar3 = "error";
    break;
  case 5:
    pcVar3 = "get";
    break;
  case 6:
    pcVar3 = "set";
    break;
  case 7:
    pcVar3 = "result";
  }
  if (pcVar3 != (char *)0x0) {
    FUN_10000214(uVar1,&DAT_10007f94);
  }
  uVar2 = FUN_100000b0(uVar1,"query");
  FUN_10000214(uVar2,"xmlns",param_2);
  return uVar1;
}


//===== FUN_100011b8 @ 100011b8  size=60

undefined4 * FUN_100011b8(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SCXMLPARSER_4(0,FUN_100012ac,FUN_100013a0,&LAB_1000142c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[6] = puVar1;
    *puVar1 = param_1;
  }
  return puVar1;
}


//===== FUN_10001200 @ 10001200  size=68

int FUN_10001200(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = SCXMLPARSER_4(0,FUN_10001300,FUN_100013cc,&LAB_1000142c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(iVar1 + 0x18) = iVar1;
    *(undefined4 *)(iVar1 + 0x1c) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
  }
  return iVar1;
}


//===== FUN_10001258 @ 10001258  size=84

void FUN_10001258(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 != (int *)0x0 && param_2 != 0) {
    iVar1 = *param_3;
    while (iVar1 != 0) {
      FUN_10000214(param_2,param_3[iVar2],param_3[iVar2 + 1]);
      iVar2 = iVar2 + 2;
      iVar1 = param_3[iVar2];
    }
  }
  return;
}


//===== FUN_100012ac @ 100012ac  size=84

void FUN_100012ac(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*param_2 != '?') {
    if (*(int *)(param_1 + 0x24) == 0) {
      uVar1 = FUN_1000000c(param_2);
    }
    else {
      uVar1 = FUN_100000b0();
    }
    FUN_10001258(param_1,uVar1,param_3);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}


//===== FUN_10001300 @ 10001300  size=156

void FUN_10001300(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 != '?') {
    if (*(int *)(param_1 + 0x24) == 0) {
      uVar1 = FUN_1000000c(param_2);
      FUN_10001258(param_1,uVar1,param_3);
      iVar2 = SUSTANDARD_11(param_2,"stream:stream");
      if (iVar2 == 0) {
        uVar1 = FUN_100009b0(uVar1);
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),uVar1);
        return;
      }
    }
    else {
      uVar1 = FUN_100000b0();
      FUN_10001258(param_1,uVar1,param_3);
    }
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}


//===== FUN_100013a0 @ 100013a0  size=44

void FUN_100013a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10000384(param_1[9]);
  if (iVar1 == 0) {
    *(undefined4 *)*param_1 = param_1[9];
  }
  else {
    param_1[9] = iVar1;
  }
  return;
}


//===== FUN_100013cc @ 100013cc  size=96

void FUN_100013cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    iVar1 = FUN_10000384(*(undefined4 *)(param_1 + 0x24));
    if (iVar1 == 0) {
      uVar2 = FUN_100009b0(*(undefined4 *)(param_1 + 0x24));
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),uVar2);
    }
    *(int *)(param_1 + 0x24) = iVar1;
  }
  return;
}


//===== FUN_1000143c @ 1000143c  size=88

undefined4 * FUN_1000143c(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1395(param_1,0);
  *param_1 = &DAT_100087d0;
  EUSER_1432(param_1 + 6,4,4);
  if (param_1 != (undefined4 *)0xffffffe0) {
    param_1[8] = 0x1000;
  }
  param_1[9] = param_2;
  EUSER_1431(param_1 + 10,0x1000);
  return param_1;
}


//===== FUN_10001498 @ 10001498  size=104

int FUN_10001498(undefined4 param_1,undefined param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EUSER_3(0x1040);
  if (iVar1 != 0) {
    iVar1 = FUN_1000143c(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_100015b8(iVar1);
  EUSER_828();
  iVar2 = EUSER_294();
  if (iVar2 != 0) {
    EUSER_13(iVar1);
  }
  *(undefined *)(iVar1 + 0x103c) = param_2;
  return iVar1;
}


//===== FUN_10001504 @ 10001504  size=48

void FUN_10001504(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100087d0;
  FUN_10001650();
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_10001538 @ 10001538  size=96

void FUN_10001538(int param_1)

{
  int iVar1;
  
  ESOCK_152(*(undefined4 *)(param_1 + 0x24),param_1 + 0x28,0,param_1 + 4,param_1 + 0x18);
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_979(param_1);
  }
  *(undefined4 *)(param_1 + 0x1034) = 1;
  *(undefined4 *)(param_1 + 0x1038) = 0;
  return;
}


//===== FUN_100015a0 @ 100015a0  size=12

void FUN_100015a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1030) = param_2;
  return;
}


//===== FUN_100015b0 @ 100015b0  size=8

int FUN_100015b0(int param_1)

{
  return param_1 + 0x28;
}


//===== FUN_100015b8 @ 100015b8  size=4

void FUN_100015b8(void)

{
  return;
}


//===== FUN_100015bc @ 100015bc  size=36

void FUN_100015bc(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x1030) + 8))();
  return;
}


//===== FUN_1000160c @ 1000160c  size=60

void FUN_1000160c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x1034) = 0;
  *(undefined4 *)(param_1 + 0x1038) = 1;
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 4) == -3) {
      return;
    }
    uVar1 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x1030) + 8))(*(int **)(param_1 + 0x1030),uVar1);
  return;
}


//===== FUN_10001650 @ 10001650  size=60

void FUN_10001650(int *param_1)

{
  int iVar1;
  
  iVar1 = EUSER_294();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  else {
    EUSER_152(param_1);
  }
  return;
}


//===== FUN_10001694 @ 10001694  size=48

undefined4 * FUN_10001694(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1395(param_1,0);
  *param_1 = &DAT_100087e8;
  param_1[6] = param_2;
  return param_1;
}


//===== FUN_100016c8 @ 100016c8  size=96

int FUN_100016c8(undefined4 param_1,undefined param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EUSER_3(0x34);
  if (iVar1 != 0) {
    iVar1 = FUN_10001694(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_10001880(iVar1);
  EUSER_828();
  iVar2 = EUSER_294();
  if (iVar2 != 0) {
    EUSER_13(iVar1);
  }
  *(undefined *)(iVar1 + 0x30) = param_2;
  return iVar1;
}


//===== FUN_10001728 @ 10001728  size=64

void FUN_10001728(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100087e8;
  FUN_10001968();
  EUSER_1504(param_1[7]);
  EUSER_1504(param_1[8]);
  EUSER_1265(param_1,param_2);
  return;
}


//===== FUN_1000176c @ 1000176c  size=268

void FUN_1000176c(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_1c [12];
  
  iVar1 = FUN_10007a64();
  if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(*(int *)(iVar1 + 0xc) + 0xc) != 0)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar2 = EUSER_729(*param_2 & 0xfffffff);
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      EUSER_1494(uVar2,param_2);
      if (*(int *)(param_1 + 0x20) != 0) {
        EUSER_1504();
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      ESOCK_172(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0,param_1 + 4);
      iVar1 = EUSER_294();
      if (iVar1 != 0) {
        EUSER_979(param_1);
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else if (*(int *)(param_1 + 0x20) == 0) {
      uVar2 = EUSER_729(*param_2 & 0xfffffff);
      *(undefined4 *)(param_1 + 0x20) = uVar2;
      EUSER_1494(uVar2,param_2);
    }
    else {
      uVar2 = EUSER_873(*(uint **)(param_1 + 0x20),
                        (**(uint **)(param_1 + 0x20) & 0xfffffff) + (*param_2 & 0xfffffff));
      *(undefined4 *)(param_1 + 0x20) = uVar2;
      EUSER_317(auStack_1c);
      EUSER_87(auStack_1c,param_2);
    }
  }
  return;
}


//===== FUN_10001878 @ 10001878  size=8

void FUN_10001878(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}


//===== FUN_10001880 @ 10001880  size=4

void FUN_10001880(void)

{
  return;
}


//===== FUN_10001884 @ 10001884  size=32

void FUN_10001884(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x24) + 8))();
  return;
}


//===== FUN_100018bc @ 100018bc  size=172

void FUN_100018bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_70 [4];
  undefined auStack_6c [8];
  undefined auStack_64 [76];
  undefined auStack_18 [12];
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  EUSER_1504(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      EUSER_317(auStack_18);
      EUSER_1387(auStack_6c,auStack_18);
      iVar1 = EUSER_1148(auStack_64,auStack_70);
      if (iVar1 == 0) {
        FUN_1000176c(param_1,auStack_6c);
        EUSER_1164();
      }
    }
    uVar2 = 2;
  }
  else {
    if (*(int *)(param_1 + 4) == -3) {
      return;
    }
    uVar2 = 3;
  }
  FUN_10001884(param_1,uVar2);
  return;
}


//===== FUN_10001968 @ 10001968  size=60

void FUN_10001968(int *param_1)

{
  int iVar1;
  
  iVar1 = EUSER_294();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  else {
    EUSER_152(param_1);
  }
  return;
}


//===== FUN_100019ac @ 100019ac  size=64

undefined4 * FUN_100019ac(undefined4 *param_1)

{
  EUSER_1395(param_1,0);
  param_1[6] = &DAT_10008818;
  *param_1 = &DAT_10008800;
  ESOCK_209(param_1 + 7);
  ESOCK_217(param_1 + 8);
  return param_1;
}


//===== FUN_100019f4 @ 100019f4  size=64

int FUN_100019f4(void)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x6c);
  if (iVar1 != 0) {
    iVar1 = FUN_100019ac(iVar1);
  }
  EUSER_858(iVar1);
  FUN_10001bac(iVar1);
  EUSER_828();
  return iVar1;
}


//===== FUN_10001a34 @ 10001a34  size=148

void FUN_10001a34(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  
  param_1[6] = &DAT_10008818;
  *param_1 = &DAT_10008800;
  FUN_10001dd8();
  if ((int *)param_1[0x14] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10001a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x14] + 8))();
    return;
  }
  if ((int *)param_1[0x15] == (int *)0x0) {
    if ((int *)param_1[0x16] == (int *)0x0) {
      EUSER_172(param_1 + 7,extraout_r1);
      EUSER_1265(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x10001aa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x16] + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10001a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x15] + 8))();
  return;
}


//===== FUN_10001ad0 @ 10001ad0  size=136

void FUN_10001ad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x60) == 0) {
    local_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    ESOCK_129(param_1 + 0x20,param_1 + 0x1c,0x800,1,6);
    EUSER_627();
    ESOCK_49(param_1 + 0x20,&local_c,param_1 + 4);
    iVar1 = EUSER_294();
    if (iVar1 != 0) {
      EUSER_979(param_1);
    }
    *(undefined4 *)(param_1 + 0x60) = 1;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}


//===== FUN_10001b58 @ 10001b58  size=8

void FUN_10001b58(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_1c [12];
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = FUN_10007a64();
  if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(*(int *)(iVar1 + 0xc) + 0xc) != 0)) {
    if (*(int *)(iVar3 + 0x28) == 0) {
      uVar2 = EUSER_729(*param_2 & 0xfffffff);
      *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      EUSER_1494(uVar2,param_2);
      if (*(int *)(iVar3 + 0x20) != 0) {
        EUSER_1504();
        *(undefined4 *)(iVar3 + 0x20) = 0;
      }
      ESOCK_172(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0,iVar3 + 4);
      iVar1 = EUSER_294();
      if (iVar1 != 0) {
        EUSER_979(iVar3);
      }
      *(undefined4 *)(iVar3 + 0x28) = 1;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
    }
    else if (*(int *)(iVar3 + 0x20) == 0) {
      uVar2 = EUSER_729(*param_2 & 0xfffffff);
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      EUSER_1494(uVar2,param_2);
    }
    else {
      uVar2 = EUSER_873(*(uint **)(iVar3 + 0x20),
                        (**(uint **)(iVar3 + 0x20) & 0xfffffff) + (*param_2 & 0xfffffff));
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      EUSER_317(auStack_1c);
      EUSER_87(auStack_1c,param_2);
    }
  }
  return;
}


//===== FUN_10001b60 @ 10001b60  size=72

void FUN_10001b60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10007a64();
  if (((*(int *)(*(int *)(param_1 + 0x50) + 0x1034) == 0) && (*(int *)(iVar1 + 0xc) != 0)) &&
     (*(int *)(*(int *)(iVar1 + 0xc) + 0xc) != 0)) {
    FUN_10001538();
  }
  return;
}


//===== FUN_10001bac @ 10001bac  size=48

void FUN_10001bac(int param_1)

{
  int iVar1;
  
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_13(param_1);
  }
  ESOCK_48(param_1 + 0x1c,8);
  EUSER_627();
  return;
}


//===== FUN_10001bdc @ 10001bdc  size=124

void FUN_10001bdc(int param_1,undefined param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = EUSER_294();
  if (iVar1 == 0) {
    *(undefined *)(param_1 + 0x68) = 0;
  }
  else {
    *(undefined *)(param_1 + 0x68) = param_2;
  }
  uVar2 = FUN_10001498(param_1 + 0x20,*(undefined *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = FUN_100016c8(param_1 + 0x20,*(undefined *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = FUN_10001f98(param_1);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x18;
  }
  FUN_100015a0(*(undefined4 *)(param_1 + 0x50),iVar1);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x18;
  }
  FUN_10001878(*(undefined4 *)(param_1 + 0x54),iVar1);
  return;
}


//===== FUN_10001c70 @ 10001c70  size=240

void FUN_10001c70(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  switch(param_2) {
  case 0:
    puVar2 = (uint *)FUN_100015b0(*(undefined4 *)(param_1 + 0x50));
    iVar1 = FUN_10007a64();
    iVar1 = *(int *)(iVar1 + 0xc);
    uVar3 = EUSER_855(puVar2);
    SCXMLPARSER_2(*(undefined4 *)(iVar1 + 0x10),uVar3,*puVar2 & 0xfffffff,0);
    FUN_10001b60(param_1);
    break;
  case 1:
    FUN_10001dd8(param_1);
    FUN_10001d70(param_1,3);
    break;
  case 2:
    if (*(char *)(param_1 + 0x5c) == '\0') {
      if (*(char *)(param_1 + 0x5d) != '\0') {
        *(undefined *)(param_1 + 0x5d) = 0;
        FUN_10001b60(param_1);
        iVar1 = FUN_10007a64();
        iVar1 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0xc) = 1;
        (**(code **)(iVar1 + 0x18))(iVar1,1,0);
      }
    }
    else {
      *(undefined *)(param_1 + 0x5c) = 0;
      *(undefined *)(param_1 + 0x5d) = 1;
      FUN_1000214c();
    }
    break;
  case 3:
    FUN_10001dd8(param_1);
    FUN_10001d70(param_1,2);
  }
  return;
}


//===== FUN_10001d70 @ 10001d70  size=104

void FUN_10001d70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined *)(param_1 + 0x5d) = 0;
  *(undefined *)(param_1 + 0x5c) = 0;
  iVar1 = FUN_10007a64();
  iVar1 = *(int *)(iVar1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
    FUN_10002128(*(undefined4 *)(iVar1 + 0x10));
    SCXMLPARSER_3(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    (**(code **)(iVar1 + 0x18))(iVar1,0,param_2);
  }
  return;
}


//===== FUN_10001dd8 @ 10001dd8  size=60

void FUN_10001dd8(int *param_1)

{
  int iVar1;
  
  iVar1 = EUSER_294();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  else {
    EUSER_152(param_1);
  }
  return;
}


//===== FUN_10001e18 @ 10001e18  size=60

void FUN_10001e18(int param_1)

{
  FUN_10001650(*(undefined4 *)(param_1 + 0x50));
  FUN_10001968(*(undefined4 *)(param_1 + 0x54));
  EUSER_152(*(undefined4 *)(param_1 + 0x58));
  ESOCK_26(param_1 + 0x20);
  ESOCK_45(param_1 + 0x20);
  return;
}


//===== FUN_10001e54 @ 10001e54  size=208

void FUN_10001e54(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar1 = EUSER_294();
    if (iVar1 == 0) {
      bVar2 = *(int *)(param_1 + 4) == -0x7fffffff;
    }
    else {
      bVar2 = *(int *)(param_1 + 100) == 0;
    }
    if (!bVar2) {
      FUN_10001f2c(param_1);
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x50) + 0x1034) != 0) {
    iVar1 = EUSER_294();
    if (iVar1 == 0) {
      bVar2 = *(int *)(*(int *)(param_1 + 0x50) + 4) == -0x7fffffff;
    }
    else {
      bVar2 = *(int *)(*(int *)(param_1 + 0x50) + 0x1038) == 0;
    }
    if (!bVar2) {
      FUN_1000160c();
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x54) + 0x28) != 0) {
    iVar1 = EUSER_294();
    if (iVar1 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x50) + 4) == -0x7fffffff) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x54);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x54);
      if (*(int *)(iVar1 + 0x2c) == 0) {
        return;
      }
    }
    FUN_100018bc(iVar1);
  }
  return;
}


//===== FUN_10001f2c @ 10001f2c  size=108

void FUN_10001f2c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = FUN_10007a64();
    iVar1 = *(int *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 2;
    *(undefined *)(param_1 + 0x5c) = 1;
    (**(code **)(iVar1 + 0x18))(iVar1,2,0);
  }
  else if (*(int *)(param_1 + 4) != -3) {
    FUN_10001d70(param_1,1);
  }
  return;
}


//===== FUN_10001f98 @ 10001f98  size=88

int FUN_10001f98(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = EUSER_3(0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_10001ff0(iVar1,param_1);
  }
  EUSER_858(iVar1);
  EUSER_224(iVar1);
  EUSER_828();
  iVar2 = EUSER_294();
  if (iVar2 != 0) {
    EUSER_13(iVar1);
  }
  return iVar1;
}


//===== FUN_10001ff0 @ 10001ff0  size=48

undefined4 * FUN_10001ff0(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1377(param_1,0);
  *param_1 = &DAT_10008748;
  param_1[7] = param_2;
  return param_1;
}


//===== FUN_10002040 @ 10002040  size=128

void FUN_10002040(int param_1,int param_2)

{
  int iVar1;
  undefined auStack_64 [4];
  undefined auStack_60 [8];
  undefined auStack_58 [76];
  
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x5e) == '\0') {
    *(undefined *)(*(int *)(param_1 + 0x1c) + 0x5e) = 1;
  }
  else {
    EUSER_1385(auStack_60,&DAT_100080d8);
    iVar1 = EUSER_1148(auStack_58,auStack_64);
    if (iVar1 == 0) {
      FUN_10001b58(*(undefined4 *)(param_1 + 0x1c),auStack_60);
      EUSER_1164();
    }
  }
  EUSER_22(param_1,param_2 * 1000000);
  return;
}


//===== FUN_100020c4 @ 100020c4  size=92

void FUN_100020c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined auStack_14 [8];
  
  FUN_10007238("Outgoing: ");
  FUN_10007238(param_2);
  FUN_10007238(&DAT_100080d8);
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined *)(iVar1 + 0x5e) = 0;
  EUSER_1385(auStack_14,param_2);
  FUN_10001b58(iVar1,auStack_14);
  return;
}


//===== FUN_10002128 @ 10002128  size=24

void FUN_10002128(void)

{
  int iVar1;
  
  iVar1 = FUN_10007a64();
  iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0x24);
  FUN_10001650(*(undefined4 *)(iVar1 + 0x50));
  FUN_10001968(*(undefined4 *)(iVar1 + 0x54));
  EUSER_152(*(undefined4 *)(iVar1 + 0x58));
  ESOCK_26(iVar1 + 0x20);
  ESOCK_45(iVar1 + 0x20);
  return;
}


//===== FUN_10002140 @ 10002140  size=8

void FUN_10002140(int param_1)

{
  int iVar1;
  undefined auStack_14 [8];
  
  FUN_10007238("Outgoing: ");
  FUN_10007238("<?xml version=\'1.0\'?>");
  FUN_10007238(&DAT_100080d8);
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined *)(iVar1 + 0x5e) = 0;
  EUSER_1385(auStack_14,"<?xml version=\'1.0\'?>");
  FUN_10001b58(iVar1,auStack_14);
  return;
}


//===== FUN_1000214c @ 1000214c  size=156

void FUN_1000214c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined auStack_1c [12];
  
  iVar1 = FUN_10007a64();
  iVar1 = FUN_10000e2c(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 0xc),"jabber:client");
  FUN_10000500(*(undefined4 *)(iVar1 + 0x20),iVar1);
  iVar2 = FUN_10007604();
  uVar3 = EUSER_1114();
  EUSER_1367(auStack_1c,iVar2,uVar3);
  iVar4 = EUSER_651(auStack_1c,0x2f);
  *(undefined *)(iVar2 + iVar4) = 0x3e;
  *(undefined *)(iVar2 + iVar4 + 1) = 0;
  iVar4 = FUN_10007a64();
  FUN_100020c4(*(undefined4 *)(iVar4 + 0xc),iVar2);
  FUN_1000035c(iVar1);
  return;
}


//===== FUN_100021ec @ 100021ec  size=28

undefined4 FUN_100021ec(void)

{
  undefined4 uVar1;
  
  uVar1 = E32Main();
  EUSER_828();
  return uVar1;
}


//===== E32Main @ 10002208  size=72

int * E32Main(void)

{
  int *piVar1;
  
  piVar1 = (int *)EUSER_3(0x14);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)FUN_100026cc(piVar1);
  }
  EUSER_858(piVar1);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return piVar1;
}


//===== FUN_10002250 @ 10002250  size=60

void FUN_10002250(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = &DAT_10008760;
  iVar1 = thunk_FUN_10007a64();
  if (iVar1 != 0) {
    FUN_100023e4(param_1);
  }
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_10002290 @ 10002290  size=96

void FUN_10002290(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0) && (iVar1 = EUSER_294(), iVar1 == 0)) {
    EUSER_630(0xfffffffe);
  }
  *(char *)(param_1 + 0x10) = (char)param_4;
  iVar1 = EUSER_35(0x10);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  FUN_10007a54();
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  FUN_10002a80(FUN_10002714,param_1);
  return;
}


//===== FUN_100022f4 @ 100022f4  size=216

void FUN_100022f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11_00,undefined4 param_12,
                 undefined4 param_11,undefined4 param_14)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_40 [44];
  
  FUN_10007014(param_3,auStack_40);
  uVar1 = FUN_10002ad0(param_2,auStack_40,param_4,0,param_4);
  switch(uVar1) {
  case 0:
    goto switchD_10002338_caseD_0;
  case 0xfffffffc:
    uVar1 = 0xffffffe4;
    break;
  default:
    uVar1 = 0xfffffffe;
    break;
  case 0xffffffff:
    uVar1 = 0xfffffffc;
  }
  EUSER_630(uVar1);
switchD_10002338_caseD_0:
  uVar1 = FUN_100019f4();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_10001bdc(uVar1,*(undefined *)(param_1 + 0x10));
  iVar2 = thunk_FUN_10007a64();
  *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x24) = *(undefined4 *)(param_1 + 0xc);
  FUN_10001ad0(*(undefined4 *)(param_1 + 0xc),param_5,param_6,param_7,param_8,param_9,param_10,
               param_11_00,param_12,param_11,param_14);
  return;
}


//===== FUN_100023e4 @ 100023e4  size=64

void FUN_100023e4(int param_1)

{
  undefined4 extraout_r1;
  
  FUN_10002b40();
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_100026f8(param_1,extraout_r1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10002408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  return;
}


//===== FUN_1000244c @ 1000244c  size=44

void FUN_1000244c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_1000305c(param_2,param_3,param_4);
  if (iVar1 == -1) {
    EUSER_630(0xfffffffc);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10002468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


//===== FUN_10002478 @ 10002478  size=184

void FUN_10002478(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined auStack_38 [12];
  undefined auStack_2c [12];
  
  iVar1 = EUSER_1114(param_2);
  iVar2 = EUSER_1114(param_3);
  iVar1 = iVar2 + iVar1 + 2;
  uVar3 = EUSER_31(iVar1);
  EUSER_1367(auStack_2c,param_3,iVar2,iVar2);
  EUSER_1366(auStack_38,uVar3,iVar1);
  EUSER_244(auStack_38,param_2);
  EUSER_85(auStack_38,0x40);
  EUSER_87(auStack_38,auStack_2c);
  EUSER_1244(auStack_38);
  FUN_1000305c(uVar3,param_4,param_5);
  EUSER_824();
  return;
}


//===== FUN_10002544 @ 10002544  size=164

void FUN_10002544(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_10;
  int local_c;
  
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = param_2[4];
  local_10 = param_2[5];
  local_c = EUSER_31(local_10 << 3);
  for (iVar2 = 0; iVar2 < (int)param_2[5]; iVar2 = iVar2 + 1) {
    iVar1 = iVar2 * 8;
    *(undefined4 *)(iVar1 + local_c) = *(undefined4 *)(iVar1 + param_2[6]);
    *(undefined4 *)(iVar1 + local_c + 4) = *(undefined4 *)(iVar1 + param_2[6] + 4);
  }
  FUN_10002b6c(&local_30);
  EUSER_824();
  return;
}


//===== FUN_100025e8 @ 100025e8  size=68

void FUN_100025e8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  local_c = param_2[4];
  local_10 = param_2[3];
  FUN_10002cbc(&local_1c);
  return;
}


//===== FUN_1000262c @ 1000262c  size=40

void FUN_1000262c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_10002d7c(param_2,param_3);
  if (iVar1 == -1) {
    EUSER_630(0xfffffffc);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10002644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


//===== FUN_100026a0 @ 100026a0  size=44

void FUN_100026a0(void)

{
  FUN_10002e98();
  return;
}


//===== FUN_100026cc @ 100026cc  size=36

undefined4 * FUN_100026cc(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_10008760;
  return param_1;
}


//===== FUN_100026f8 @ 100026f8  size=24

void FUN_100026f8(void)

{
  thunk_FUN_10007a64();
  EUSER_1504();
  EUSER_335(0x10000000,0);
  return;
}


//===== FUN_10002714 @ 10002714  size=744

void FUN_10002714(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *puStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  
  switch(param_1) {
  case 0:
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 0;
    break;
  case 1:
    local_30 = *param_2;
    puStack_2c = (undefined *)param_2[1];
    if (puStack_2c == (undefined *)0x0) {
      puStack_2c = &UNK_10008110;
    }
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 1;
    param_2 = &local_30;
    break;
  default:
    goto switchD_10002728_caseD_2;
  case 3:
    local_14 = *param_2;
    local_10 = param_2[1];
    local_c = (undefined *)param_2[2];
    if (local_c == (undefined *)0x0) {
      local_c = &UNK_10008110;
    }
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 2;
    param_2 = &local_14;
    break;
  case 6:
    local_28 = param_2[1];
    local_24 = param_2[2];
    local_20 = (undefined *)param_2[3];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 3;
    param_2 = &local_28;
    break;
  case 7:
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = (undefined *)param_2[2];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 0xd;
    param_2 = &local_28;
    break;
  case 0xe:
    local_4c = *param_2;
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 0xe;
    param_2 = &local_4c;
    break;
  case 0x10:
    local_14 = *param_2;
    local_10 = param_2[1];
    local_c = (undefined *)param_2[2];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 4;
    param_2 = &local_14;
    break;
  case 0x11:
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 5;
    param_2 = (undefined4 *)0x0;
    break;
  case 0x12:
    local_28 = *param_2;
    local_24 = param_2[1];
    local_1c = (undefined *)param_2[3];
    local_20 = (undefined *)param_2[2];
    if (local_20 == (undefined *)0x0) {
      local_20 = &UNK_10008110;
    }
    local_18 = (undefined *)param_2[4];
    if (local_18 == (undefined *)0x0) {
      local_18 = &UNK_10008110;
    }
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 6;
    param_2 = &local_28;
    break;
  case 0x13:
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = (undefined *)param_2[2];
    local_1c = (undefined *)param_2[3];
    local_18 = (undefined *)param_2[4];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 7;
    param_2 = &local_28;
    break;
  case 0x14:
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = (undefined *)param_2[2];
    if (local_20 == (undefined *)0x0) {
      local_20 = &UNK_10008110;
    }
    local_1c = (undefined *)param_2[3];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 8;
    param_2 = &local_28;
    break;
  case 0x15:
    local_28 = *param_2;
    local_24 = param_2[1];
    local_1c = (undefined *)param_2[3];
    if (local_1c == (undefined *)0x0) {
      local_1c = &UNK_10008110;
    }
    local_20 = (undefined *)param_2[2];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 9;
    param_2 = &local_28;
    break;
  case 0x16:
    local_38 = *param_2;
    local_34 = param_2[1];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 10;
    param_2 = &local_38;
    break;
  case 0x17:
    local_40 = *param_2;
    local_3c = param_2[1];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 0xb;
    param_2 = &local_40;
    break;
  case 0x18:
    local_48 = *param_2;
    local_44 = param_2[1];
    piVar1 = *(int **)(param_3 + 4);
    iVar3 = *piVar1;
    uVar2 = 0xc;
    param_2 = &local_48;
  }
  (**(code **)(iVar3 + 8))(piVar1,uVar2,param_2,*(undefined4 *)(param_3 + 8));
switchD_10002728_caseD_2:
  return;
}


//===== FUN_10002a80 @ 10002a80  size=80

undefined4 FUN_10002a80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  puVar1 = (undefined4 *)thunk_FUN_10007a64();
  *puVar1 = param_1;
  iVar2 = thunk_FUN_10007a64();
  *(undefined4 *)(iVar2 + 8) = param_2;
  piVar3 = (int *)thunk_FUN_10007a64();
  if (*piVar3 == 0) {
    uVar4 = 0xfffffffe;
  }
  else {
    iVar2 = thunk_FUN_10007a64();
    *(undefined4 *)(iVar2 + 4) = 1;
  }
  return uVar4;
}


//===== FUN_10002ad0 @ 10002ad0  size=92

undefined4
FUN_10002ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_10007a64();
  if (*(int *)(iVar1 + 4) == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_10003638(param_1,param_2,param_3,0,param_4,param_5);
  }
  return uVar2;
}


//===== FUN_10002b2c @ 10002b2c  size=20

undefined4 FUN_10002b2c(void)

{
  FUN_10003848();
  return 0;
}


//===== FUN_10002b40 @ 10002b40  size=44

undefined4 FUN_10002b40(void)

{
  int iVar1;
  
  FUN_10003848();
  iVar1 = thunk_FUN_10007a64();
  FUN_10007154(*(undefined4 *)(iVar1 + 0xc));
  iVar1 = thunk_FUN_10007a64();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return 0;
}


//===== FUN_10002b6c @ 10002b6c  size=292

undefined4 FUN_10002b6c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_68 [80];
  
  uVar1 = FUN_10000e94(0,*param_1,0,0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_send_event");
  FUN_10000214(uVar1,"event_type",param_1[1]);
  FUN_10000214(uVar1,"game_class_id",param_1[2]);
  FUN_10000214(uVar1,"match_id",param_1[3]);
  FUN_10000214(uVar1,"snap_name",param_1[4]);
  uVar2 = SUSTANDARD_1(0);
  SUSTANDARD_8(auStack_68,&DAT_10008164,uVar2);
  FUN_10000214(uVar1,"client_time",auStack_68);
  for (iVar3 = 0; iVar3 < (int)param_1[8]; iVar3 = iVar3 + 1) {
    uVar2 = FUN_100000b0(uVar1,&DAT_10008174);
    FUN_10000214(uVar2,&DAT_1000817c,*(undefined4 *)(iVar3 * 8 + param_1[9]));
    uVar2 = FUN_100000b0(uVar2,"value");
    FUN_10000100(uVar2,*(undefined4 *)(iVar3 * 8 + param_1[9] + 4),0xffffffff);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002cbc @ 10002cbc  size=164

undefined4 FUN_10002cbc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_10000e94(0,*param_1,0,0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_retrieve_req");
  FUN_10000214(uVar1,"event_type",param_1[1]);
  FUN_10000214(uVar1,"game_class_id",param_1[2]);
  FUN_10000214(uVar1,"snap_name",param_1[3]);
  uVar2 = FUN_100000b0(uVar1,"retrieve");
  uVar2 = FUN_100000b0(uVar2,"request");
  FUN_10000100(uVar2,param_1[4],0xffffffff);
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002d7c @ 10002d7c  size=168

undefined4 FUN_10002d7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar1 = SUSTANDARD_15();
  iVar2 = SUSTANDARD_15(param_2);
  iVar1 = SUSTANDARD_5(iVar2 + iVar1 + 2);
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar3 = FUN_100010f8(5,"jabber:iq:browse");
    FUN_10000214(uVar3,&DAT_10008118,"segachat_browse_jid");
    SUSTANDARD_8(iVar1,"%s@%s",param_1,param_2);
    FUN_10000214(uVar3,&DAT_100081e8,iVar1);
    iVar2 = thunk_FUN_10007a64();
    FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar3);
    FUN_1000035c(uVar3);
    SUSTANDARD_3(iVar1);
  }
  return uVar4;
}


//===== FUN_10002e38 @ 10002e38  size=88

undefined4 FUN_10002e38(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10000e94(0,param_1,param_2,0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_data_msg");
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002e98 @ 10002e98  size=80

undefined4 FUN_10002e98(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10000e94(0,*param_1,param_1[1],0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_service_req");
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002ef0 @ 10002ef0  size=72

undefined4 FUN_10002ef0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100010f8(5,"jabber:iq:roster");
  FUN_10000214(uVar1,&DAT_10008118,"segachat_get_roster");
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002f44 @ 10002f44  size=72

undefined4 FUN_10002f44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10000e94(0,param_1,param_2,0);
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10002f8c @ 10002f8c  size=136

undefined4 FUN_10002f8c(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_10000f88(0xffffffff,0,0,param_1);
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      uVar2 = FUN_100000b0(uVar1,"ext_pres");
      FUN_10000214(uVar2,*(undefined4 *)(uVar4 * 8 + param_2),
                   *(undefined4 *)(uVar4 * 8 + param_2 + 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003018 @ 10003018  size=68

undefined4 FUN_10003018(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10000f88(0xe,0,0,0);
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_1000305c @ 1000305c  size=192

undefined4 FUN_1000305c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (param_2 == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = SUSTANDARD_15(param_2);
    iVar1 = iVar1 + 2;
  }
  iVar1 = SUSTANDARD_5(iVar1);
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      puVar4 = &DAT_10008250;
    }
    else {
      puVar4 = &DAT_1000824c;
    }
    SUSTANDARD_12(iVar1,puVar4);
    if (param_2 != 0) {
      SUSTANDARD_9(iVar1 + 1,param_2);
    }
    uVar2 = FUN_10000f88(8,0,param_1,iVar1);
    FUN_10000214(uVar2,&DAT_10008118,"segachat_buddy_req");
    iVar3 = thunk_FUN_10007a64();
    FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar2);
    FUN_1000035c(uVar2);
    SUSTANDARD_3(iVar1);
  }
  return uVar5;
}


//===== FUN_1000312c @ 1000312c  size=116

undefined4 FUN_1000312c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = FUN_10000f88(0xb,0,param_1,0);
  }
  else {
    uVar1 = FUN_10000f88(9,0,param_1,0);
  }
  FUN_10000214(uVar1,&DAT_10008118,"segachat_buddy_accrej");
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_100031a8 @ 100031a8  size=112

undefined4 FUN_100031a8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(6,"jabber:iq:roster");
  uVar2 = FUN_100003a8(uVar1,"query");
  uVar2 = FUN_100000b0(uVar2,&DAT_10008174);
  FUN_10000214(uVar2,&DAT_10008288,param_1);
  FUN_10000214(uVar2,"subscription","remove");
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003230 @ 10003230  size=132

undefined4 FUN_10003230(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(5,"http://jabber.org/protocol/disco#itemscount");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_100082d0,"http://jabber.org/protocol/offline");
  FUN_10000214(uVar1,&DAT_10008118,"segachat_get_num_off_msg");
  if (param_1 != 0) {
    uVar2 = FUN_100003a8(uVar1,"query");
    FUN_10000214(uVar2,&DAT_10008288,param_1);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_100032d0 @ 100032d0  size=196

undefined4 FUN_100032d0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_1c [8];
  
  uVar1 = FUN_100010f8(5,"http://jabber.org/protocol/disco#items");
  FUN_10000214(uVar1,&DAT_10008118,"segachat_get_off_headers");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_100082d0,"http://jabber.org/protocol/offline");
  if (param_1 != 0) {
    SUSTANDARD_8(auStack_1c,&DAT_10008164,param_1);
    uVar2 = FUN_100003a8(uVar1,"query");
    FUN_10000214(uVar2,"count",auStack_1c);
  }
  if (param_2 != 0) {
    uVar2 = FUN_100003a8(uVar1,"query");
    FUN_10000214(uVar2,&DAT_10008288,param_2);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_100033b8 @ 100033b8  size=132

undefined4 FUN_100033b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(5,"http://jabber.org/protocol/offline");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,"action","fetch");
  FUN_10000214(uVar1,&DAT_10008118,"segachat_get_off_messages");
  if (param_1 != 0) {
    uVar2 = FUN_100003a8(uVar1,"query");
    FUN_10000214(uVar2,&DAT_10008288,param_1);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003458 @ 10003458  size=152

undefined4 FUN_10003458(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(5,"http://jabber.org/protocol/offline");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,"action","fetch");
  FUN_10000214(uVar1,&DAT_10008118,"segachat_get_off_messages");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_10008288,param_1);
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_100082d0,param_2);
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003510 @ 10003510  size=116

undefined4 FUN_10003510(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(6,"http://jabber.org/protocol/offline");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,"action","purge");
  if (param_1 != 0) {
    uVar2 = FUN_100003a8(uVar1,"query");
    FUN_10000214(uVar2,&DAT_10008288,param_1);
  }
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003598 @ 10003598  size=136

undefined4 FUN_10003598(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100010f8(6,"http://jabber.org/protocol/offline");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,"action","purge");
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_10008288,param_1);
  uVar2 = FUN_100003a8(uVar1,"query");
  FUN_10000214(uVar2,&DAT_100082d0,param_2);
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10003638 @ 10003638  size=504

undefined4 FUN_10003638(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 param_6;
  
  iVar5 = 0;
  iVar1 = thunk_FUN_10007a64();
  if (*(int *)(iVar1 + 0xc) != 0) {
    iVar1 = thunk_FUN_10007a64();
    FUN_100071b0(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = thunk_FUN_10007a64();
    FUN_10007154(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = thunk_FUN_10007a64();
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  iVar1 = SUSTANDARD_10(param_1,0x40);
  if (iVar1 == 0) {
    iVar1 = SUSTANDARD_15(param_1);
    iVar5 = SUSTANDARD_15(param_6);
    iVar2 = SUSTANDARD_15("segachat");
    iVar5 = SUSTANDARD_5(iVar2 + iVar1 + iVar5 + 3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    SUSTANDARD_12(iVar5,param_1);
    SUSTANDARD_9(iVar5,&DAT_100083a4);
    SUSTANDARD_9(iVar5,param_6);
  }
  else {
    iVar1 = SUSTANDARD_10(param_1,0x2f);
    if (iVar1 != 0) goto LAB_10003760;
    iVar1 = SUSTANDARD_15(param_1);
    iVar5 = SUSTANDARD_15("segachat");
    iVar5 = SUSTANDARD_5(iVar5 + iVar1 + 2);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    SUSTANDARD_12(iVar5,param_1);
  }
  SUSTANDARD_9(iVar5,&DAT_100083a8);
  SUSTANDARD_9(iVar5,"segachat");
LAB_10003760:
  if (iVar5 == 0) {
    iVar1 = thunk_FUN_10007a64();
    uVar3 = FUN_10007148(param_1,param_2);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  else {
    iVar1 = thunk_FUN_10007a64();
    uVar3 = FUN_10007148(iVar5,param_2);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    SUSTANDARD_3(iVar5);
  }
  iVar1 = thunk_FUN_10007a64();
  if (*(int *)(iVar1 + 0xc) == 0) {
    return 0xffffffff;
  }
  iVar1 = thunk_FUN_10007a64();
  if (*(int *)(*(int *)(iVar1 + 0xc) + 4) == 0) {
    return 0xfffffffc;
  }
  iVar1 = thunk_FUN_10007a64();
  *(undefined4 *)(iVar1 + 4) = 2;
  puVar4 = (undefined4 *)thunk_FUN_10007a64();
  iVar1 = thunk_FUN_10007a64();
  (*(code *)*puVar4)(0,2,*(undefined4 *)(iVar1 + 8));
  iVar1 = thunk_FUN_10007a64();
  FUN_10007198(*(undefined4 *)(iVar1 + 0xc),FUN_1000393c);
  iVar1 = thunk_FUN_10007a64();
  FUN_100071a8(*(undefined4 *)(iVar1 + 0xc),FUN_1000385c);
  return 0;
}


//===== FUN_10003848 @ 10003848  size=20

void FUN_10003848(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10007a64();
  iVar1 = *(int *)(iVar1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_10002128(*(undefined4 *)(iVar1 + 0x10));
    SCXMLPARSER_3(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
    (**(code **)(iVar1 + 0x18))(iVar1,*(undefined4 *)(iVar1 + 0xc),0);
  }
  return;
}


//===== FUN_1000385c @ 1000385c  size=216

void FUN_1000385c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined auStack_3f4 [1000];
  
  if (param_2 == 1) {
    iVar1 = thunk_FUN_10007a64();
    SUSTANDARD_8(auStack_3f4,
                 "<iq type=\'get\' id=\'%s\'><query xmlns=\'jabber:iq:auth\'><username>%s</username></query></iq>"
                 ,"segachat_query_username",*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8)
                );
    iVar1 = thunk_FUN_10007a64();
    FUN_100020c4(*(undefined4 *)(iVar1 + 0xc),auStack_3f4);
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      if (param_3 != 0) {
        FUN_10004d98(0,0xffffffff,0);
      }
      iVar1 = thunk_FUN_10007a64();
      *(undefined4 *)(iVar1 + 4) = 1;
      puVar2 = (undefined4 *)thunk_FUN_10007a64();
      iVar1 = thunk_FUN_10007a64();
      (*(code *)*puVar2)(0,1,*(undefined4 *)(iVar1 + 8));
    }
  }
  else if ((param_2 == 2) && (iVar1 = thunk_FUN_10007a64(), *(int *)(iVar1 + 4) == 2)) {
    iVar1 = thunk_FUN_10007a64();
    FUN_10002140(*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


//===== FUN_1000393c @ 1000393c  size=140

void FUN_1000393c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_10007238("Incoming: ");
    FUN_10000500(param_2[5],*param_2);
    FUN_10007604();
    FUN_10007238();
    FUN_10007238(&DAT_1000842c);
    switch(param_2[6]) {
    case 2:
      FUN_10004ddc(param_2);
      break;
    case 3:
      FUN_100039e4(param_2);
      break;
    case 4:
      FUN_10003c08(param_2);
      break;
    case 5:
      FUN_10003b1c(param_2);
      break;
    case 6:
      FUN_10003e1c(param_2);
    }
    FUN_1000035c(*param_2);
  }
  return;
}


//===== FUN_100039e4 @ 100039e4  size=284

void FUN_100039e4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_20;
  int local_1c;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_10007238("MESSAGE packet has been received...\n");
  uVar1 = FUN_10000430(*param_1,&DAT_10008458);
  iVar2 = FUN_10000430(*param_1,&DAT_10008460);
  if (iVar2 == 0) {
    iVar2 = FUN_10000430(*param_1,&DAT_10008118);
    if (iVar2 == 0) {
      SUSTANDARD_7(&local_20,0,0x14);
      local_14 = FUN_10000404(*param_1,&DAT_10008468);
      local_20 = FUN_10004134(uVar1);
      if (local_20 == 0) {
        FUN_10004d88();
      }
      else {
        local_1c = FUN_100040f4(uVar1);
        if (local_1c == 0) {
          FUN_10004d88();
        }
        else {
          iVar2 = FUN_100003a8(*param_1,&DAT_10008470);
          if (iVar2 != 0) {
            local_10 = FUN_10000430(iVar2,"stamp");
          }
          puVar3 = (undefined4 *)thunk_FUN_10007a64();
          iVar2 = thunk_FUN_10007a64();
          (*(code *)*puVar3)(0x12,&local_20,*(undefined4 *)(iVar2 + 8));
          SUSTANDARD_3(local_1c);
        }
        SUSTANDARD_3(local_20);
      }
    }
    else {
      FUN_10004958(*param_1,iVar2,uVar1);
    }
  }
  return;
}


//===== FUN_10003b1c @ 10003b1c  size=208

void FUN_10003b1c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined auStack_3fc [1000];
  
  uVar1 = FUN_10000430(*param_1,&DAT_10008118);
  iVar2 = FUN_10000430(*param_1,&DAT_10008460);
  if (iVar2 == 0) {
    FUN_10007238("JPACKET_IQ NULL type\n");
  }
  else {
    SUSTANDARD_8(auStack_3fc,"IQ received: %s\n",iVar2);
    FUN_10007238(auStack_3fc);
    iVar3 = SUSTANDARD_11(iVar2,"result");
    if (iVar3 == 0) {
      FUN_10004170(param_1,uVar1);
    }
    else {
      iVar3 = SUSTANDARD_11(iVar2,"error");
      if (iVar3 == 0) {
        FUN_10004690(param_1,uVar1);
      }
      else {
        iVar2 = SUSTANDARD_11(iVar2,&DAT_100084b8);
        if (iVar2 == 0) {
          FUN_100047dc(param_1,uVar1);
        }
      }
    }
  }
  return;
}


//===== FUN_10003c08 @ 10003c08  size=496

void FUN_10003c08(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int local_410;
  int local_40c;
  char *local_408;
  uint local_404;
  int local_400;
  undefined auStack_3fc [1000];
  
  FUN_10000430(*param_1,&DAT_10008118);
  uVar1 = FUN_10000430(*param_1,&DAT_10008458);
  iVar2 = FUN_10000430(*param_1,&DAT_10008460);
  SUSTANDARD_7(&local_410,0,0x14);
  if ((iVar2 == 0) || (iVar2 = SUSTANDARD_11(iVar2,"unavailable"), iVar2 != 0)) {
    pcVar7 = (char *)FUN_10000404(*param_1,"status");
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "unknown";
    }
  }
  else {
    pcVar7 = "unavailable";
  }
  SUSTANDARD_8(auStack_3fc,"Got PRESENCE: %s from %s\n",pcVar7,uVar1);
  FUN_10007238(auStack_3fc);
  local_410 = FUN_10004134(uVar1);
  if (local_410 == 0) {
    FUN_10004d88();
  }
  else {
    local_40c = FUN_100040f4();
    if (local_40c == 0) {
      FUN_10004d88();
    }
    else {
      for (iVar2 = FUN_100003a8(*param_1,"ext_pres"); iVar2 != 0; iVar2 = FUN_1000036c(iVar2)) {
        uVar1 = FUN_1000049c(iVar2);
        iVar3 = SUSTANDARD_11(uVar1,"ext_pres");
        if (iVar3 != 0) break;
        local_404 = local_404 + 1;
      }
      local_400 = SUSTANDARD_5(local_404 << 3);
      if (local_400 == 0) {
        FUN_10004d88();
      }
      else {
        uVar1 = FUN_100003a8(*param_1,"ext_pres");
        for (uVar6 = 0; uVar6 < local_404; uVar6 = uVar6 + 1) {
          FUN_1000039c(uVar1);
          uVar4 = FUN_1000049c();
          *(undefined4 *)(uVar6 * 8 + local_400) = uVar4;
          FUN_1000039c(uVar1);
          uVar4 = FUN_100004a8();
          *(undefined4 *)(uVar6 * 8 + local_400 + 4) = uVar4;
          uVar1 = FUN_1000036c(uVar1);
        }
        local_408 = pcVar7;
        puVar5 = (undefined4 *)thunk_FUN_10007a64();
        iVar2 = thunk_FUN_10007a64();
        (*(code *)*puVar5)(0x13,&local_410,*(undefined4 *)(iVar2 + 8));
        SUSTANDARD_3(local_400);
      }
      SUSTANDARD_3(local_40c);
    }
    SUSTANDARD_3(local_410);
  }
  return;
}


//===== FUN_10003e1c @ 10003e1c  size=684

void FUN_10003e1c(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  uVar1 = FUN_10000430(*param_1,&DAT_10008458);
  switch(param_1[7]) {
  case 8:
    SUSTANDARD_7(&local_20,0,0x10);
    local_20 = FUN_10004134(uVar1);
    if (local_20 != 0) {
      local_1c = FUN_100040f4(uVar1);
      if (local_1c == 0) {
        FUN_10004d88();
      }
      else {
        pcVar2 = (char *)FUN_10000404(*param_1,"status");
        iVar3 = SUSTANDARD_15();
        if (1 < iVar3) {
          pcStack_18 = pcVar2 + 1;
        }
        if (*pcVar2 == '1') {
          uStack_14 = 1;
        }
        puVar6 = (undefined4 *)thunk_FUN_10007a64();
        iVar3 = thunk_FUN_10007a64();
        (*(code *)*puVar6)(0x14,&local_20,*(undefined4 *)(iVar3 + 8));
        SUSTANDARD_3(local_1c);
      }
      SUSTANDARD_3(local_20);
      return;
    }
    break;
  case 9:
    FUN_100048a8(uVar1,1,0);
    return;
  case 10:
    SUSTANDARD_7(&local_30,0,8);
    local_30 = FUN_10004134(uVar1);
    if (local_30 != 0) {
      iStack_2c = FUN_100040f4(uVar1);
      if (iStack_2c == 0) {
        FUN_10004d88();
      }
      else {
        puVar6 = (undefined4 *)thunk_FUN_10007a64();
        iVar3 = thunk_FUN_10007a64();
        (*(code *)*puVar6)(0x17,&local_30,*(undefined4 *)(iVar3 + 8));
        SUSTANDARD_3(iStack_2c);
      }
      SUSTANDARD_3(local_30);
      return;
    }
    break;
  case 0xb:
    iVar3 = FUN_10000430(*param_1,&DAT_10008118);
    if ((iVar3 != 0) &&
       ((iVar4 = SUSTANDARD_11(iVar3,"segachat_buddy_accrej"), iVar4 == 0 ||
        (iVar4 = SUSTANDARD_11(iVar3,"segachat_buddy_req"), iVar4 == 0)))) {
      uVar5 = FUN_10000404(*param_1,"status");
      iVar3 = SUSTANDARD_11(iVar3,"segachat_buddy_req");
      if ((iVar3 == 0) && (iVar3 = SUSTANDARD_11(uVar5,"Not Found"), iVar3 == 0)) {
        FUN_10004d98(0,0x194,uVar5);
        return;
      }
      FUN_100048a8(uVar1,0,uVar5);
      return;
    }
    SUSTANDARD_7(&local_28,0,8);
    local_28 = FUN_10004134(uVar1);
    if (local_28 != 0) {
      iStack_24 = FUN_100040f4(uVar1);
      if (iStack_24 == 0) {
        FUN_10004d88();
      }
      else {
        puVar6 = (undefined4 *)thunk_FUN_10007a64();
        iVar3 = thunk_FUN_10007a64();
        (*(code *)*puVar6)(0x16,&local_28,*(undefined4 *)(iVar3 + 8));
        SUSTANDARD_3(iStack_24);
      }
      SUSTANDARD_3(local_28);
      return;
    }
    break;
  default:
    goto switchD_10003e44_caseD_4;
  }
  FUN_10004d88();
switchD_10003e44_caseD_4:
  return;
}


//===== FUN_100040f4 @ 100040f4  size=64

int FUN_100040f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = SUSTANDARD_10(param_1,0x40);
  if ((iVar1 != 0) && (iVar2 = SUSTANDARD_13(param_1), iVar2 != 0)) {
    *(undefined *)(iVar2 + (iVar1 - param_1)) = 0;
  }
  return iVar2;
}


//===== FUN_10004134 @ 10004134  size=60

int FUN_10004134(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SUSTANDARD_13();
  if ((iVar1 != 0) && (iVar2 = SUSTANDARD_10(param_1,0x2f), iVar2 != 0)) {
    *(undefined *)(iVar1 + (iVar2 - param_1)) = 0;
  }
  return iVar1;
}


//===== FUN_10004170 @ 10004170  size=1204

void FUN_10004170(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int local_42c;
  int local_428;
  int local_424;
  uint local_420;
  int *local_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  int local_404;
  undefined4 local_400;
  undefined auStack_3fc [1000];
  
  if (param_2 == 0) {
    pcVar1 = "No id in IQ packet\n";
LAB_10004678:
    FUN_10007238(pcVar1);
  }
  else {
    iVar2 = SUSTANDARD_11(param_2,"segachat_get_off_messages");
    if (iVar2 == 0) {
      local_410 = 5;
      puVar6 = &local_410;
      local_40c = 0;
    }
    else {
      iVar2 = SUSTANDARD_11(param_2,"segachat_get_num_off_msg");
      if (iVar2 != 0) {
        iVar2 = SUSTANDARD_11(param_2,"segachat_get_off_headers");
        if (iVar2 == 0) {
          uVar3 = FUN_100003a8(*param_1,"query");
          FUN_10000430(uVar3,"count");
          local_420 = SUSTANDARD_20();
          local_41c = (int *)SUSTANDARD_5(local_420 * 0xc);
          if (local_41c == (int *)0x0) {
LAB_10004350:
            FUN_10004d88();
          }
          else {
            iVar2 = FUN_100003a8(uVar3,&DAT_10008174);
            piVar7 = local_41c;
            SUSTANDARD_7(local_41c,0,local_420 * 0xc);
            for (; iVar2 != 0; iVar2 = FUN_1000036c(iVar2)) {
              FUN_10000430(iVar2,&DAT_10008288);
              iVar5 = FUN_10004134();
              *piVar7 = iVar5;
              if (iVar5 == 0) goto LAB_10004350;
              iVar5 = FUN_100040f4();
              piVar7[1] = iVar5;
              if (iVar5 == 0) goto LAB_10004350;
              iVar5 = FUN_10000430(iVar2,&DAT_100082d0);
              piVar7[2] = iVar5;
              piVar7 = piVar7 + 3;
            }
            puVar6 = (undefined4 *)thunk_FUN_10007a64();
            iVar2 = thunk_FUN_10007a64();
            (*(code *)*puVar6)(0x18,&local_420,*(undefined4 *)(iVar2 + 8));
          }
          uVar8 = 0;
          if (local_420 != 0) {
            do {
              if (local_41c[uVar8 * 3] != 0) {
                SUSTANDARD_3();
              }
              if (local_41c[uVar8 * 3 + 1] != 0) {
                SUSTANDARD_3();
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_420);
          }
          if (local_41c == (int *)0x0) {
            return;
          }
          SUSTANDARD_3();
          return;
        }
        iVar2 = SUSTANDARD_11(param_2,"segachat_browse_jid");
        if (iVar2 == 0) {
          local_428 = 3;
          uVar3 = FUN_100003a8(*param_1,&DAT_10008514);
          local_424 = FUN_10000430(uVar3,&DAT_1000817c);
          piVar7 = &local_428;
          if (local_424 == 0) {
            return;
          }
          puVar6 = (undefined4 *)thunk_FUN_10007a64();
          iVar2 = thunk_FUN_10007a64();
          uVar3 = 1;
LAB_10004648:
          (*(code *)*puVar6)(uVar3,piVar7,*(undefined4 *)(iVar2 + 8));
          return;
        }
        iVar2 = SUSTANDARD_11(param_2,"segachat_reg");
        if ((iVar2 == 0) || (iVar2 = SUSTANDARD_11(param_2,"segachat_query_username"), iVar2 == 0))
        {
          iVar2 = thunk_FUN_10007a64();
          iVar9 = *(int *)(*(int *)(iVar2 + 0xc) + 4);
          iVar2 = thunk_FUN_10007a64();
          iVar5 = *(int *)(iVar2 + 0xc);
          iVar2 = thunk_FUN_10007a64();
          SUSTANDARD_8(auStack_3fc,
                       "<iq type=\'set\' id=\'%s\'><query xmlns=\'jabber:iq:auth\'><username>%s</username><password>%s</password><resource>%s</resource></query></iq>"
                       ,"segachat_auth",*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar5 + 8),
                       *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 4));
          iVar2 = thunk_FUN_10007a64();
          FUN_100020c4(*(undefined4 *)(iVar2 + 0xc),auStack_3fc);
          return;
        }
        iVar2 = SUSTANDARD_11(param_2,"segachat_auth");
        if (iVar2 == 0) {
          iVar2 = thunk_FUN_10007a64();
          *(undefined4 *)(iVar2 + 4) = 3;
          puVar6 = (undefined4 *)thunk_FUN_10007a64();
          iVar2 = thunk_FUN_10007a64();
          (*(code *)*puVar6)(0,3,*(undefined4 *)(iVar2 + 8));
          local_42c = FUN_10000430(*param_1,"segachatrole");
          if (local_42c == 0) {
            return;
          }
          puVar6 = (undefined4 *)thunk_FUN_10007a64();
          iVar2 = thunk_FUN_10007a64();
          uVar3 = 2;
          piVar7 = &local_42c;
          goto LAB_10004648;
        }
        iVar2 = SUSTANDARD_11(param_2,"segachat_get_roster");
        if (iVar2 == 0) {
          uVar3 = FUN_100003a8(*param_1,"query");
          iVar5 = FUN_10000390();
          FUN_10007238("Got roster...\n");
          iVar2 = 0;
          for (; iVar5 != 0; iVar5 = FUN_1000036c(iVar5)) {
            iVar2 = iVar2 + 1;
          }
          uVar3 = FUN_10000390(uVar3);
          if (0 < iVar2) {
            do {
              local_400 = FUN_10000430(uVar3,"subscription");
              iVar5 = SUSTANDARD_11(local_400,&DAT_100085e4);
              if (iVar5 != 0) {
                local_408 = FUN_10000430(uVar3,&DAT_10008288);
                local_404 = FUN_100040f4();
                if (local_404 == 0) {
                  FUN_10004d88();
                  break;
                }
                puVar6 = (undefined4 *)thunk_FUN_10007a64();
                iVar5 = thunk_FUN_10007a64();
                (*(code *)*puVar6)(0x10,&local_408,*(undefined4 *)(iVar5 + 8));
                SUSTANDARD_3(local_404);
              }
              uVar3 = FUN_1000036c(uVar3);
              iVar2 = iVar2 + -1;
            } while (0 < iVar2);
          }
          puVar6 = (undefined4 *)thunk_FUN_10007a64();
          iVar2 = thunk_FUN_10007a64();
          uVar3 = 0x11;
          piVar7 = (int *)0x0;
          goto LAB_10004648;
        }
        pcVar1 = "IQ packet with unknown id\n";
        goto LAB_10004678;
      }
      local_418 = 4;
      uVar3 = FUN_100003a8(*param_1,"query");
      uStack_414 = FUN_10000430(uVar3,"count");
      puVar6 = &local_418;
    }
    puVar4 = (undefined4 *)thunk_FUN_10007a64();
    iVar2 = thunk_FUN_10007a64();
    (*(code *)*puVar4)(1,puVar6,*(undefined4 *)(iVar2 + 8));
  }
  return;
}


//===== FUN_10004690 @ 10004690  size=296

void FUN_10004690(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined auStack_400 [1000];
  
  uVar1 = FUN_100003a8(*param_1,"error");
  uVar1 = FUN_10000430(uVar1,&DAT_10008608);
  uVar2 = FUN_10000404(*param_1,"error");
  SUSTANDARD_8(auStack_400,"Received error: %s (%s)\n",uVar1,uVar2);
  FUN_10007238(auStack_400);
  if ((param_2 == 0) || (iVar3 = SUSTANDARD_11(param_2,"segachat_query_username"), iVar3 != 0)) {
    iVar3 = SUSTANDARD_20(uVar1);
    if (iVar3 == 0x1f8 || iVar3 == 0x1f6) {
      iVar3 = -1;
    }
    FUN_10004d98(0,iVar3,uVar2);
    if ((iVar3 == 0x196 || iVar3 == 0x191) || (iVar3 == -1)) {
      FUN_10003848();
    }
  }
  else {
    iVar3 = thunk_FUN_10007a64();
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 4);
    iVar3 = thunk_FUN_10007a64();
    iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 4);
    iVar3 = thunk_FUN_10007a64();
    SUSTANDARD_8(auStack_400,
                 "<iq type=\'set\' to=\'%s\' id=\'%s\'><query xmlns=\'jabber:iq:register\'><username>%s</username><password>%s</password></query></iq>"
                 ,*(undefined4 *)(iVar5 + 0xc),"segachat_reg",*(undefined4 *)(iVar4 + 8),
                 *(undefined4 *)(*(int *)(iVar3 + 0xc) + 8));
    iVar3 = thunk_FUN_10007a64();
    FUN_100020c4(*(undefined4 *)(iVar3 + 0xc),auStack_400);
  }
  return;
}


//===== FUN_100047dc @ 100047dc  size=184

void FUN_100047dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  int iStack_18;
  
  iVar1 = FUN_100003a8(*param_1,"query");
  if (iVar1 != 0) {
    uVar2 = FUN_100003a8(iVar1,&DAT_10008174);
    iVar1 = FUN_10000430(uVar2,&DAT_100086ac);
    if ((iVar1 != 0) && (iVar1 = SUSTANDARD_11(iVar1,"subscribe"), iVar1 == 0)) {
      local_1c = 1;
      FUN_10000430(uVar2,&DAT_10008288);
      iStack_18 = FUN_100040f4();
      if (iStack_18 == 0) {
        FUN_10004d88();
      }
      else {
        puVar3 = (undefined4 *)thunk_FUN_10007a64();
        iVar1 = thunk_FUN_10007a64();
        (*(code *)*puVar3)(1,&local_1c,*(undefined4 *)(iVar1 + 8));
        SUSTANDARD_3(iStack_18);
      }
    }
  }
  return;
}


//===== FUN_100048a8 @ 100048a8  size=176

void FUN_100048a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  
  SUSTANDARD_7(&local_20,0,0x10);
  local_20 = FUN_10004134(param_1);
  if (local_20 == 0) {
    FUN_10004d88();
  }
  else {
    local_1c = FUN_100040f4(param_1);
    if (local_1c == 0) {
      FUN_10004d88();
    }
    else {
      if (param_3 != 0) {
        iStack_14 = param_3;
      }
      local_18 = param_2;
      puVar1 = (undefined4 *)thunk_FUN_10007a64();
      iVar2 = thunk_FUN_10007a64();
      (*(code *)*puVar1)(0x15,&local_20,*(undefined4 *)(iVar2 + 8));
      SUSTANDARD_3(local_1c);
    }
    SUSTANDARD_3(local_20);
  }
  return;
}


//===== FUN_10004958 @ 10004958  size=976

void FUN_10004958(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined auStack_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined auStack_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined auStack_5c [20];
  undefined auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  int local_28;
  int local_24;
  
  puVar7 = &local_9c;
  uVar1 = FUN_10000430(param_1,"event_type");
  uVar2 = FUN_10000430(param_1,"game_class_id");
  local_28 = SUSTANDARD_11(param_2,"segachat_send_event");
  if (local_28 == 0) {
    iVar3 = FUN_100003a8(param_1,&DAT_10008174);
    SUSTANDARD_7(auStack_48,0,0x28);
    local_44 = uVar1;
    local_40 = uVar2;
    local_3c = FUN_10000430(param_1,"match_id");
    local_38 = FUN_10000430(param_1,"snap_name");
    local_34 = param_3;
    local_30 = FUN_10000430(param_1,"client_time");
    uVar1 = SUSTANDARD_1(0);
    SUSTANDARD_8(auStack_5c,&DAT_10008164,uVar1);
    local_2c = auStack_5c;
    while ((iVar3 != 0 &&
           (iVar4 = SUSTANDARD_11(*(undefined4 *)(iVar3 + 0x24),&DAT_10008174), iVar4 == 0))) {
      local_28 = local_28 + 1;
      iVar3 = FUN_1000036c(iVar3);
    }
    if (local_28 == 0) {
      return;
    }
    local_24 = SUSTANDARD_5(local_28 << 3);
    if (local_24 == 0) {
      return;
    }
    iVar3 = 0;
    for (iVar4 = FUN_100003a8(param_1,&DAT_10008174); iVar4 != 0; iVar4 = FUN_1000036c(iVar4)) {
      iVar5 = FUN_10000430(iVar4,&DAT_1000817c);
      iVar6 = FUN_10000404(iVar4,"value");
      if (iVar5 != 0) {
        *(int *)(local_24 + iVar3 * 8) = iVar5;
      }
      if (iVar6 != 0) {
        *(int *)(local_24 + iVar3 * 8 + 4) = iVar6;
        iVar3 = iVar3 + 1;
      }
    }
    puVar7 = (undefined4 *)thunk_FUN_10007a64();
    iVar3 = thunk_FUN_10007a64();
    (*(code *)*puVar7)(4,auStack_48,*(undefined4 *)(iVar3 + 8));
    SUSTANDARD_3(local_24);
    return;
  }
  iVar3 = SUSTANDARD_11(param_2,"segachat_retrieve_req");
  if (iVar3 == 0) {
    uVar8 = FUN_100003a8(param_1,"retrieve");
    local_70 = uVar1;
    local_6c = uVar2;
    local_68 = FUN_10000430(param_1,"snap_name");
    local_60 = param_3;
    local_64 = FUN_10000404(uVar8,"request");
    puVar9 = (undefined4 *)thunk_FUN_10007a64();
    puVar7 = (undefined4 *)auStack_74;
    iVar3 = thunk_FUN_10007a64();
    uVar1 = 5;
  }
  else {
    iVar3 = SUSTANDARD_11(param_2,"segachat_retrieve_resp");
    if (iVar3 == 0) {
      uVar8 = FUN_100003a8(param_1,"retrieve");
      local_80 = uVar1;
      local_7c = uVar2;
      local_78 = FUN_10000404(uVar8,"response");
      puVar9 = (undefined4 *)thunk_FUN_10007a64();
      puVar7 = (undefined4 *)auStack_84;
      iVar3 = thunk_FUN_10007a64();
      uVar1 = 6;
    }
    else {
      iVar3 = SUSTANDARD_11(param_2,"segachat_data_msg");
      if (iVar3 == 0) {
        SUSTANDARD_7(&local_90,0,0xc);
        local_88 = FUN_10000404(param_1,&DAT_10008468);
        local_90 = FUN_10004134(param_3);
        if (local_90 != 0) {
          local_8c = FUN_100040f4(param_3);
          if (local_8c == 0) {
            FUN_10004d88();
          }
          else {
            puVar7 = (undefined4 *)thunk_FUN_10007a64();
            iVar3 = thunk_FUN_10007a64();
            (*(code *)*puVar7)(7,&local_90,*(undefined4 *)(iVar3 + 8));
            SUSTANDARD_3(local_8c);
          }
          SUSTANDARD_3(local_90);
          return;
        }
        FUN_10004d88();
        return;
      }
      iVar3 = SUSTANDARD_11(param_2,"segachat_service_resp");
      if (iVar3 == 0) {
        local_94 = FUN_10000404(param_1,&DAT_10008468);
        puVar7 = (undefined4 *)thunk_FUN_10007a64();
        iVar3 = thunk_FUN_10007a64();
        (*(code *)*puVar7)(8,&local_94,*(undefined4 *)(iVar3 + 8));
        return;
      }
      iVar3 = SUSTANDARD_11(param_2,"segachat_service_req");
      if (iVar3 != 0) {
        return;
      }
      local_98 = FUN_10000404(param_1,&DAT_10008468);
      local_9c = param_3;
      puVar9 = (undefined4 *)thunk_FUN_10007a64();
      iVar3 = thunk_FUN_10007a64();
      uVar1 = 9;
    }
  }
  (*(code *)*puVar9)(uVar1,puVar7,*(undefined4 *)(iVar3 + 8));
  return;
}


//===== FUN_10004d88 @ 10004d88  size=16

void FUN_10004d88(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_18 = 0;
  uStack_14 = 0xfffffffe;
  uStack_10 = 0;
  puVar1 = (undefined4 *)thunk_FUN_10007a64();
  iVar2 = thunk_FUN_10007a64();
  (*(code *)*puVar1)(3,&uStack_18,*(undefined4 *)(iVar2 + 8));
  return;
}


//===== FUN_10004d98 @ 10004d98  size=68

void FUN_10004d98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  puVar1 = (undefined4 *)thunk_FUN_10007a64();
  iVar2 = thunk_FUN_10007a64();
  (*(code *)*puVar1)(3,&local_18,*(undefined4 *)(iVar2 + 8));
  return;
}


//===== FUN_10004ddc @ 10004ddc  size=84

void FUN_10004ddc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_100003a8(*param_1,"error");
  if (iVar1 != 0) {
    FUN_10000430(iVar1,&DAT_10008608);
    uVar2 = SUSTANDARD_20();
    uVar3 = FUN_10000404(*param_1,"error");
    FUN_10004d98(0,uVar2,uVar3);
  }
  return;
}


//===== FUN_10004e38 @ 10004e38  size=148

undefined4 FUN_10004e38(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_10000e94(0,*param_1,0,0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_retrieve_resp");
  FUN_10000214(uVar1,"event_type",param_1[1]);
  FUN_10000214(uVar1,"game_class_id",param_1[2]);
  uVar2 = FUN_100000b0(uVar1,"retrieve");
  uVar2 = FUN_100000b0(uVar2,"response");
  FUN_10000100(uVar2,param_1[3],0xffffffff);
  iVar3 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar3 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10004ee4 @ 10004ee4  size=84

undefined4 FUN_10004ee4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10000e94(0,param_1[1],*param_1,0);
  FUN_10000214(uVar1,&DAT_10008118,"segachat_service_resp");
  iVar2 = thunk_FUN_10007a64();
  FUN_10007204(*(undefined4 *)(iVar2 + 0xc),uVar1);
  FUN_1000035c(uVar1);
  return 0;
}


//===== FUN_10004f40 @ 10004f40  size=96

void FUN_10004f40(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar1 = 0;
  do {
    param_1[iVar1 + 9] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x50);
  return;
}


//===== FUN_10004fb4 @ 10004fb4  size=80

void FUN_10004fb4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 >> 2 != 0) {
    do {
      uVar1 = *(uint *)(param_1 + iVar2 * 4);
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      *(uint *)(param_1 + iVar2 * 4) = (uVar1 & 0xff00ff) << 8 | (uVar1 & 0xff00ff00) >> 8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(param_2 >> 2));
  }
  return;
}


//===== FUN_1000500c @ 1000500c  size=7912

bool FUN_1000500c(uint *param_1,int *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint local_28;
  
  local_28 = 0;
  if (*param_3 < 0x40 - param_1[7]) {
    if (*param_3 != 0) {
      SUSTANDARD_6((int)param_1 + param_1[7] + 0x24,*param_2);
      *param_2 = *param_2 + *param_3;
      param_1[7] = param_1[7] + *param_3;
      *param_3 = 0;
    }
    if (param_4 == 0) {
      return true;
    }
    uVar9 = param_1[7];
    param_1[7] = 0;
    uVar7 = uVar9 * 8 + param_1[6];
    param_1[6] = uVar7;
    if (uVar7 < uVar9 * 8) {
      param_1[5] = param_1[5] + 1;
    }
    local_28 = uVar9;
    if (param_1[8] == 0) {
      *(undefined *)((int)param_1 + uVar9 + 0x24) = 0x80;
      uVar9 = uVar9 + 1;
      param_1[8] = 1;
      local_28 = uVar9;
    }
    for (; (int)uVar9 < 0x40; uVar9 = uVar9 + 1) {
      *(undefined *)((int)param_1 + uVar9 + 0x24) = 0;
    }
    if ((int)local_28 < 0x39) {
      param_1[0x17] = param_1[5];
      param_1[0x18] = param_1[6];
      uVar2 = 0x38;
      goto LAB_100051b8;
    }
  }
  else {
    SUSTANDARD_6((int)param_1 + param_1[7] + 0x24,*param_2,0x40 - param_1[7]);
    uVar9 = param_1[7];
    *param_2 = (*param_2 + 0x40) - uVar9;
    *param_3 = (*param_3 - 0x40) + uVar9;
    param_1[7] = 0;
    uVar9 = param_1[6];
    param_1[6] = uVar9 + 0x200;
    if (uVar9 + 0x200 < 0x200) {
      param_1[5] = param_1[5] + 1;
    }
  }
  uVar2 = 0x40;
LAB_100051b8:
  FUN_10004fb4(param_1 + 9,uVar2);
  uVar7 = *param_1;
  uVar9 = param_1[1];
  uVar21 = param_1[2];
  uVar25 = param_1[3];
  uVar1 = (uVar25 ^ uVar9 & (uVar21 ^ uVar25)) + (uVar7 >> 0x1b | uVar7 << 5) + param_1[4] +
          param_1[9] + 0x5a827999;
  uVar9 = uVar9 >> 2 | uVar9 << 0x1e;
  uVar5 = (uVar21 ^ uVar7 & (uVar9 ^ uVar21)) + (uVar1 >> 0x1b | uVar1 * 0x20) + uVar25 +
          param_1[10] + 0x5a827999;
  uVar7 = uVar7 >> 2 | uVar7 << 0x1e;
  uVar10 = param_1[0xb];
  uVar25 = (uVar9 ^ uVar1 & (uVar7 ^ uVar9)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar21 + uVar10 +
           0x5a827999;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar16 = param_1[0xc];
  uVar21 = (uVar7 ^ uVar5 & (uVar1 ^ uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar16 +
           0x5a827999;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar11 = param_1[0xd];
  uVar5 = (uVar1 ^ uVar25 & (uVar9 ^ uVar1)) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7 + uVar11 +
          0x5a827999;
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar17 = param_1[0xe];
  uVar25 = (uVar9 ^ uVar21 & (uVar7 ^ uVar9)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar1 + uVar17 +
           0x5a827999;
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar12 = param_1[0xf];
  uVar21 = (uVar7 ^ uVar5 & (uVar1 ^ uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar12 +
           0x5a827999;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar18 = param_1[0x10];
  uVar5 = (uVar1 ^ uVar25 & (uVar9 ^ uVar1)) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7 + uVar18 +
          0x5a827999;
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar8 = param_1[0x11];
  uVar25 = (uVar9 ^ uVar21 & (uVar7 ^ uVar9)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar1 + uVar8 +
           0x5a827999;
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar19 = param_1[0x12];
  uVar21 = (uVar7 ^ uVar5 & (uVar1 ^ uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar19 +
           0x5a827999;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar13 = param_1[0x13];
  uVar5 = (uVar1 ^ uVar25 & (uVar9 ^ uVar1)) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7 + uVar13 +
          0x5a827999;
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = param_1[0x14];
  uVar25 = (uVar9 ^ uVar21 & (uVar7 ^ uVar9)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar1 + uVar20 +
           0x5a827999;
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar14 = param_1[0x15];
  uVar21 = (uVar7 ^ uVar5 & (uVar1 ^ uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar14 +
           0x5a827999;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar26 = param_1[0x16];
  uVar6 = (uVar1 ^ uVar25 & (uVar9 ^ uVar1)) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7 + uVar26 +
          0x5a827999;
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar27 = param_1[0x17];
  uVar25 = (uVar9 ^ uVar21 & (uVar7 ^ uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 + uVar27 +
           0x5a827999;
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar15 = param_1[0x18];
  uVar5 = (uVar7 ^ uVar6 & (uVar1 ^ uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar15 +
          0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = uVar26 ^ uVar8 ^ uVar10 ^ param_1[9];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x19] = uVar21;
  uVar6 = (uVar1 ^ uVar25 & (uVar9 ^ uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + uVar21 +
          0x5a827999;
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar27 ^ uVar19 ^ uVar16 ^ param_1[10];
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  param_1[0x1a] = uVar25;
  uVar3 = (uVar9 ^ uVar5 & (uVar7 ^ uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 + uVar25 +
          0x5a827999;
  uVar1 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = uVar15 ^ uVar13 ^ uVar11 ^ uVar10;
  uVar5 = uVar10 >> 0x1f | uVar10 << 1;
  param_1[0x1b] = uVar5;
  uVar10 = (uVar7 ^ uVar6 & (uVar1 ^ uVar7)) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar9 + uVar5 +
           0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar16 = uVar21 ^ uVar20 ^ uVar17 ^ uVar16;
  uVar6 = uVar16 >> 0x1f | uVar16 << 1;
  param_1[0x1c] = uVar6;
  uVar16 = (uVar1 ^ uVar3 & (uVar9 ^ uVar1)) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar7 + uVar6 +
           0x5a827999;
  uVar7 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar11 = uVar25 ^ uVar14 ^ uVar12 ^ uVar11;
  uVar3 = uVar11 >> 0x1f | uVar11 << 1;
  param_1[0x1d] = uVar3;
  uVar11 = (uVar10 ^ uVar7 ^ uVar9) + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar1 + uVar3 + 0x6ed9eba1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = uVar5 ^ uVar26 ^ uVar18 ^ uVar17;
  uVar10 = uVar17 >> 0x1f | uVar17 << 1;
  param_1[0x1e] = uVar10;
  uVar17 = (uVar16 ^ uVar1 ^ uVar7) + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar9 + uVar10 + 0x6ed9eba1
  ;
  uVar9 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar12 = uVar6 ^ uVar27 ^ uVar8 ^ uVar12;
  uVar16 = uVar12 >> 0x1f | uVar12 << 1;
  param_1[0x1f] = uVar16;
  uVar12 = (uVar11 ^ uVar9 ^ uVar1) + (uVar17 >> 0x1b | uVar17 * 0x20) + uVar7 + uVar16 + 0x6ed9eba1
  ;
  uVar7 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar18 = uVar3 ^ uVar15 ^ uVar19 ^ uVar18;
  uVar11 = uVar18 >> 0x1f | uVar18 << 1;
  param_1[0x20] = uVar11;
  uVar18 = (uVar17 ^ uVar7 ^ uVar9) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar1 + uVar11 + 0x6ed9eba1
  ;
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar8 = uVar10 ^ uVar21 ^ uVar13 ^ uVar8;
  uVar17 = uVar8 >> 0x1f | uVar8 << 1;
  param_1[0x21] = uVar17;
  uVar8 = (uVar12 ^ uVar1 ^ uVar7) + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar9 + uVar17 + 0x6ed9eba1;
  uVar9 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar19 = uVar16 ^ uVar25 ^ uVar20 ^ uVar19;
  uVar12 = uVar19 >> 0x1f | uVar19 << 1;
  param_1[0x22] = uVar12;
  uVar19 = (uVar18 ^ uVar9 ^ uVar1) + (uVar8 >> 0x1b | uVar8 * 0x20) + uVar7 + uVar12 + 0x6ed9eba1;
  uVar7 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar13 = uVar11 ^ uVar5 ^ uVar14 ^ uVar13;
  uVar18 = uVar13 >> 0x1f | uVar13 << 1;
  param_1[0x23] = uVar18;
  uVar13 = (uVar8 ^ uVar7 ^ uVar9) + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar1 + uVar18 + 0x6ed9eba1;
  uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar20 = uVar17 ^ uVar6 ^ uVar26 ^ uVar20;
  uVar8 = uVar20 >> 0x1f | uVar20 << 1;
  param_1[0x24] = uVar8;
  uVar20 = (uVar19 ^ uVar1 ^ uVar7) + (uVar13 >> 0x1b | uVar13 * 0x20) + uVar9 + uVar8 + 0x6ed9eba1;
  uVar9 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar14 = uVar12 ^ uVar3 ^ uVar27 ^ uVar14;
  uVar19 = uVar14 >> 0x1f | uVar14 << 1;
  param_1[0x25] = uVar19;
  uVar14 = (uVar13 ^ uVar9 ^ uVar1) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar7 + uVar19 + 0x6ed9eba1
  ;
  uVar7 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar26 = uVar18 ^ uVar10 ^ uVar15 ^ uVar26;
  uVar13 = uVar26 >> 0x1f | uVar26 << 1;
  param_1[0x26] = uVar13;
  uVar4 = (uVar20 ^ uVar7 ^ uVar9) + (uVar14 >> 0x1b | uVar14 * 0x20) + uVar1 + uVar13 + 0x6ed9eba1;
  uVar1 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar27 = uVar8 ^ uVar16 ^ uVar21 ^ uVar27;
  uVar20 = uVar27 >> 0x1f | uVar27 << 1;
  param_1[0x27] = uVar20;
  uVar26 = (uVar14 ^ uVar1 ^ uVar7) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar9 + uVar20 + 0x6ed9eba1;
  uVar9 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = uVar19 ^ uVar11 ^ uVar25 ^ uVar15;
  uVar14 = uVar15 >> 0x1f | uVar15 << 1;
  param_1[0x28] = uVar14;
  uVar15 = (uVar4 ^ uVar9 ^ uVar1) + (uVar26 >> 0x1b | uVar26 * 0x20) + uVar7 + uVar14 + 0x6ed9eba1;
  uVar7 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar21 = uVar13 ^ uVar17 ^ uVar5 ^ uVar21;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x29] = uVar21;
  uVar4 = (uVar26 ^ uVar7 ^ uVar9) + (uVar15 >> 0x1b | uVar15 * 0x20) + uVar1 + uVar21 + 0x6ed9eba1;
  uVar1 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar25 = uVar20 ^ uVar12 ^ uVar6 ^ uVar25;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  param_1[0x2a] = uVar25;
  uVar17 = (uVar15 ^ uVar1 ^ uVar7) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar9 + uVar25 + 0x6ed9eba1;
  uVar9 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar5 = uVar14 ^ uVar18 ^ uVar3 ^ uVar5;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  param_1[0x2b] = uVar5;
  uVar18 = (uVar4 ^ uVar9 ^ uVar1) + (uVar17 >> 0x1b | uVar17 * 0x20) + uVar7 + uVar5 + 0x6ed9eba1;
  uVar7 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = uVar21 ^ uVar8 ^ uVar10 ^ uVar6;
  uVar21 = uVar6 >> 0x1f | uVar6 << 1;
  param_1[0x2c] = uVar21;
  uVar12 = (uVar17 ^ uVar7 ^ uVar9) + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar1 + uVar21 + 0x6ed9eba1
  ;
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar3 = uVar25 ^ uVar19 ^ uVar16 ^ uVar3;
  uVar25 = uVar3 >> 0x1f | uVar3 << 1;
  param_1[0x2d] = uVar25;
  uVar6 = (uVar18 ^ uVar1 ^ uVar7) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar9 + uVar25 + 0x6ed9eba1;
  uVar9 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar10 = uVar5 ^ uVar13 ^ uVar11 ^ uVar10;
  uVar25 = uVar10 >> 0x1f | uVar10 << 1;
  param_1[0x2e] = uVar25;
  uVar5 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar25 = (uVar12 ^ uVar9 ^ uVar1) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar7 + uVar25 + 0x6ed9eba1;
  uVar7 = uVar21 ^ param_1[0x27] ^ param_1[0x21] ^ param_1[0x1f];
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  param_1[0x2f] = uVar7;
  uVar21 = (uVar6 ^ uVar5 ^ uVar9) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar1 + uVar7 + 0x6ed9eba1;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar1 = param_1[0x2d] ^ param_1[0x28] ^ param_1[0x22] ^ param_1[0x20];
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_1[0x30] = uVar1;
  uVar6 = (uVar25 ^ uVar7 ^ uVar5) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar9 + uVar1 + 0x6ed9eba1;
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar1 = param_1[0x2e] ^ param_1[0x29] ^ param_1[0x23] ^ param_1[0x21];
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_1[0x31] = uVar1;
  iVar22 = (uVar21 & uVar9 | uVar7 & (uVar21 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5 +
           uVar1;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar21 = param_1[0x2f] ^ param_1[0x2a] ^ param_1[0x24] ^ param_1[0x22];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x32] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = param_1[0x30] ^ param_1[0x2b] ^ param_1[0x25] ^ param_1[0x23];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x33] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x31] ^ param_1[0x2c] ^ param_1[0x26] ^ param_1[0x24];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x34] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x32] ^ param_1[0x2d] ^ param_1[0x27] ^ param_1[0x25];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x35] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x33] ^ param_1[0x2e] ^ param_1[0x28] ^ param_1[0x26];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x36] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x34] ^ param_1[0x2f] ^ param_1[0x29] ^ param_1[0x27];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x37] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x35] ^ param_1[0x30] ^ param_1[0x2a] ^ param_1[0x28];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x38] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x36] ^ param_1[0x31] ^ param_1[0x2b] ^ param_1[0x29];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x39] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x37] ^ param_1[0x32] ^ param_1[0x2c] ^ param_1[0x2a];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3a] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x38] ^ param_1[0x33] ^ param_1[0x2d] ^ param_1[0x2b];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3b] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x39] ^ param_1[0x34] ^ param_1[0x2e] ^ param_1[0x2c];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3c] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x3a] ^ param_1[0x35] ^ param_1[0x2f] ^ param_1[0x2d];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3d] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x3b] ^ param_1[0x36] ^ param_1[0x30] ^ param_1[0x2e];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3e] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x3c] ^ param_1[0x37] ^ param_1[0x31] ^ param_1[0x2f];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x3f] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x3d] ^ param_1[0x38] ^ param_1[0x32] ^ param_1[0x30];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x40] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x3e] ^ param_1[0x39] ^ param_1[0x33] ^ param_1[0x31];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x41] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x3f] ^ param_1[0x3a] ^ param_1[0x34] ^ param_1[0x32];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x42] = uVar21;
  iVar24 = (uVar5 & uVar7 | uVar1 & (uVar5 | uVar7)) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 +
           uVar21;
  uVar6 = iVar24 + 0x8f1bbcdc;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x40] ^ param_1[0x3b] ^ param_1[0x35] ^ param_1[0x33];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x43] = uVar21;
  iVar22 = (uVar25 & uVar9 | uVar7 & (uVar25 | uVar9)) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 +
           uVar21;
  uVar5 = iVar22 + 0x8f1bbcdc;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x41] ^ param_1[0x3c] ^ param_1[0x36] ^ param_1[0x34];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x44] = uVar21;
  iVar23 = (uVar6 & uVar1 | uVar9 & (uVar6 | uVar1)) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 +
           uVar21;
  uVar25 = iVar23 + 0x8f1bbcdc;
  uVar7 = uVar6 >> 2 | iVar24 * 0x40000000;
  uVar21 = param_1[0x42] ^ param_1[0x3d] ^ param_1[0x37] ^ param_1[0x35];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x45] = uVar21;
  uVar6 = (uVar5 ^ uVar7 ^ uVar1) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar5 >> 2 | iVar22 * 0x40000000;
  uVar21 = param_1[0x43] ^ param_1[0x3e] ^ param_1[0x38] ^ param_1[0x36];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x46] = uVar21;
  uVar5 = (uVar25 ^ uVar9 ^ uVar7) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 + uVar21 + 0xca62c1d6;
  uVar1 = uVar25 >> 2 | iVar23 * 0x40000000;
  uVar21 = param_1[0x44] ^ param_1[0x3f] ^ param_1[0x39] ^ param_1[0x37];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x47] = uVar21;
  uVar25 = (uVar6 ^ uVar1 ^ uVar9) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + uVar21 + 0xca62c1d6;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = param_1[0x45] ^ param_1[0x40] ^ param_1[0x3a] ^ param_1[0x38];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x48] = uVar21;
  uVar6 = (uVar5 ^ uVar7 ^ uVar1) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = param_1[0x46] ^ param_1[0x41] ^ param_1[0x3b] ^ param_1[0x39];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x49] = uVar21;
  uVar3 = (uVar25 ^ uVar9 ^ uVar7) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar1 + uVar21 + 0xca62c1d6;
  uVar1 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar21 = param_1[0x47] ^ param_1[0x42] ^ param_1[0x3c] ^ param_1[0x3a];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x4a] = uVar21;
  uVar25 = (uVar6 ^ uVar1 ^ uVar9) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar7 + uVar21 + 0xca62c1d6;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = param_1[0x48] ^ param_1[0x43] ^ param_1[0x3d] ^ param_1[0x3b];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x4b] = uVar21;
  uVar5 = (uVar3 ^ uVar7 ^ uVar1) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar21 = param_1[0x49] ^ param_1[0x44] ^ param_1[0x3e] ^ param_1[0x3c];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x4c] = uVar21;
  uVar6 = (uVar25 ^ uVar9 ^ uVar7) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar1 + uVar21 + 0xca62c1d6;
  uVar1 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar21 = param_1[0x4a] ^ param_1[0x45] ^ param_1[0x3f] ^ param_1[0x3d];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x4d] = uVar21;
  uVar25 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = (uVar5 ^ uVar1 ^ uVar9) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar7 + uVar21 + 0xca62c1d6;
  uVar7 = param_1[0x4b] ^ param_1[0x46] ^ param_1[0x40] ^ param_1[0x3e];
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  param_1[0x4e] = uVar7;
  uVar3 = (uVar6 ^ uVar25 ^ uVar1) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar9 + uVar7 + 0xca62c1d6;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar7 = param_1[0x4c] ^ param_1[0x47] ^ param_1[0x41] ^ param_1[0x3f];
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  param_1[0x4f] = uVar7;
  uVar5 = (uVar21 ^ uVar9 ^ uVar25) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar1 + uVar7 + 0xca62c1d6;
  uVar7 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar1 = param_1[0x4d] ^ param_1[0x48] ^ param_1[0x42] ^ param_1[0x40];
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_1[0x50] = uVar1;
  uVar6 = (uVar3 ^ uVar7 ^ uVar9) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar25 + uVar1 + 0xca62c1d6;
  uVar1 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar21 = param_1[0x4e] ^ param_1[0x49] ^ param_1[0x43] ^ param_1[0x41];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x51] = uVar21;
  uVar3 = (uVar5 ^ uVar1 ^ uVar7) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = param_1[0x4f] ^ param_1[0x4a] ^ param_1[0x44] ^ param_1[0x42];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x52] = uVar21;
  uVar25 = (uVar6 ^ uVar9 ^ uVar1) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar7 + uVar21 + 0xca62c1d6;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = param_1[0x50] ^ param_1[0x4b] ^ param_1[0x45] ^ param_1[0x43];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x53] = uVar21;
  uVar5 = (uVar3 ^ uVar7 ^ uVar9) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar1 + uVar21 + 0xca62c1d6;
  uVar1 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar21 = param_1[0x51] ^ param_1[0x4c] ^ param_1[0x46] ^ param_1[0x44];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x54] = uVar21;
  uVar6 = (uVar25 ^ uVar1 ^ uVar7) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar21 = param_1[0x52] ^ param_1[0x4d] ^ param_1[0x47] ^ param_1[0x45];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x55] = uVar21;
  uVar3 = (uVar5 ^ uVar9 ^ uVar1) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar7 + uVar21 + 0xca62c1d6;
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = param_1[0x53] ^ param_1[0x4e] ^ param_1[0x48] ^ param_1[0x46];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x56] = uVar21;
  uVar5 = (uVar6 ^ uVar7 ^ uVar9) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar1 + uVar21 + 0xca62c1d6;
  uVar1 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = param_1[0x54] ^ param_1[0x4f] ^ param_1[0x49] ^ param_1[0x47];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x57] = uVar21;
  uVar25 = (uVar3 ^ uVar1 ^ uVar7) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar9 + uVar21 + 0xca62c1d6;
  uVar9 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar21 = param_1[0x55] ^ param_1[0x50] ^ param_1[0x4a] ^ param_1[0x48];
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  param_1[0x58] = uVar21;
  *param_1 = (uVar5 ^ uVar9 ^ uVar1) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar7 + uVar21 +
             -0x359d3e2a + *param_1;
  param_1[1] = uVar25 + param_1[1];
  param_1[2] = param_1[2] + (uVar5 >> 2 | uVar5 * 0x40000000);
  param_1[3] = uVar9 + param_1[3];
  param_1[4] = uVar1 + param_1[4];
  return 0x38 < (int)local_28;
}


//===== FUN_10006ef4 @ 10006ef4  size=76

void FUN_10006ef4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_10;
  undefined4 local_c;
  
  local_10 = param_3;
  local_c = param_2;
  if (param_3 != 0) {
    do {
      FUN_1000500c(param_1,&local_c,&local_10,0);
    } while (local_10 != 0);
  }
  return;
}


//===== FUN_10006f40 @ 10006f40  size=136

void FUN_10006f40(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = 0;
  do {
    iVar1 = FUN_1000500c(param_2,0,&local_14,1);
  } while (iVar1 != 0);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  FUN_10004fb4(param_1,0x14);
  SUSTANDARD_7(param_2,0,4);
  return;
}


//===== FUN_10006fc8 @ 10006fc8  size=76

void FUN_10006fc8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined auStack_178 [356];
  
  uVar1 = SUSTANDARD_15();
  FUN_10004f40(auStack_178);
  FUN_10006ef4(auStack_178,param_1,uVar1);
  FUN_10006f40(param_2,auStack_178);
  return;
}


//===== FUN_10007014 @ 10007014  size=80

void FUN_10007014(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined local_24 [20];
  
  FUN_10006fc8(param_1,local_24);
  iVar1 = 0;
  do {
    SUSTANDARD_8(param_2,&DAT_100086f8,local_24[iVar1]);
    param_2 = param_2 + 2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  return;
}


//===== FUN_10007068 @ 10007068  size=224

int * FUN_10007068(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  bVar1 = true;
  if (param_2 != 0 && param_1 != 0) {
    piVar3 = (int *)SUSTANDARD_5(0x28);
    if (piVar3 != (int *)0x0) {
      SUSTANDARD_7(piVar3,0,0x28);
      iVar2 = FUN_10007244(0x400);
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_10000680(iVar2,param_1);
        piVar3[1] = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_10007350(*piVar3,param_2);
          piVar3[2] = iVar2;
          if (iVar2 != 0) {
            piVar3[3] = 0;
            piVar3[5] = param_3;
            piVar3[6] = param_4;
            iVar2 = FUN_10001200(piVar3[4],param_3);
            piVar3[4] = iVar2;
            if (iVar2 != 0) {
              SUSTANDARD_4(piVar3 + 7,0);
              bVar1 = false;
            }
          }
        }
      }
    }
    if (bVar1) {
      FUN_10007154(piVar3);
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}


//===== FUN_10007148 @ 10007148  size=12

int * FUN_10007148(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  bVar1 = true;
  if (param_2 != 0 && param_1 != 0) {
    piVar3 = (int *)SUSTANDARD_5(0x28);
    if (piVar3 != (int *)0x0) {
      SUSTANDARD_7(piVar3,0,0x28);
      iVar2 = FUN_10007244(0x400);
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_10000680(iVar2,param_1);
        piVar3[1] = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_10007350(*piVar3,param_2);
          piVar3[2] = iVar2;
          if (iVar2 != 0) {
            piVar3[3] = 0;
            piVar3[5] = 0;
            piVar3[6] = 0;
            iVar2 = FUN_10001200(piVar3[4],0);
            piVar3[4] = iVar2;
            if (iVar2 != 0) {
              SUSTANDARD_4(piVar3 + 7,0);
              bVar1 = false;
            }
          }
        }
      }
    }
    if (bVar1) {
      FUN_10007154(piVar3);
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}


//===== FUN_10007154 @ 10007154  size=68

void FUN_10007154(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_100071b0(param_1);
    param_1[6] = 0;
    param_1[5] = 0;
    if (param_1[4] != 0) {
      SCXMLPARSER_3();
    }
    FUN_100073b0(*param_1);
    SUSTANDARD_3(param_1);
  }
  return;
}


//===== FUN_10007198 @ 10007198  size=16

void FUN_10007198(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = param_2;
  return;
}


//===== FUN_100071a8 @ 100071a8  size=8

void FUN_100071a8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}


//===== FUN_100071b0 @ 100071b0  size=84

void FUN_100071b0(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_10002128(*(undefined4 *)(param_1 + 0x10));
    SCXMLPARSER_3(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(param_1 + 0x18))(param_1,*(undefined4 *)(param_1 + 0xc),0);
  }
  return;
}


//===== FUN_10007204 @ 10007204  size=52

void FUN_10007204(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10000484(param_2);
  FUN_10000500(uVar1,param_2);
  uVar1 = FUN_10007604();
  FUN_100020c4(param_1,uVar1);
  return;
}


//===== FUN_10007238 @ 10007238  size=12

void FUN_10007238(void)

{
  return;
}


//===== FUN_10007244 @ 10007244  size=84

undefined4 * FUN_10007244(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)SUSTANDARD_5(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = SUSTANDARD_5(param_1);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      *puVar1 = 0;
      puVar1[1] = param_1;
      puVar1[2] = 0;
      return puVar1;
    }
    SUSTANDARD_3(puVar1);
  }
  return (undefined4 *)0x0;
}


//===== FUN_10007298 @ 10007298  size=184

int FUN_10007298(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_2 & 7) != 0) {
    param_2 = (param_2 + 8) - (param_2 & 7);
  }
  iVar4 = param_1[1];
  if (iVar4 < (int)param_2) {
    for (; *param_1 != 0; param_1 = (int *)*param_1) {
    }
    iVar4 = FUN_10007244(param_2);
    *param_1 = iVar4;
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 8) = param_2;
      return *(int *)(iVar4 + 0xc);
    }
  }
  else {
    while (puVar3 = param_1, puVar3 != (undefined4 *)0x0) {
      iVar2 = puVar3[2];
      if ((int)param_2 <= (int)(puVar3[1] - puVar3[2])) {
        puVar3[2] = param_2 + iVar2;
        return puVar3[3] + iVar2;
      }
      param_1 = (undefined4 *)*puVar3;
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
        uVar1 = FUN_10007244(iVar4);
        *puVar3 = uVar1;
        param_1 = puVar3;
      }
    }
  }
  return 0;
}


//===== FUN_10007350 @ 10007350  size=96

int FUN_10007350(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 == 0) || (iVar1 = SUSTANDARD_15(param_2), iVar1 == 0)) ||
     (iVar2 = FUN_10007298(param_1,iVar1 + 1), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    SUSTANDARD_6(iVar2,param_2,iVar1);
    *(undefined *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


//===== FUN_100073b0 @ 100073b0  size=48

void FUN_100073b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    SUSTANDARD_3(param_1[3]);
    SUSTANDARD_3(param_1);
    param_1 = puVar1;
  }
  return;
}


//===== FUN_100073e0 @ 100073e0  size=12

void FUN_100073e0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  SUSTANDARD_13();
  return;
}


//===== FUN_10007420 @ 10007420  size=32

undefined4 FUN_10007420(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0 && param_1 != 0) {
    uVar1 = SUSTANDARD_11(param_1,param_2,param_2,param_1);
    return uVar1;
  }
  return 0xffffffff;
}


//===== FUN_10007440 @ 10007440  size=44

undefined4 FUN_10007440(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0 && param_1 != 0) {
    uVar1 = SUSTANDARD_14(param_1,param_2,param_2,param_1);
    return uVar1;
  }
  return 0xffffffff;
}


//===== FUN_100074b4 @ 100074b4  size=116

undefined4 * FUN_100074b4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 == 0) {
    param_1 = FUN_10007244(0x200);
    if (param_1 == 0) {
      return (undefined4 *)0x0;
    }
    iVar2 = 1;
  }
  puVar1 = (undefined4 *)FUN_10007298(param_1,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    if (iVar2 != 0) {
      FUN_100073b0(param_1);
    }
    return (undefined4 *)0x0;
  }
  puVar1[2] = param_1;
  puVar1[3] = iVar2;
  puVar1[4] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  return puVar1;
}


//===== FUN_10007528 @ 10007528  size=172

void FUN_10007528(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0 && param_2 != 0) && (iVar1 = SUSTANDARD_15(param_2), iVar1 != 0)) &&
     (puVar2 = (undefined4 *)FUN_10007298(param_1[2],0xc), puVar2 != (undefined4 *)0x0)) {
    iVar3 = FUN_10007298(param_1[2],iVar1);
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      SUSTANDARD_6(iVar3,param_2,iVar1);
      puVar2[2] = iVar1;
      param_1[4] = iVar1 + param_1[4];
      *puVar2 = 0;
      if (*param_1 == 0) {
        *param_1 = (int)puVar2;
      }
      if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[1] = puVar2;
      }
      param_1[1] = (int)puVar2;
    }
  }
  return;
}


//===== FUN_100075d4 @ 100075d4  size=48

void FUN_100075d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int local_10;
  int aiStack_c [3];
  
  aiStack_c[2] = param_4;
  aiStack_c[1] = param_3;
  aiStack_c[0] = param_2;
  piVar1 = &local_10;
  local_10 = param_1;
  while( true ) {
    piVar1 = piVar1 + 1;
    if (*piVar1 == local_10) break;
    FUN_10007528();
  }
  return;
}


//===== FUN_10007604 @ 10007604  size=120

undefined * FUN_10007604(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = (undefined *)FUN_10007298(param_1[2],param_1[4] + 1);
    puVar2 = puVar1;
    for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      SUSTANDARD_6(puVar2,param_1[1],param_1[2]);
      puVar2 = puVar2 + param_1[2];
    }
    *puVar2 = 0;
  }
  return puVar1;
}


//===== FUN_10007690 @ 10007690  size=332

int FUN_10007690(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0 && param_2 != 0) {
    if (param_3 == -1) {
      param_3 = SUSTANDARD_15(param_2);
    }
    iVar4 = 0;
    iVar1 = param_3;
    if (0 < param_3) {
      do {
        switch(*(undefined *)(param_2 + iVar4)) {
        case 0x22:
        case 0x27:
          iVar1 = iVar1 + 5;
          break;
        case 0x26:
          iVar1 = iVar1 + 4;
          break;
        case 0x3c:
        case 0x3e:
          iVar1 = iVar1 + 3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    if (param_3 == iVar1) {
      return param_2;
    }
    iVar1 = FUN_10007298(param_1,iVar1 + 1);
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar5 = 0;
      if (0 < param_3) {
        do {
          switch(*(undefined *)(param_2 + iVar5)) {
          case 0x22:
            pcVar2 = "&quot;";
            goto LAB_1000786c;
          default:
            *(undefined *)(iVar1 + iVar4) = *(undefined *)(param_2 + iVar5);
            iVar4 = iVar4 + 1;
            break;
          case 0x26:
            SUSTANDARD_6(iVar1 + iVar4,"&amp;",5);
            iVar4 = iVar4 + 5;
            break;
          case 0x27:
            pcVar2 = "&apos;";
LAB_1000786c:
            SUSTANDARD_6(iVar1 + iVar4,pcVar2,6);
            iVar4 = iVar4 + 6;
            break;
          case 0x3c:
            puVar3 = &DAT_10008718;
            goto LAB_10007898;
          case 0x3e:
            puVar3 = &DAT_10008720;
LAB_10007898:
            SUSTANDARD_6(iVar1 + iVar4,puVar3,4);
            iVar4 = iVar4 + 4;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_3);
      }
      *(undefined *)(iVar1 + iVar4) = 0;
      return iVar1;
    }
  }
  return 0;
}


//===== FUN_100078d8 @ 100078d8  size=360

int FUN_100078d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != 0 && param_1 != 0) {
    iVar1 = SUSTANDARD_10(param_2,0x26);
    if (iVar1 == 0) {
      return param_2;
    }
    if (param_3 == -1) {
      param_3 = SUSTANDARD_15(param_2);
    }
    iVar1 = FUN_10007298(param_1,param_3 + 1);
    if (iVar1 != 0) {
      iVar6 = 0;
      iVar4 = 0;
      if (0 < param_3) {
        do {
          if (*(char *)(param_2 + iVar4) == '&') {
            iVar5 = iVar4 + 1;
            iVar2 = SUSTANDARD_16(param_2 + iVar5,&DAT_10008728,4);
            if (iVar2 == 0) {
              *(undefined *)(iVar1 + iVar6) = 0x26;
              iVar4 = iVar4 + 4;
            }
            else {
              iVar2 = SUSTANDARD_16(param_2 + iVar5,"quot;",5);
              if (iVar2 == 0) {
                uVar3 = 0x22;
              }
              else {
                iVar2 = SUSTANDARD_16(param_2 + iVar5,"apos;",5);
                if (iVar2 != 0) {
                  iVar2 = SUSTANDARD_16(param_2 + iVar5,&DAT_10008740,3);
                  if (iVar2 == 0) {
                    uVar3 = 0x3c;
                  }
                  else {
                    iVar2 = SUSTANDARD_16(param_2 + iVar5,&DAT_10008744,3);
                    if (iVar2 != 0) goto LAB_10007a28;
                    uVar3 = 0x3e;
                  }
                  *(undefined *)(iVar1 + iVar6) = uVar3;
                  iVar4 = iVar4 + 3;
                  goto LAB_10007a30;
                }
                uVar3 = 0x27;
              }
              *(undefined *)(iVar1 + iVar6) = uVar3;
              iVar4 = iVar4 + 5;
            }
          }
          else {
LAB_10007a28:
            *(undefined *)(iVar1 + iVar6) = *(undefined *)(param_2 + iVar4);
          }
LAB_10007a30:
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_3);
      }
      *(undefined *)(iVar1 + iVar6) = 0;
      return iVar1;
    }
  }
  return 0;
}


//===== FUN_10007a54 @ 10007a54  size=24

void FUN_10007a54(undefined4 param_1)

{
  EUSER_335(0x10000000,param_1);
  return;
}


//===== FUN_10007a64 @ 10007a64  size=20

void FUN_10007a64(void)

{
  EUSER_336(0x10000000);
  return;
}


//===== ESOCK_26 @ 10300000  size=4

void ESOCK_26(void)

{
  return;
}


//===== ESOCK_30 @ 10300008  size=4

void ESOCK_30(void)

{
  return;
}


//===== ESOCK_31 @ 10300010  size=4

void ESOCK_31(void)

{
  return;
}


//===== ESOCK_45 @ 10300018  size=4

void ESOCK_45(void)

{
  return;
}


//===== ESOCK_48 @ 10300020  size=4

void ESOCK_48(void)

{
  return;
}


//===== ESOCK_49 @ 10300028  size=4

void ESOCK_49(void)

{
  return;
}


//===== ESOCK_129 @ 10300030  size=4

void ESOCK_129(void)

{
  return;
}


//===== ESOCK_152 @ 10300038  size=4

void ESOCK_152(void)

{
  return;
}


//===== ESOCK_172 @ 10300040  size=4

void ESOCK_172(void)

{
  return;
}


//===== ESOCK_209 @ 10300048  size=4

void ESOCK_209(void)

{
  return;
}


//===== ESOCK_217 @ 10300050  size=4

void ESOCK_217(void)

{
  return;
}


//===== EUSER_3 @ 10300058  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_13 @ 10300060  size=4

void EUSER_13(void)

{
  return;
}


//===== EUSER_22 @ 10300068  size=4

void EUSER_22(void)

{
  return;
}


//===== EUSER_31 @ 10300070  size=4

void EUSER_31(void)

{
  return;
}


//===== EUSER_35 @ 10300078  size=4

void EUSER_35(void)

{
  return;
}


//===== EUSER_85 @ 10300080  size=4

void EUSER_85(void)

{
  return;
}


//===== EUSER_87 @ 10300088  size=4

void EUSER_87(void)

{
  return;
}


//===== EUSER_152 @ 10300090  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_172 @ 10300098  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_224 @ 103000a0  size=4

void EUSER_224(void)

{
  return;
}


//===== EUSER_244 @ 103000a8  size=4

void EUSER_244(void)

{
  return;
}


//===== EUSER_294 @ 103000b0  size=4

void EUSER_294(void)

{
  return;
}


//===== EUSER_317 @ 103000b8  size=4

void EUSER_317(void)

{
  return;
}


//===== EUSER_328 @ 103000c0  size=4

void EUSER_328(void)

{
  return;
}


//===== EUSER_335 @ 103000c8  size=4

void EUSER_335(void)

{
  return;
}


//===== EUSER_336 @ 103000d0  size=4

void EUSER_336(void)

{
  return;
}


//===== EUSER_350 @ 103000d8  size=4

void EUSER_350(void)

{
  return;
}


//===== EUSER_627 @ 103000e0  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_630 @ 103000e8  size=4

void EUSER_630(void)

{
  return;
}


//===== EUSER_651 @ 103000f0  size=4

void EUSER_651(void)

{
  return;
}


//===== EUSER_729 @ 103000f8  size=4

void EUSER_729(void)

{
  return;
}


//===== EUSER_824 @ 10300100  size=4

void EUSER_824(void)

{
  return;
}


//===== EUSER_828 @ 10300108  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_855 @ 10300110  size=4

void EUSER_855(void)

{
  return;
}


//===== EUSER_858 @ 10300118  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_873 @ 10300120  size=4

void EUSER_873(void)

{
  return;
}


//===== EUSER_962 @ 10300128  size=4

void EUSER_962(void)

{
  return;
}


//===== EUSER_979 @ 10300130  size=4

void EUSER_979(void)

{
  return;
}


//===== EUSER_1114 @ 10300138  size=4

void EUSER_1114(void)

{
  return;
}


//===== EUSER_1148 @ 10300140  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 10300148  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1244 @ 10300150  size=4

void EUSER_1244(void)

{
  return;
}


//===== EUSER_1262 @ 10300158  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1264 @ 10300160  size=4

void EUSER_1264(void)

{
  return;
}


//===== EUSER_1265 @ 10300168  size=4

void EUSER_1265(void)

{
  return;
}


//===== EUSER_1359 @ 10300170  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1366 @ 10300178  size=4

void EUSER_1366(void)

{
  return;
}


//===== EUSER_1367 @ 10300180  size=4

void EUSER_1367(void)

{
  return;
}


//===== EUSER_1377 @ 10300188  size=4

void EUSER_1377(void)

{
  return;
}


//===== EUSER_1385 @ 10300190  size=4

void EUSER_1385(void)

{
  return;
}


//===== EUSER_1387 @ 10300198  size=4

void EUSER_1387(void)

{
  return;
}


//===== EUSER_1395 @ 103001a0  size=4

void EUSER_1395(void)

{
  return;
}


//===== EUSER_1431 @ 103001a8  size=4

void EUSER_1431(void)

{
  return;
}


//===== EUSER_1432 @ 103001b0  size=4

void EUSER_1432(void)

{
  return;
}


//===== EUSER_1494 @ 103001b8  size=4

void EUSER_1494(void)

{
  return;
}


//===== EUSER_1504 @ 103001c0  size=4

void EUSER_1504(void)

{
  return;
}


//===== SCXMLPARSER_2 @ 103001c8  size=4

void SCXMLPARSER_2(void)

{
  return;
}


//===== SCXMLPARSER_3 @ 103001d0  size=4

void SCXMLPARSER_3(void)

{
  return;
}


//===== SCXMLPARSER_4 @ 103001d8  size=4

void SCXMLPARSER_4(void)

{
  return;
}


//===== SUSTANDARD_1 @ 103001e0  size=4

void SUSTANDARD_1(void)

{
  return;
}


//===== SUSTANDARD_3 @ 103001e8  size=4

void SUSTANDARD_3(void)

{
  return;
}


//===== SUSTANDARD_4 @ 103001f0  size=4

void SUSTANDARD_4(void)

{
  return;
}


//===== SUSTANDARD_5 @ 103001f8  size=4

void SUSTANDARD_5(void)

{
  return;
}


//===== SUSTANDARD_6 @ 10300200  size=4

void SUSTANDARD_6(void)

{
  return;
}


//===== SUSTANDARD_7 @ 10300208  size=4

void SUSTANDARD_7(void)

{
  return;
}


//===== SUSTANDARD_8 @ 10300210  size=4

void SUSTANDARD_8(void)

{
  return;
}


//===== SUSTANDARD_9 @ 10300218  size=4

void SUSTANDARD_9(void)

{
  return;
}


//===== SUSTANDARD_10 @ 10300220  size=4

void SUSTANDARD_10(void)

{
  return;
}


//===== SUSTANDARD_11 @ 10300228  size=4

void SUSTANDARD_11(void)

{
  return;
}


//===== SUSTANDARD_12 @ 10300230  size=4

void SUSTANDARD_12(void)

{
  return;
}


//===== SUSTANDARD_13 @ 10300238  size=4

void SUSTANDARD_13(void)

{
  return;
}


//===== SUSTANDARD_14 @ 10300240  size=4

void SUSTANDARD_14(void)

{
  return;
}


//===== SUSTANDARD_15 @ 10300248  size=4

void SUSTANDARD_15(void)

{
  return;
}


//===== SUSTANDARD_16 @ 10300250  size=4

void SUSTANDARD_16(void)

{
  return;
}


//===== SUSTANDARD_18 @ 10300258  size=4

void SUSTANDARD_18(void)

{
  return;
}


//===== SUSTANDARD_20 @ 10300260  size=4

void SUSTANDARD_20(void)

{
  return;
}


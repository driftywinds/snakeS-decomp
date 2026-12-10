
//===== FUN_10000004 @ 10000004  size=36

undefined4 * FUN_10000004(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_10005234;
  return param_1;
}


//===== FUN_1000002c @ 1000002c  size=76

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_1000002c(void)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (undefined4 *)EUSER_3(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10000004();
    *puVar1 = &DAT_10005414;
    GENCONN_57(puVar1 + 1);
    return puVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10000040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)();
  return puVar1;
}


//===== FUN_1000004c @ 1000004c  size=12

void FUN_1000004c(undefined4 *param_1)

{
  *param_1 = &DAT_10005234;
  EUSER_1262();
  return;
}


//===== FUN_1000008c @ 1000008c  size=68

void FUN_1000008c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_10005414;
  EUSER_172(param_1 + 1);
  GENCONN_53(param_1 + 1,2);
  FUN_1000004c(param_1,param_2);
  return;
}


//===== FUN_100000d4 @ 100000d4  size=140

int FUN_100000d4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int local_60;
  int local_5c;
  undefined auStack_58 [76];
  
  local_5c = 0;
  if ((param_1[1] == 0) ||
     (local_60 = (**(code **)(*param_1 + 0x10))(param_1,&local_5c), local_60 == 0)) {
    if (local_5c == 0) {
      iVar1 = EUSER_1148(auStack_58,&local_60);
      if (iVar1 == 0) {
        FUN_100001e0(param_1,param_2);
        EUSER_1164();
      }
    }
    else {
      local_60 = 0;
    }
  }
  return local_60;
}


//===== FUN_10000160 @ 10000160  size=76

/* WARNING: Removing unreachable block (ram,0x10000198) */

void FUN_10000160(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = NIFMAN_66(param_1 + 4);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  return;
}


//===== FUN_100001ac @ 100001ac  size=52

undefined4 FUN_100001ac(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = NIFMAN_76(param_1 + 4);
  EUSER_172(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  return uVar1;
}


//===== FUN_100001e0 @ 100001e0  size=560

void FUN_100001e0(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined auStack_160 [8];
  undefined auStack_158 [8];
  undefined auStack_150 [8];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined auStack_140 [8];
  undefined auStack_138 [8];
  undefined auStack_130 [8];
  uint local_128 [4];
  undefined4 uStack_118;
  
  uVar4 = 0;
  bVar1 = false;
  EUSER_1407(auStack_130,L"calling RGenericAgent::Open");
  FLOGGER_12(&DAT_10004af4,&DAT_10004b04,1,auStack_130);
  GENCONN_82(param_1 + 4);
  EUSER_627();
  if ((*param_2 & 0xfffffff) != 0) {
    EUSER_1283(local_128,0x80);
    uVar4 = COMMDB_27(1);
    EUSER_858();
    EUSER_1407(auStack_138,&DAT_10004928);
    uVar4 = COMMDB_31(uVar4,auStack_138);
    COMMDB_18();
    do {
      EUSER_1407(auStack_140,L"Name");
      COMMDB_45(uVar4,auStack_140,local_128);
      if ((*param_2 & 0xfffffff) < (local_128[0] & 0xfffffff)) {
        EUSER_999(local_128);
      }
      iVar2 = EUSER_207(local_128,param_2);
      if (iVar2 == 0) {
        bVar1 = true;
        break;
      }
      iVar2 = COMMDB_19(uVar4);
    } while (iVar2 != -1);
    if (!bVar1) {
      EUSER_825(2);
      EUSER_630(0xffffffff);
    }
  }
  piVar3 = (int *)COMMDB_30(0,1);
  COMMDB_123(local_128);
  COMMDB_121(&local_148);
  local_128[0] = 1;
  local_128[1] = 1;
  if (bVar1) {
    local_128[2] = 3;
    EUSER_1407(auStack_150,&DAT_1000493c);
    COMMDB_50(uVar4,auStack_150,&uStack_144);
    local_148 = 3;
    EUSER_825(2);
  }
  else {
    local_148 = 2;
  }
  local_128[3] = local_148;
  uStack_118 = uStack_144;
  COMMDB_113(piVar3,local_128);
  EUSER_1407(auStack_158,L"calling RGenericAgent::StartOutgoing");
  FLOGGER_12(&DAT_10004af4,&DAT_10004b04,1);
  uVar5 = GENCONN_46(param_1 + 4,piVar3);
  if (piVar3 == (int *)0x0) {
    if ((int)uVar5 != 0) {
      EUSER_630((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    EUSER_1407(auStack_160,L"called RGenericAgent::StartOutgoing");
    FLOGGER_12(&DAT_10004af4,&DAT_10004b04,1,auStack_160);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100003e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 8))();
  return;
}


//===== FUN_10000438 @ 10000438  size=68

void FUN_10000438(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + -1;
  pcVar1 = param_1;
  if ((*param_2 != '\0' && param_3 != 0) && (*param_2 == '\0' || -1 < param_3)) {
    do {
      param_1 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = param_1;
    } while ((*param_2 != '\0' && param_3 != 0) && (*param_2 == '\0' || -1 < param_3));
  }
  *param_1 = '\0';
  return;
}


//===== FUN_10000488 @ 10000488  size=68

undefined4 FUN_10000488(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  
  while( true ) {
    if (*param_1 != *param_2) {
      if (*param_1 < *param_2) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
    if ((*param_1 == 0) || (*param_2 == 0)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


//===== FUN_100004c4 @ 100004c4  size=144

undefined4 * FUN_100004c4(undefined4 *param_1)

{
  EUSER_1359();
  param_1[1] = &DAT_10005408;
  param_1[2] = &DAT_1000533c;
  param_1[1] = &DAT_10005330;
  param_1[2] = &DAT_10005258;
  param_1[1] = &DAT_10005324;
  *param_1 = &DAT_1000524c;
  param_1[3] = 0;
  param_1[4] = 0;
  INSOCK_13(param_1 + 0x33);
  EUSER_1431(param_1 + 0x3e,0x400);
  param_1[0x141] = 0xffffffff;
  param_1[0x142] = 0xffffffff;
  param_1[0x143] = 0xffffffff;
  param_1[0x144] = 0xffffffff;
  *(undefined *)(param_1 + 0x145) = 0;
  *(undefined *)(param_1 + 0x165) = 0;
  return param_1;
}


//===== FUN_1000056c @ 1000056c  size=56

int FUN_1000056c(void)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x698);
  if (iVar1 != 0) {
    iVar1 = FUN_100004c4(iVar1);
  }
  EUSER_858(iVar1);
  return iVar1;
}


//===== FUN_100005a8 @ 100005a8  size=104

void FUN_100005a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x20) = param_8;
  *(undefined4 *)(param_1 + 0xf4) = param_7;
  uVar1 = INSOCK_16(param_2);
  INSOCK_10(param_1 + 0xcc,uVar1);
  FUN_100006bc(param_1,param_3,param_4,param_5,param_6);
  return;
}


//===== FUN_10000610 @ 10000610  size=80

undefined4
FUN_10000610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000056c();
  FUN_100005a8(uVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  EUSER_828();
  return uVar1;
}


//===== E32Main @ 10000660  size=8

undefined4 E32Main(void)

{
  return 0x20000;
}


//===== FUN_10000668 @ 10000668  size=72

void FUN_10000668(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = &DAT_10005258;
  param_1[1] = &DAT_10005324;
  *param_1 = &DAT_1000524c;
  FUN_10000a44();
  FUN_100010e0(param_1);
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_100006bc @ 100006bc  size=212

undefined4 FUN_100006bc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 0x500) == 0) && (*(int *)(param_1 + 0x614) == 0)) {
    puVar2 = (undefined *)0x0;
    if (param_2 != 0) {
      FUN_10000438(param_1 + 0x24,param_2,0xf);
      puVar2 = (undefined *)FUN_10000438(param_1 + 0x90,param_2,0x3b);
    }
    if (param_5 != 0) {
      FUN_10000438(param_1 + 0x34,param_5);
    }
    if (param_4 != 0) {
      FUN_10000438(param_1 + 0x44,param_4);
    }
    if (param_3 != 0) {
      FUN_10000438(param_1 + 0x54,param_3);
    }
    if (puVar2 != (undefined *)0x0) {
      *puVar2 = 0x40;
      FUN_10000438(puVar2 + 1,param_3,(param_1 - (int)(puVar2 + 1)) + 0xcc);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x2713;
  }
  return uVar1;
}


//===== FUN_10000794 @ 10000794  size=68

void FUN_10000794(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + 0x24;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_1 + 0x54;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_1 + 0x44;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = param_1 + 0x34;
  }
  return;
}


//===== FUN_100007d8 @ 100007d8  size=556

void FUN_100007d8(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined auStack_2bc [8];
  undefined auStack_2b4 [8];
  int local_2ac;
  undefined auStack_2a8 [8];
  undefined auStack_2a0 [8];
  undefined auStack_298 [8];
  undefined auStack_290 [8];
  undefined auStack_288 [8];
  undefined auStack_280 [76];
  undefined auStack_234 [520];
  undefined auStack_2c [12];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    EUSER_630(10000);
  }
  EUSER_1420(auStack_2c,0x10000079,0x1000008d,0x101fde38);
  EUSER_1283(auStack_234,0x100);
  FUN_10004264(auStack_234);
  iVar1 = EUSER_652(auStack_234,0x5c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  EUSER_999(auStack_234,iVar1);
  EUSER_1407(auStack_288,L"Loading %S\\%S");
  EUSER_1407(auStack_290,L"SnapComm.dll");
  puVar4 = auStack_290;
  FLOGGER_10(&DAT_10004af4,&DAT_10004b04,1,auStack_288,auStack_234,puVar4);
  EUSER_1407(auStack_298,L"SnapComm.dll");
  local_2ac = EUSER_645(param_1 + 0xc,auStack_298,auStack_234,auStack_2c);
  if (local_2ac != 0) {
    EUSER_1407(auStack_2a0,L"DLL load error %d");
    FLOGGER_10(&DAT_10004af4,&DAT_10004b04,1,auStack_2a0,local_2ac,puVar4);
    EUSER_630(local_2ac);
  }
  EUSER_1407(auStack_2a8,L"DLL load success");
  FLOGGER_12(&DAT_10004af4,&DAT_10004b04,1,auStack_2a8);
  pcVar2 = (code *)EUSER_672(param_1 + 0xc,1);
  uVar3 = (*pcVar2)();
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  iVar1 = EUSER_1148(auStack_280,&local_2ac);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 8;
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))
              (*(undefined4 *)(param_1 + 0x14),param_1 + 0xcc,1,iVar1,param_2);
    EUSER_1164();
  }
  if (local_2ac == 0) {
    EUSER_1407(auStack_2bc,L"DLL snapcom ConstructL success");
    FLOGGER_12(&DAT_10004af4,&DAT_10004b04,1,auStack_2bc);
    EUSER_828();
  }
  else {
    EUSER_1407(auStack_2b4,L"DLL snapcom ConstructL error");
    FLOGGER_10(&DAT_10004af4,&DAT_10004b04,1,auStack_2b4,local_2ac);
    EUSER_824();
    EUSER_180(param_1 + 0xc);
    EUSER_630(local_2ac);
  }
  return;
}


//===== FUN_10000a44 @ 10000a44  size=64

void FUN_10000a44(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,3);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  EUSER_180(param_1 + 0xc);
  return;
}


//===== FUN_10000a84 @ 10000a84  size=1180

undefined4
FUN_10000a84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else if ((((*(char *)(param_1 + 0x24) == '\0') || (*(char *)(param_1 + 0x44) == '\0')) ||
           (*(char *)(param_1 + 0x90) == '\0')) || (*(char *)(param_1 + 0x34) == '\0')) {
    uVar1 = 0x2714;
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))
                      (*(undefined4 *)(param_1 + 0x14),param_1 + 0x24,param_1 + 0x44,param_1 + 0x90,
                       param_1 + 0x34,param_2,param_3,param_4,param_5,param_6,iVar2);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x500) = 1;
      *(undefined4 *)(param_1 + 0x504) = param_3;
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),1,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),2,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),3,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),4,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),5,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),6,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),7,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),8,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),9,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0xb,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0xc,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0xd,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0xe,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0xf,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x10,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x11,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x12,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x13,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x14,iVar2);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20) + 4;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))(*(undefined4 *)(param_1 + 0x14),0x15,iVar2);
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
    }
  }
  return uVar1;
}


//===== FUN_10000f28 @ 10000f28  size=88

undefined4 FUN_10000f28(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10000f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *(undefined4 *)(param_1 + 0x500) = 3;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10000f84 @ 10000f84  size=328

void FUN_10000f84(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int local_280;
  undefined auStack_27c [8];
  undefined auStack_274 [76];
  undefined auStack_228 [520];
  undefined auStack_20 [12];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    EUSER_630(10000);
  }
  EUSER_1420(auStack_20,0x10000079,0x1000008d,0x101fde44);
  EUSER_1283(auStack_228,0x100);
  FUN_10004264(auStack_228);
  iVar1 = EUSER_652(auStack_228,0x5c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  EUSER_999(auStack_228,iVar1);
  EUSER_1407(auStack_27c,L"sc_lib.dll");
  local_280 = EUSER_645(param_1 + 0x10,auStack_27c,auStack_228,auStack_20);
  if (local_280 != 0) {
    EUSER_630();
  }
  pcVar2 = (code *)EUSER_672(param_1 + 0x10,1);
  uVar3 = (*pcVar2)();
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  iVar1 = EUSER_1148(auStack_274,&local_280);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
    EUSER_1164();
  }
  if (local_280 == 0) {
    EUSER_828();
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 4;
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
              (*(undefined4 *)(param_1 + 0x18),iVar1,*(undefined4 *)(param_1 + 0xf4),0);
  }
  else {
    EUSER_824();
    EUSER_180(param_1 + 0x10);
    EUSER_630(local_280);
  }
  return;
}


//===== FUN_100010e0 @ 100010e0  size=112

void FUN_100010e0(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10001128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x18) + 8))();
        return;
      }
      *(undefined4 *)(param_1 + 0x614) = 0;
      param_2 = extraout_r1;
    }
    EUSER_180(param_1 + 0x10,param_2);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


//===== FUN_10001150 @ 10001150  size=64

void FUN_10001150(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    EUSER_630(10000);
  }
  *(int *)(param_1 + 0x18) = param_2;
  *(uint *)(param_1 + 0x1c) = (uint)(param_2 != 0);
  return;
}


//===== FUN_10001194 @ 10001194  size=296

int FUN_10001194(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_88;
  undefined auStack_84 [76];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_88 = 0x2711;
  }
  else if (((*(char *)(param_1 + 0x24) == '\0') || (*(char *)(param_1 + 0x44) == '\0')) ||
          (*(char *)(param_1 + 0x54) == '\0')) {
    local_88 = 0x2714;
  }
  else {
    if (param_3 != 0) {
      FUN_10000438(param_1 + 0x514,param_3,0x80);
    }
    INSOCK_13(&local_38);
    uVar1 = INSOCK_16(param_2);
    INSOCK_10(&local_38,uVar1);
    iVar2 = ESOCK_131(param_2);
    if (iVar2 == 0) {
      iVar2 = 0x1466;
    }
    ESOCK_181(&local_38,iVar2);
    iVar2 = EUSER_1148(auStack_84,&local_88);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x18),param_1 + 0x24,param_1 + 0x44,param_1 + 0x54,
                 local_38,uStack_34,uStack_30,uStack_2c,local_28,uStack_24,uStack_20,uStack_1c,
                 local_18,uStack_14);
      EUSER_1164();
    }
    if (local_88 == 0) {
      *(undefined4 *)(param_1 + 0x614) = 1;
    }
  }
  return local_88;
}


//===== FUN_100012c8 @ 100012c8  size=68

undefined4 FUN_100012c8(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x614) = 3;
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
    return 0;
  }
  return 0x2711;
}


//===== FUN_10001310 @ 10001310  size=228

int FUN_10001310(int param_1)

{
  int iVar1;
  int local_5c;
  undefined auStack_58 [76];
  
  if (((*(int **)(param_1 + 0x14) == (int *)0x0) || (*(int *)(param_1 + 0x500) == 0)) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x90))(), iVar1 == 0)) {
    if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x614) != 0)) {
      iVar1 = EUSER_1148(auStack_58,&local_5c);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x20))();
        EUSER_1164();
      }
      if (local_5c != 0) {
        FUN_100010e0(param_1);
        *(undefined4 *)(param_1 + 0x614) = 0;
        return local_5c;
      }
    }
    iVar1 = 0;
  }
  else {
    FUN_10000a44(param_1);
    if (*(int *)(param_1 + 0x500) == 3) {
      *(undefined4 *)(param_1 + 0x500) = 0;
      iVar1 = 0x2712;
    }
    else {
      *(undefined4 *)(param_1 + 0x500) = 0;
    }
  }
  return iVar1;
}


//===== FUN_100013f8 @ 100013f8  size=80

int FUN_100013f8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_1000144c @ 1000144c  size=112

undefined4 FUN_1000144c(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x100014b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100014c0 @ 100014c0  size=140

undefined4 FUN_100014c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *in_stack_00000004 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001550 @ 10001550  size=112

undefined4 FUN_10001550(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x24))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x100015b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100015c4 @ 100015c4  size=144

undefined4 FUN_100015c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000008;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x28))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *in_stack_00000008 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001658 @ 10001658  size=108

undefined4 FUN_10001658(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x100016bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100016c8 @ 100016c8  size=108

undefined4 FUN_100016c8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x1000172c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_4 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001738 @ 10001738  size=128

undefined4 FUN_10001738(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000000;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x34))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x100017ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *in_stack_00000000 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100017bc @ 100017bc  size=108

undefined4 FUN_100017bc(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x38))(*(undefined4 *)(param_1 + 0x14),iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_2 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_1000182c @ 1000182c  size=108

undefined4 FUN_1000182c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x3c))(*(undefined4 *)(param_1 + 0x14),iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_2 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_1000189c @ 1000189c  size=140

undefined4 FUN_1000189c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x40))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x1000191c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *in_stack_00000004 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_1000192c @ 1000192c  size=112

undefined4 FUN_1000192c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x44))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_4 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100019a0 @ 100019a0  size=112

undefined4 FUN_100019a0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x48))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_4 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001a14 @ 10001a14  size=100

int FUN_10001a14(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(undefined4 *)(param_1 + 0x14),iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001a7c @ 10001a7c  size=100

int FUN_10001a7c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x50))(*(undefined4 *)(param_1 + 0x14),iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001ae4 @ 10001ae4  size=100

int FUN_10001ae4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x54))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001b4c @ 10001b4c  size=100

int FUN_10001b4c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x58))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001bb4 @ 10001bb4  size=100

int FUN_10001bb4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x5c))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001c1c @ 10001c1c  size=100

int FUN_10001c1c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x60))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001c84 @ 10001c84  size=112

undefined4 FUN_10001c84(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 100))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001cf8 @ 10001cf8  size=112

undefined4 FUN_10001cf8(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x20) + 4;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x68))
                      (*(undefined4 *)(param_1 + 0x14),param_2,iVar2);
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x10001d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10001d6c @ 10001d6c  size=88

int FUN_10001d6c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x6c))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001dc8 @ 10001dc8  size=104

int FUN_10001dc8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x70))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001e34 @ 10001e34  size=80

int FUN_10001e34(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001e88 @ 10001e88  size=80

int FUN_10001e88(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x78))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001edc @ 10001edc  size=80

int FUN_10001edc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001f30 @ 10001f30  size=88

int FUN_10001f30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x80))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001f8c @ 10001f8c  size=104

int FUN_10001f8c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x84))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10001ff8 @ 10001ff8  size=88

int FUN_10001ff8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x88))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10002048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10002054 @ 10002054  size=132

undefined4 FUN_10002054(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000000;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0x2711;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x8c))(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x100020cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return uVar1;
    }
    *in_stack_00000000 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_100020dc @ 100020dc  size=120

int FUN_100020dc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xa0))(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10002148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10002158 @ 10002158  size=100

int FUN_10002158(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xa4))(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x100021b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_100021c0 @ 100021c0  size=100

int FUN_100021c0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0x2711;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xa8))(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x1000221c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))();
      return iVar1;
    }
  }
  return iVar1;
}


//===== FUN_10002238 @ 10002238  size=180

int FUN_10002238(int param_1)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined auStack_54 [76];
  
  local_58 = 0;
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x614) == 2)) {
    local_5c = 0;
    local_60 = 0;
    iVar1 = EUSER_1148(auStack_54,&local_58);
    if (iVar1 == 0) {
      FUN_10002f14(param_1,&local_5c,&local_60);
      EUSER_1164();
    }
    if ((local_58 == 0) && (iVar1 = EUSER_1148(auStack_54,&local_58), iVar1 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))
                (*(int **)(param_1 + 0x18),param_1 + 0x618,local_5c,local_60);
      EUSER_1164();
    }
  }
  return local_58;
}


//===== FUN_100022ec @ 100022ec  size=64

undefined4 FUN_100022ec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0x2711;
  }
  else {
    FUN_10000438(param_1 + 0x618,param_2,0x80);
    uVar1 = FUN_10002238(param_1);
  }
  return uVar1;
}


//===== FUN_10002330 @ 10002330  size=64

undefined4 FUN_10002330(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0x2711;
  }
  else {
    FUN_10000438(param_1 + 0x594,param_2,0x80);
    uVar1 = FUN_10002238(param_1);
  }
  return uVar1;
}


//===== FUN_10002374 @ 10002374  size=104

undefined4 FUN_10002374(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_5c;
  undefined auStack_58 [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_5c = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x48))
                (*(int **)(param_1 + 0x18),param_2,param_1 + 0x54);
      EUSER_1164();
    }
  }
  return local_5c;
}


//===== FUN_100023e0 @ 100023e0  size=100

undefined4 FUN_100023e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_5c;
  undefined auStack_58 [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_5c = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))(*(int **)(param_1 + 0x18),param_2);
      EUSER_1164();
    }
  }
  return local_5c;
}


//===== FUN_10002448 @ 10002448  size=108

undefined4 FUN_10002448(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined auStack_5c [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_60 = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x50))(*(int **)(param_1 + 0x18),param_3,param_2);
      EUSER_1164();
    }
  }
  return local_60;
}


//===== FUN_100024b8 @ 100024b8  size=100

undefined4 FUN_100024b8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_5c;
  undefined auStack_58 [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_5c = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x54))(*(int **)(param_1 + 0x18),param_2);
      EUSER_1164();
    }
  }
  return local_5c;
}


//===== FUN_10002520 @ 10002520  size=108

undefined4 FUN_10002520(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined auStack_5c [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_60 = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x58))(*(int **)(param_1 + 0x18),param_2,param_3);
      EUSER_1164();
    }
  }
  return local_60;
}


//===== FUN_10002590 @ 10002590  size=100

undefined4 FUN_10002590(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_5c;
  undefined auStack_58 [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_5c = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))(*(int **)(param_1 + 0x18),param_2);
      EUSER_1164();
    }
  }
  return local_5c;
}


//===== FUN_100025f8 @ 100025f8  size=108

undefined4 FUN_100025f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined auStack_5c [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_60 = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x60))(*(int **)(param_1 + 0x18),param_2,param_3);
      EUSER_1164();
    }
  }
  return local_60;
}


//===== FUN_10002668 @ 10002668  size=168

int FUN_10002668(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_5c;
  undefined auStack_58 [76];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    local_5c = 0x2711;
  }
  else {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_2,0,1);
      EUSER_1164();
    }
    if ((local_5c == 0) && (iVar1 = EUSER_1148(auStack_58,&local_5c), iVar1 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(*(int **)(param_1 + 0x18),param_2,1);
      EUSER_1164();
    }
  }
  return local_5c;
}


//===== FUN_10002714 @ 10002714  size=288

void FUN_10002714(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined auStack_68 [4];
  undefined auStack_64 [4];
  undefined auStack_60 [76];
  
  if (param_2 == 0) {
    if (param_3 != (undefined4 *)0x2) {
      if ((int)param_3 < 3) {
        if (param_3 == (undefined4 *)0x1) {
          *(undefined4 *)(param_1 + 0x614) = 0;
        }
      }
      else if (param_3 == (undefined4 *)0x3) {
        if (*(int *)(param_1 + 0x614) == 1) {
          *(undefined4 *)(param_1 + 0x614) = 2;
        }
        if ((*(int *)(param_1 + 0x18) != 0) &&
           (iVar1 = EUSER_1148(auStack_60,auStack_64), iVar1 == 0)) {
          (**(code **)(**(int **)(param_1 + 0x18) + 0x24))();
          EUSER_1164();
        }
        FUN_10002238(param_1);
      }
    }
  }
  else if ((param_2 == 8) && (param_3[3] != 0)) {
    iVar1 = EUSER_1148(auStack_60,auStack_68);
    if (iVar1 != 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(*(int **)(param_1 + 0x18),*param_3,1);
    EUSER_1164();
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20),param_2,param_3,param_4);
  return;
}


//===== FUN_10002834 @ 10002834  size=32

void FUN_10002834(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 8))();
  return;
}


//===== FUN_10002854 @ 10002854  size=32

void FUN_10002854(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xc))();
  return;
}


//===== FUN_10002874 @ 10002874  size=32

void FUN_10002874(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x10))();
  return;
}


//===== FUN_10002894 @ 10002894  size=32

void FUN_10002894(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x14))();
  return;
}


//===== FUN_100028b4 @ 100028b4  size=32

void FUN_100028b4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x18))();
  return;
}


//===== FUN_100028d4 @ 100028d4  size=32

void FUN_100028d4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x1c))();
  return;
}


//===== FUN_100028f4 @ 100028f4  size=32

void FUN_100028f4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x20))();
  return;
}


//===== FUN_10002914 @ 10002914  size=32

void FUN_10002914(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x24))();
  return;
}


//===== FUN_10002934 @ 10002934  size=32

void FUN_10002934(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x28))();
  return;
}


//===== FUN_10002954 @ 10002954  size=32

void FUN_10002954(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x2c))();
  return;
}


//===== FUN_10002974 @ 10002974  size=32

void FUN_10002974(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x30))();
  return;
}


//===== FUN_10002994 @ 10002994  size=32

void FUN_10002994(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x34))();
  return;
}


//===== FUN_100029b4 @ 100029b4  size=32

void FUN_100029b4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x38))();
  return;
}


//===== FUN_100029d4 @ 100029d4  size=32

void FUN_100029d4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x3c))();
  return;
}


//===== FUN_100029f4 @ 100029f4  size=32

void FUN_100029f4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x40))();
  return;
}


//===== FUN_10002a14 @ 10002a14  size=32

void FUN_10002a14(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x44))();
  return;
}


//===== FUN_10002a34 @ 10002a34  size=32

void FUN_10002a34(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x48))();
  return;
}


//===== FUN_10002a54 @ 10002a54  size=32

void FUN_10002a54(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x4c))();
  return;
}


//===== FUN_10002a74 @ 10002a74  size=32

void FUN_10002a74(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x50))();
  return;
}


//===== FUN_10002a94 @ 10002a94  size=32

void FUN_10002a94(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x54))();
  return;
}


//===== FUN_10002ab4 @ 10002ab4  size=32

void FUN_10002ab4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x58))();
  return;
}


//===== FUN_10002ad4 @ 10002ad4  size=32

void FUN_10002ad4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x5c))();
  return;
}


//===== FUN_10002af4 @ 10002af4  size=32

void FUN_10002af4(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x60))();
  return;
}


//===== FUN_10002b14 @ 10002b14  size=32

void FUN_10002b14(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 100))();
  return;
}


//===== FUN_10002b34 @ 10002b34  size=32

void FUN_10002b34(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x68))();
  return;
}


//===== FUN_10002b54 @ 10002b54  size=32

void FUN_10002b54(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x6c))();
  return;
}


//===== FUN_10002b74 @ 10002b74  size=32

void FUN_10002b74(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x70))();
  return;
}


//===== FUN_10002b94 @ 10002b94  size=32

void FUN_10002b94(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x74))();
  return;
}


//===== FUN_10002bb4 @ 10002bb4  size=96

void FUN_10002bb4(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  
  if (*param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_1 + 0x500) = 2;
    FUN_10002238();
  }
  else {
    *(undefined4 *)(param_1 + 0x500) = 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x78))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002c14 @ 10002c14  size=32

void FUN_10002c14(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x7c))();
  return;
}


//===== FUN_10002c34 @ 10002c34  size=32

void FUN_10002c34(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x80))();
  return;
}


//===== FUN_10002c54 @ 10002c54  size=72

void FUN_10002c54(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  
  if (*param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_3 + 4);
    FUN_10002238();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x84))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002c9c @ 10002c9c  size=32

void FUN_10002c9c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x88))();
  return;
}


//===== FUN_10002cbc @ 10002cbc  size=72

void FUN_10002cbc(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  
  if (*param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(param_3 + 4);
    FUN_10002238();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x8c))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002d04 @ 10002d04  size=72

void FUN_10002d04(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (*param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x510) = *param_3;
    FUN_10002238();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x90))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002d4c @ 10002d4c  size=64

void FUN_10002d4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x50c) = 0xffffffff;
  FUN_10002238();
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x94))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002d8c @ 10002d8c  size=64

void FUN_10002d8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x510) = 0xffffffff;
  FUN_10002238();
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x98))(piVar1,param_2,param_3);
  return;
}


//===== FUN_10002dcc @ 10002dcc  size=32

void FUN_10002dcc(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x9c))();
  return;
}


//===== FUN_10002dec @ 10002dec  size=32

void FUN_10002dec(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xa0))();
  return;
}


//===== FUN_10002e0c @ 10002e0c  size=32

void FUN_10002e0c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xa4))();
  return;
}


//===== FUN_10002e2c @ 10002e2c  size=32

void FUN_10002e2c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xa8))();
  return;
}


//===== FUN_10002e4c @ 10002e4c  size=32

void FUN_10002e4c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xac))();
  return;
}


//===== FUN_10002e6c @ 10002e6c  size=32

void FUN_10002e6c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xb0))();
  return;
}


//===== FUN_10002e8c @ 10002e8c  size=32

void FUN_10002e8c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xb4))();
  return;
}


//===== FUN_10002eac @ 10002eac  size=32

void FUN_10002eac(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xb8))();
  return;
}


//===== FUN_10002ecc @ 10002ecc  size=32

void FUN_10002ecc(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xbc))();
  return;
}


//===== FUN_10002eec @ 10002eec  size=32

void FUN_10002eec(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0xc0))();
  return;
}


//===== FUN_10002f14 @ 10002f14  size=408

void FUN_10002f14(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xf8;
  puVar1 = (undefined4 *)EUSER_855(iVar4);
  EUSER_998(iVar4,0x28);
  *puVar1 = "GameClassId";
  puVar1[2] = "GameUserId";
  puVar1[4] = "GameLobbyId";
  puVar1[6] = "GameRoomId";
  puVar1[8] = param_1 + 0x514;
  EUSER_75(iVar4,*(undefined4 *)(param_1 + 0x504),0x10);
  EUSER_85(iVar4,0);
  iVar2 = EUSER_855(iVar4);
  puVar1[1] = iVar2 + 0x28;
  uVar3 = *(uint *)(param_1 + 0xf8);
  EUSER_75(iVar4,*(undefined4 *)(param_1 + 0x508),0x10);
  EUSER_85(iVar4,0);
  iVar2 = EUSER_855(iVar4);
  puVar1[3] = iVar2 + (uVar3 & 0xfffffff);
  uVar3 = *(uint *)(param_1 + 0xf8);
  EUSER_75(iVar4,*(undefined4 *)(param_1 + 0x50c),0x10);
  EUSER_85(iVar4,0);
  iVar2 = EUSER_855(iVar4);
  puVar1[5] = iVar2 + (uVar3 & 0xfffffff);
  uVar3 = *(uint *)(param_1 + 0xf8);
  EUSER_75(iVar4,*(undefined4 *)(param_1 + 0x510),0x10);
  EUSER_85(iVar4,0);
  iVar2 = EUSER_855(iVar4);
  puVar1[7] = iVar2 + (uVar3 & 0xfffffff);
  puVar1[9] = param_1 + 0x594;
  *param_2 = puVar1;
  *param_3 = 5;
  return;
}


//===== FUN_100030b0 @ 100030b0  size=468

void FUN_100030b0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined auStack_38 [8];
  undefined auStack_30 [16];
  
  EUSER_1384(auStack_38);
  EUSER_1365(auStack_30);
  *(undefined *)(param_2 + 0x10) = 0;
  *(undefined *)(param_2 + 0x90) = 0;
  iVar4 = 0;
  if (0 < param_4) {
    do {
      iVar3 = iVar4 * 8 + param_3;
      iVar1 = thunk_FUN_10000488(*(undefined4 *)(iVar4 * 8 + param_3),"GameClassId");
      if (iVar1 == 0) {
        uVar2 = EUSER_1114(*(undefined4 *)(iVar3 + 4));
        EUSER_1386(auStack_38,*(undefined4 *)(iVar3 + 4),uVar2);
        EUSER_95(auStack_30,auStack_38);
        iVar1 = param_2;
LAB_1000322c:
        iVar1 = EUSER_1180(auStack_30,iVar1,0x10);
        if (iVar1 != 0) {
          EUSER_630();
        }
      }
      else {
        iVar3 = iVar4 * 8 + param_3;
        iVar1 = thunk_FUN_10000488(*(undefined4 *)(iVar4 * 8 + param_3),"GameUserId");
        if (iVar1 == 0) {
          uVar2 = EUSER_1114(*(undefined4 *)(iVar3 + 4));
          EUSER_1386(auStack_38,*(undefined4 *)(iVar3 + 4),uVar2);
          EUSER_95(auStack_30,auStack_38);
          iVar1 = param_2 + 4;
          goto LAB_1000322c;
        }
        iVar3 = iVar4 * 8 + param_3;
        iVar1 = thunk_FUN_10000488(*(undefined4 *)(iVar4 * 8 + param_3),"GameLobbyId");
        if (iVar1 == 0) {
          uVar2 = EUSER_1114(*(undefined4 *)(iVar3 + 4));
          EUSER_1386(auStack_38,*(undefined4 *)(iVar3 + 4),uVar2);
          EUSER_95(auStack_30,auStack_38);
          iVar1 = param_2 + 8;
          goto LAB_1000322c;
        }
        iVar3 = iVar4 * 8 + param_3;
        iVar1 = thunk_FUN_10000488(*(undefined4 *)(iVar4 * 8 + param_3),"GameRoomId");
        if (iVar1 == 0) {
          uVar2 = EUSER_1114(*(undefined4 *)(iVar3 + 4));
          EUSER_1386(auStack_38,*(undefined4 *)(iVar3 + 4),uVar2);
          EUSER_95(auStack_30,auStack_38);
          iVar1 = param_2 + 0xc;
          goto LAB_1000322c;
        }
        FUN_10000438(param_2 + 0x10,*(undefined4 *)(iVar4 * 8 + param_3),0x7f);
        FUN_10000438(param_2 + 0x90,*(undefined4 *)(iVar4 * 8 + param_3 + 4),0x7f);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  return;
}


//===== FUN_10003288 @ 10003288  size=196

void FUN_10003288(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  undefined *local_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  undefined *local_20;
  undefined *puStack_1c;
  undefined local_18 [4];
  
  local_18[0] = 0;
  local_4c = (undefined *)*param_3;
  if (local_4c == (undefined *)0x0) {
    local_4c = local_18;
  }
  local_48 = (undefined *)param_3[1];
  if (local_48 == (undefined *)0x0) {
    local_48 = local_18;
  }
  local_44 = (undefined *)param_3[2];
  if (local_44 == (undefined *)0x0) {
    local_44 = local_18;
  }
  local_40 = (undefined *)param_3[3];
  if (local_40 == (undefined *)0x0) {
    local_40 = local_18;
  }
  local_3c = param_3[4];
  iStack_38 = param_3[5];
  iStack_34 = param_3[6];
  iStack_30 = param_3[7];
  local_2c = param_3[8];
  iStack_28 = param_3[9];
  iStack_24 = param_3[10];
  local_20 = (undefined *)param_3[0xb];
  if (local_20 == (undefined *)0x0) {
    local_20 = local_18;
  }
  puStack_1c = (undefined *)param_3[0xc];
  if (puStack_1c == (undefined *)0x0) {
    puStack_1c = local_18;
  }
  FUN_100040a8(param_1,param_2,&local_4c,param_5,param_6,param_4);
  return;
}


//===== FUN_10003360 @ 10003360  size=36

void FUN_10003360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10003fc8(param_1,param_2,param_4,param_5,param_3);
  return;
}


//===== FUN_100033c0 @ 100033c0  size=388

uint FUN_100033c0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined auStack_1c8 [12];
  uint local_1bc [3];
  undefined auStack_1b0 [264];
  undefined auStack_a8 [136];
  
  EUSER_1431(auStack_a8,0x80);
  EUSER_1283(auStack_1b0,0x80);
  PLPVARIANT_6(auStack_1b0);
  CHARCONV_4(auStack_a8,auStack_1b0);
  EUSER_1366(local_1bc,param_3,param_4);
  EUSER_87(local_1bc,&DAT_10004b68);
  EUSER_87(local_1bc,param_6);
  EUSER_87(local_1bc,&DAT_10004b74);
  EUSER_87(local_1bc,param_5);
  EUSER_87(local_1bc,&DAT_10004b8c);
  uVar4 = local_1bc[0] & 0xfffffff;
  EUSER_87(local_1bc,&DAT_10004bcc);
  uVar3 = local_1bc[0] & 0xfffffff;
  EUSER_87(local_1bc,&DAT_10004bf0);
  EUSER_87(local_1bc,&DAT_10004d08);
  uVar1 = EUSER_1114(param_1);
  EUSER_86(local_1bc,param_1,uVar1);
  EUSER_87(local_1bc,&DAT_10004da4);
  uVar1 = EUSER_1114(param_2);
  EUSER_86(local_1bc,param_2,uVar1);
  EUSER_87(local_1bc,&DAT_10004dd8);
  EUSER_87(local_1bc,auStack_a8);
  EUSER_87(local_1bc,&DAT_10004e08);
  EUSER_87(local_1bc,&DAT_10004cdc);
  uVar2 = local_1bc[0] & 0xfffffff;
  EUSER_1366(auStack_1c8,param_3 + uVar4,10);
  EUSER_782(auStack_1c8,uVar2 - uVar3);
  return local_1bc[0] & 0xfffffff;
}


//===== FUN_1000356c @ 1000356c  size=820

uint FUN_1000356c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined auStack_1d8 [12];
  uint local_1cc [4];
  uint local_1bc [3];
  undefined auStack_1b0 [264];
  undefined auStack_a8 [136];
  
  EUSER_1431(auStack_a8,0x80);
  EUSER_1283(auStack_1b0,0x80);
  PLPVARIANT_6(auStack_1b0);
  CHARCONV_4(auStack_a8,auStack_1b0);
  EUSER_1366(local_1bc,param_4,param_5);
  EUSER_87(local_1bc,&DAT_10004b68);
  EUSER_87(local_1bc,param_7);
  EUSER_87(local_1bc,&DAT_10004b74);
  EUSER_87(local_1bc,param_6);
  EUSER_87(local_1bc,&DAT_10004b8c);
  uVar4 = local_1bc[0] & 0xfffffff;
  EUSER_87(local_1bc,&DAT_10004bcc);
  uVar3 = local_1bc[0] & 0xfffffff;
  EUSER_87(local_1bc,&DAT_10004bf0);
  EUSER_87(local_1bc,&DAT_10004e30);
  uVar1 = EUSER_1114(param_1);
  EUSER_86(local_1bc,param_1,uVar1);
  EUSER_87(local_1bc,&DAT_10004ec8);
  uVar1 = EUSER_1114(param_2);
  EUSER_86(local_1bc,param_2,uVar1);
  EUSER_87(local_1bc,&DAT_10004efc);
  uVar1 = EUSER_1114(*param_3);
  EUSER_86(local_1bc,*param_3,uVar1);
  EUSER_87(local_1bc,&DAT_10004f30);
  uVar1 = EUSER_1114(param_3[1]);
  EUSER_86(local_1bc,param_3[1],uVar1);
  EUSER_87(local_1bc,&DAT_10004f64);
  uVar1 = EUSER_1114(param_3[3]);
  EUSER_86(local_1bc,param_3[3],uVar1);
  EUSER_87(local_1bc,&DAT_10004f94);
  EUSER_1431(local_1cc,8);
  EUSER_782(local_1cc,param_3[4]);
  EUSER_87(local_1bc,local_1cc);
  EUSER_87(local_1bc,&DAT_100050ac);
  EUSER_782(local_1cc,param_3[5] + 1);
  if ((local_1cc[0] & 0xfffffff) < 2) {
    EUSER_87(local_1bc,&UNK_100050a4);
  }
  EUSER_87(local_1bc,local_1cc);
  EUSER_87(local_1bc,&DAT_100050ac);
  EUSER_782(local_1cc,param_3[6] + 1);
  if ((local_1cc[0] & 0xfffffff) < 2) {
    EUSER_87(local_1bc,&UNK_100050a4);
  }
  EUSER_87(local_1bc,local_1cc);
  EUSER_87(local_1bc,&DAT_100050b4);
  EUSER_87(local_1bc,&DAT_10004fc8);
  uVar1 = EUSER_1114(param_3[0xb]);
  EUSER_86(local_1bc,param_3[0xb],uVar1);
  EUSER_87(local_1bc,&DAT_10004ffc);
  uVar1 = EUSER_1114(param_3[0xc]);
  EUSER_86(local_1bc,param_3[0xc],uVar1);
  EUSER_87(local_1bc,&DAT_1000502c);
  EUSER_87(local_1bc,auStack_a8);
  EUSER_87(local_1bc,&DAT_10005058);
  uVar1 = EUSER_1114(param_3[2]);
  EUSER_86(local_1bc,param_3[2],uVar1);
  EUSER_87(local_1bc,&DAT_10005084);
  EUSER_87(local_1bc,&DAT_10004cdc);
  uVar2 = local_1bc[0] & 0xfffffff;
  EUSER_1366(auStack_1d8,param_4 + uVar4,10);
  EUSER_782(auStack_1d8,uVar2 - uVar3);
  return local_1bc[0] & 0xfffffff;
}


//===== FUN_100038f0 @ 100038f0  size=312

uint FUN_100038f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined auStack_1c4 [12];
  uint local_1b8 [3];
  undefined auStack_1ac [264];
  undefined auStack_a4 [136];
  
  EUSER_1431(auStack_a4,0x80);
  EUSER_1283(auStack_1ac,0x80);
  PLPVARIANT_6(auStack_1ac);
  CHARCONV_4(auStack_a4,auStack_1ac);
  EUSER_1366(local_1b8,param_1,param_2);
  EUSER_87(local_1b8,&DAT_10004b68);
  EUSER_87(local_1b8,param_4);
  EUSER_87(local_1b8,&DAT_10004b74);
  EUSER_87(local_1b8,param_3);
  EUSER_87(local_1b8,&DAT_10004b8c);
  uVar3 = local_1b8[0] & 0xfffffff;
  EUSER_87(local_1b8,&DAT_10004bcc);
  uVar2 = local_1b8[0] & 0xfffffff;
  EUSER_87(local_1b8,&DAT_10004bf0);
  EUSER_87(local_1b8,&DAT_100050c8);
  EUSER_87(local_1b8,auStack_a4);
  EUSER_87(local_1b8,&DAT_10005158);
  EUSER_87(local_1b8,&DAT_10004cdc);
  uVar1 = local_1b8[0] & 0xfffffff;
  EUSER_1366(auStack_1c4,param_1 + uVar3,10);
  EUSER_782(auStack_1c4,uVar1 - uVar2);
  return local_1b8[0] & 0xfffffff;
}


//===== FUN_10003a48 @ 10003a48  size=284

int FUN_10003a48(undefined4 param_1,int param_2,uint *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_2c;
  undefined auStack_24 [12];
  undefined4 local_18;
  
  local_18 = 0;
  EUSER_95(auStack_24,param_1);
  EUSER_539(auStack_24,param_2);
  local_2c = EUSER_909(auStack_24);
  iVar1 = EUSER_449(&local_2c,param_3);
  iVar2 = iVar1;
  if (iVar1 != -1) {
    uVar3 = *param_3;
    EUSER_539(auStack_24);
    uVar4 = EUSER_909(auStack_24);
    local_2c = uVar4;
    iVar2 = EUSER_653(&local_2c,0x3e);
    if (iVar2 != -1) {
      iVar1 = param_2 + iVar1 + (uVar3 & 0xfffffff) + iVar2 + 1;
      EUSER_539(auStack_24);
      FUN_10004744(auStack_24,&local_18);
      uVar4 = EUSER_909(auStack_24);
      local_2c = uVar4;
      iVar2 = EUSER_653(&local_2c,0x3c);
      if (iVar2 != -1) {
        EUSER_539(auStack_24);
        uVar4 = EUSER_681(auStack_24);
        iVar2 = iVar1;
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = uVar4;
        }
      }
    }
  }
  return iVar2;
}


//===== FUN_10003b64 @ 10003b64  size=560

undefined4 FUN_10003b64(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 local_40;
  uint local_38 [2];
  undefined auStack_30 [8];
  undefined auStack_28 [12];
  undefined4 local_1c;
  
  uVar6 = 0;
  uVar1 = EUSER_1114(param_2);
  EUSER_1386(auStack_30,param_2,uVar1);
  if (param_1 == 1) {
    iVar2 = EUSER_449(auStack_30,&DAT_10005178);
LAB_10003c10:
    EUSER_1384(local_38);
    if (iVar2 == -1) {
      if (param_3 != 0) {
        EUSER_1247(param_3);
        iVar2 = EUSER_449(auStack_30,&DAT_100051ec);
        if (iVar2 != -1) {
          iVar2 = FUN_10003a48(auStack_30,iVar2,&DAT_10005200,local_38);
          if (iVar2 != -1) {
            uVar5 = local_38[0] & 0xfffffff;
            if ((int)*(uint *)(param_3 + 4) < (int)(local_38[0] & 0xfffffff)) {
              uVar5 = *(uint *)(param_3 + 4);
            }
            local_40 = EUSER_697(auStack_30,iVar2,uVar5);
            EUSER_250(param_3,&local_40);
          }
        }
      }
      if (param_4 != (undefined4 *)0x0) {
        iVar2 = EUSER_449(auStack_30,&DAT_100051ec);
        if (iVar2 != -1) {
          iVar2 = FUN_10003a48(auStack_30,iVar2,&DAT_1000520c,local_38);
          if (iVar2 != -1) {
            local_1c = 0;
            EUSER_95(auStack_28,local_38);
            EUSER_1187(auStack_28,param_4);
          }
        }
      }
    }
    else {
      if (param_3 != 0) {
        EUSER_1247(param_3);
      }
      iVar2 = FUN_10003a48(auStack_30,iVar2,&DAT_100051a8);
      if (iVar2 != -1) {
        iVar3 = EUSER_205(local_38,&DAT_100051c8);
        if (iVar3 == 0) {
          uVar6 = 1;
          if ((param_3 != 0) &&
             (iVar2 = FUN_10003a48(auStack_30,iVar2,&DAT_100051b8,local_38), iVar2 != -1)) {
            EUSER_250(param_3,local_38);
          }
        }
        else if (param_4 != (undefined4 *)0x0) {
          *param_4 = 6;
        }
      }
    }
  }
  else {
    if (param_1 < 2) {
      if (param_1 == 0) {
        puVar4 = &DAT_100051d4;
LAB_10003bec:
        iVar2 = EUSER_449(auStack_30,puVar4);
        if (iVar2 != -1) {
          return 1;
        }
        goto LAB_10003c10;
      }
    }
    else if (param_1 == 2) {
      puVar4 = &DAT_10005194;
      goto LAB_10003bec;
    }
    uVar6 = 0;
  }
  return uVar6;
}


//===== FUN_10003db8 @ 10003db8  size=520

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_10003db8(uint *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint uStack_24;
  
  EUSER_1385(&local_28,param_4);
  uVar4 = local_28 & 0xfffffff;
  local_30 = EUSER_631(&local_28,7);
  iVar1 = EUSER_205(&local_30,&DAT_1000521c);
  local_40 = param_4;
  if (iVar1 == 0) {
    local_40 = param_4 + 7;
    uVar4 = uVar4 - 7;
  }
  EUSER_1386(&local_28,local_40,uVar4);
  iVar1 = EUSER_653(&local_28,0x2f);
  if (iVar1 == -1) {
    if (param_1 != (uint *)0x0) {
      *param_1 = local_28;
      param_1[1] = uStack_24;
    }
    if (param_2 != (uint *)0x0) {
      EUSER_1386(param_2);
    }
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    uVar4 = local_28 & 0xfffffff;
    if (param_1 != (uint *)0x0) {
      EUSER_1386(param_1,local_40);
    }
    EUSER_1386(&local_28,local_40 + iVar1,uVar4 - iVar1);
    iVar1 = EUSER_653(&local_28,0x3f);
    if (iVar1 == -1) {
      if (param_2 != (uint *)0x0) {
        *param_2 = local_28;
        param_2[1] = uStack_24;
      }
      if (param_3 == 0) {
        return 0;
      }
      iVar1 = 0;
      iVar3 = 0;
    }
    else {
      uVar4 = local_28 & 0xfffffff;
      uVar2 = EUSER_855(&local_28);
      if (param_2 != (uint *)0x0) {
        EUSER_1386(param_2,uVar2);
      }
      iVar3 = EUSER_855(&local_28);
      EUSER_1386(&local_28,iVar3 + iVar1,uVar4 - iVar1);
      local_38 = EUSER_631(&local_28,6);
      iVar1 = EUSER_205(&local_38,&DAT_10005228);
      if (iVar1 != 0) {
        return 0xfffffffe;
      }
      iVar1 = EUSER_855(&local_28);
      iVar3 = (local_28 & 0xfffffff) - 6;
      iVar1 = iVar1 + 6;
      if (param_3 == 0) {
        return 0;
      }
    }
  }
  EUSER_1386(param_3,iVar1,iVar3);
  return 0;
}


//===== FUN_10003fc8 @ 10003fc8  size=224

undefined4
FUN_10003fc8(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_40 [8];
  undefined auStack_38 [8];
  undefined auStack_30 [8];
  uint local_28 [3];
  
  iVar1 = EUSER_45(0x800);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    EUSER_1386(auStack_30,0,0);
    EUSER_1386(auStack_38,0,0);
    EUSER_1386(auStack_40,0,0);
    iVar3 = FUN_10003db8(auStack_30,auStack_38,auStack_40,param_5);
    if (iVar3 == 0) {
      uVar2 = FUN_100033c0(param_1,param_2,iVar1,0x800,auStack_30,auStack_38,auStack_40);
      EUSER_1367(local_28,iVar1,uVar2,0x800);
      *param_3 = iVar1;
      *param_4 = local_28[0] & 0xfffffff;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


//===== FUN_100040a8 @ 100040a8  size=232

undefined4
FUN_100040a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            uint *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined auStack_78 [8];
  undefined auStack_70 [8];
  undefined auStack_68 [8];
  uint local_60 [16];
  
  uVar1 = EUSER_45(0x800);
  EUSER_1386(auStack_68,0,0);
  EUSER_1386(auStack_70,0,0);
  EUSER_1386(auStack_78,0,0);
  iVar2 = FUN_10003db8(auStack_68,auStack_70,auStack_78,param_6);
  if (iVar2 == 0) {
    uVar3 = FUN_1000356c(param_1,param_2,param_3,uVar1,0x800,auStack_68,auStack_70,auStack_78);
    EUSER_1367(local_60,uVar1,uVar3,0x800);
    *param_4 = uVar1;
    *param_5 = local_60[0] & 0xfffffff;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


//===== FUN_10004190 @ 10004190  size=204

undefined4 FUN_10004190(int *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_38 [8];
  undefined auStack_30 [8];
  undefined auStack_28 [8];
  uint local_20 [3];
  
  iVar1 = EUSER_45(0x800);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    EUSER_1386(auStack_28,0,0);
    EUSER_1386(auStack_30,0,0);
    EUSER_1386(auStack_38,0,0);
    iVar3 = FUN_10003db8(auStack_28,auStack_30,auStack_38,param_3);
    if (iVar3 == 0) {
      uVar2 = FUN_100038f0(iVar1,0x800,auStack_28,auStack_30,auStack_38);
      EUSER_1367(local_20,iVar1,uVar2,0x800);
      *param_1 = iVar1;
      *param_2 = local_20[0] & 0xfffffff;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


//===== FUN_10004264 @ 10004264  size=24

void FUN_10004264(undefined4 param_1)

{
  EUSER_326(0x10000000,param_1);
  return;
}


//===== FUN_10004744 @ 10004744  size=12

void FUN_10004744(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  return;
}


//===== CHARCONV_4 @ 10300000  size=4

void CHARCONV_4(void)

{
  return;
}


//===== COMMDB_18 @ 10300008  size=4

void COMMDB_18(void)

{
  return;
}


//===== COMMDB_19 @ 10300010  size=4

void COMMDB_19(void)

{
  return;
}


//===== COMMDB_27 @ 10300018  size=4

void COMMDB_27(void)

{
  return;
}


//===== COMMDB_30 @ 10300020  size=4

void COMMDB_30(void)

{
  return;
}


//===== COMMDB_31 @ 10300028  size=4

void COMMDB_31(void)

{
  return;
}


//===== COMMDB_45 @ 10300030  size=4

void COMMDB_45(void)

{
  return;
}


//===== COMMDB_50 @ 10300038  size=4

void COMMDB_50(void)

{
  return;
}


//===== COMMDB_113 @ 10300040  size=4

void COMMDB_113(void)

{
  return;
}


//===== COMMDB_121 @ 10300048  size=4

void COMMDB_121(void)

{
  return;
}


//===== COMMDB_123 @ 10300050  size=4

void COMMDB_123(void)

{
  return;
}


//===== ESOCK_131 @ 10300058  size=4

void ESOCK_131(void)

{
  return;
}


//===== ESOCK_181 @ 10300060  size=4

void ESOCK_181(void)

{
  return;
}


//===== EUSER_3 @ 10300068  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_45 @ 10300070  size=4

void EUSER_45(void)

{
  return;
}


//===== EUSER_75 @ 10300078  size=4

void EUSER_75(void)

{
  return;
}


//===== EUSER_85 @ 10300080  size=4

void EUSER_85(void)

{
  return;
}


//===== EUSER_86 @ 10300088  size=4

void EUSER_86(void)

{
  return;
}


//===== EUSER_87 @ 10300090  size=4

void EUSER_87(void)

{
  return;
}


//===== EUSER_95 @ 10300098  size=4

void EUSER_95(void)

{
  return;
}


//===== EUSER_172 @ 103000a0  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_180 @ 103000a8  size=4

void EUSER_180(void)

{
  return;
}


//===== EUSER_205 @ 103000b0  size=4

void EUSER_205(void)

{
  return;
}


//===== EUSER_207 @ 103000b8  size=4

void EUSER_207(void)

{
  return;
}


//===== EUSER_250 @ 103000c0  size=4

void EUSER_250(void)

{
  return;
}


//===== EUSER_326 @ 103000c8  size=4

void EUSER_326(void)

{
  return;
}


//===== EUSER_449 @ 103000d0  size=4

void EUSER_449(void)

{
  return;
}


//===== EUSER_539 @ 103000d8  size=4

void EUSER_539(void)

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


//===== EUSER_631 @ 103000f0  size=4

void EUSER_631(void)

{
  return;
}


//===== EUSER_645 @ 103000f8  size=4

void EUSER_645(void)

{
  return;
}


//===== EUSER_652 @ 10300100  size=4

void EUSER_652(void)

{
  return;
}


//===== EUSER_653 @ 10300108  size=4

void EUSER_653(void)

{
  return;
}


//===== EUSER_672 @ 10300110  size=4

void EUSER_672(void)

{
  return;
}


//===== EUSER_681 @ 10300118  size=4

void EUSER_681(void)

{
  return;
}


//===== EUSER_697 @ 10300120  size=4

void EUSER_697(void)

{
  return;
}


//===== EUSER_782 @ 10300128  size=4

void EUSER_782(void)

{
  return;
}


//===== EUSER_824 @ 10300130  size=4

void EUSER_824(void)

{
  return;
}


//===== EUSER_825 @ 10300138  size=4

void EUSER_825(void)

{
  return;
}


//===== EUSER_828 @ 10300140  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_855 @ 10300148  size=4

void EUSER_855(void)

{
  return;
}


//===== EUSER_858 @ 10300150  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_909 @ 10300158  size=4

void EUSER_909(void)

{
  return;
}


//===== EUSER_998 @ 10300160  size=4

void EUSER_998(void)

{
  return;
}


//===== EUSER_999 @ 10300168  size=4

void EUSER_999(void)

{
  return;
}


//===== EUSER_1114 @ 10300170  size=4

void EUSER_1114(void)

{
  return;
}


//===== EUSER_1148 @ 10300178  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 10300180  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1180 @ 10300188  size=4

void EUSER_1180(void)

{
  return;
}


//===== EUSER_1187 @ 10300190  size=4

void EUSER_1187(void)

{
  return;
}


//===== EUSER_1247 @ 10300198  size=4

void EUSER_1247(void)

{
  return;
}


//===== EUSER_1262 @ 103001a0  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1283 @ 103001a8  size=4

void EUSER_1283(void)

{
  return;
}


//===== EUSER_1359 @ 103001b0  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1365 @ 103001b8  size=4

void EUSER_1365(void)

{
  return;
}


//===== EUSER_1366 @ 103001c0  size=4

void EUSER_1366(void)

{
  return;
}


//===== EUSER_1367 @ 103001c8  size=4

void EUSER_1367(void)

{
  return;
}


//===== EUSER_1384 @ 103001d0  size=4

void EUSER_1384(void)

{
  return;
}


//===== EUSER_1385 @ 103001d8  size=4

void EUSER_1385(void)

{
  return;
}


//===== EUSER_1386 @ 103001e0  size=4

void EUSER_1386(void)

{
  return;
}


//===== EUSER_1407 @ 103001e8  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1420 @ 103001f0  size=4

void EUSER_1420(void)

{
  return;
}


//===== EUSER_1431 @ 103001f8  size=4

void EUSER_1431(void)

{
  return;
}


//===== EUSER_1611 @ 10300200  size=4

void EUSER_1611(void)

{
  return;
}


//===== FLOGGER_10 @ 10300208  size=4

void FLOGGER_10(void)

{
  return;
}


//===== FLOGGER_12 @ 10300210  size=4

void FLOGGER_12(void)

{
  return;
}


//===== GENCONN_46 @ 10300218  size=4

void GENCONN_46(void)

{
  return;
}


//===== GENCONN_53 @ 10300220  size=4

void GENCONN_53(void)

{
  return;
}


//===== GENCONN_57 @ 10300228  size=4

void GENCONN_57(void)

{
  return;
}


//===== GENCONN_82 @ 10300230  size=4

void GENCONN_82(void)

{
  return;
}


//===== INSOCK_10 @ 10300238  size=4

void INSOCK_10(void)

{
  return;
}


//===== INSOCK_13 @ 10300240  size=4

void INSOCK_13(void)

{
  return;
}


//===== INSOCK_16 @ 10300248  size=4

void INSOCK_16(void)

{
  return;
}


//===== NIFMAN_66 @ 10300250  size=4

void NIFMAN_66(void)

{
  return;
}


//===== NIFMAN_76 @ 10300258  size=4

void NIFMAN_76(void)

{
  return;
}


//===== PLPVARIANT_6 @ 10300260  size=4

void PLPVARIANT_6(void)

{
  return;
}


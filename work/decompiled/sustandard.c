
//===== FUN_1000000c @ 1000000c  size=176

undefined4 FUN_1000000c(undefined4 *param_1)

{
  undefined4 local_60 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined auStack_50 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined auStack_30 [28];
  
  if (param_1 != (undefined4 *)0x0) {
    EUSER_1433(auStack_30,0x7b2,0,0,0,0,0,0);
    EUSER_1376(&local_38,auStack_30);
    EUSER_1166(auStack_40);
    EUSER_695(&local_48,auStack_40,local_38,uStack_34);
    local_58 = local_48;
    uStack_54 = uStack_44;
    EUSER_1379(auStack_50,1000000);
    EUSER_323(&local_58,auStack_50,local_60);
    *param_1 = local_58;
    param_1[1] = local_60[0];
  }
  return 0;
}


//===== E32Main @ 100000c4  size=52

undefined4 E32Main(undefined4 *param_1)

{
  undefined4 local_10 [2];
  
  FUN_1000000c(local_10,0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_10[0];
  }
  return local_10[0];
}


//===== FUN_10000100 @ 10000100  size=48

void FUN_10000100(char *param_1,char *param_2)

{
  char *pcVar1;
  
  *param_1 = *param_2;
  pcVar1 = param_1 + 1;
  if (*param_2 == '\0') {
    return;
  }
  do {
    param_2 = param_2 + 1;
    *pcVar1 = *param_2;
    pcVar1 = pcVar1 + 1;
  } while (*param_2 != '\0');
  return;
}


//===== FUN_10000168 @ 10000168  size=48

char * FUN_10000168(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  FUN_10000100();
  return param_1;
}


//===== FUN_10000254 @ 10000254  size=104

undefined4 FUN_10000254(char *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = EUSER_673(*param_1);
    uVar2 = EUSER_673(*param_2);
    if (uVar1 < uVar2) {
      return 0xffffffff;
    }
    if (uVar2 < uVar1) break;
    if ((*param_1 == '\0') || (*param_2 == '\0')) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}


//===== FUN_100002bc @ 100002bc  size=120

undefined4 FUN_100002bc(char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (0 < param_3) {
    do {
      uVar1 = EUSER_673(*param_1);
      uVar2 = EUSER_673(*param_2);
      if (uVar1 < uVar2) {
        return 0xffffffff;
      }
      if (uVar2 < uVar1) {
        return 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      if (*param_2 == '\0') {
        return 0;
      }
      param_3 = param_3 + -1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (0 < param_3);
  }
  return 0;
}


//===== FUN_10000398 @ 10000398  size=36

undefined4 FUN_10000398(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EUSER_416(param_1,param_3,param_2);
  return param_1;
}


//===== FUN_100003bc @ 100003bc  size=24

undefined4 FUN_100003bc(undefined4 param_1)

{
  EUSER_243();
  return param_1;
}


//===== FUN_100003d4 @ 100003d4  size=24

undefined4 FUN_100003d4(undefined4 param_1)

{
  EUSER_411();
  return param_1;
}


//===== FUN_100003ec @ 100003ec  size=48

int FUN_100003ec(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_1114();
  iVar1 = EUSER_45(iVar1 + 1);
  if (iVar1 != 0) {
    FUN_10000100(iVar1,param_1);
  }
  return iVar1;
}


//===== FUN_1000041c @ 1000041c  size=72

undefined4 FUN_1000041c(undefined4 param_1)

{
  undefined4 local_24;
  undefined auStack_20 [8];
  undefined auStack_18 [12];
  undefined4 local_c;
  
  local_c = 0;
  EUSER_1385(auStack_20,param_1);
  EUSER_95(auStack_18,auStack_20);
  local_24 = 0;
  EUSER_1187(auStack_18,&local_24);
  return local_24;
}


//===== FUN_10000468 @ 10000468  size=120

uint FUN_10000468(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 param_5;
  undefined *local_20;
  undefined auStack_1c [8];
  uint local_14 [3];
  
  local_20 = &stack0x00000004;
  EUSER_1366(local_14,param_1,0xffff);
  uVar1 = EUSER_1114(param_5);
  EUSER_1386(auStack_1c,param_5,uVar1);
  EUSER_462(local_14,auStack_1c,&local_20);
  EUSER_1244(local_14);
  return local_14[0] & 0xfffffff;
}


//===== EUSER_45 @ 10300000  size=4

void EUSER_45(void)

{
  return;
}


//===== EUSER_95 @ 10300008  size=4

void EUSER_95(void)

{
  return;
}


//===== EUSER_243 @ 10300010  size=4

void EUSER_243(void)

{
  return;
}


//===== EUSER_323 @ 10300018  size=4

void EUSER_323(void)

{
  return;
}


//===== EUSER_411 @ 10300020  size=4

void EUSER_411(void)

{
  return;
}


//===== EUSER_416 @ 10300028  size=4

void EUSER_416(void)

{
  return;
}


//===== EUSER_462 @ 10300030  size=4

void EUSER_462(void)

{
  return;
}


//===== EUSER_476 @ 10300038  size=4

void EUSER_476(void)

{
  return;
}


//===== EUSER_673 @ 10300040  size=4

void EUSER_673(void)

{
  return;
}


//===== EUSER_695 @ 10300048  size=4

void EUSER_695(void)

{
  return;
}


//===== EUSER_1114 @ 10300050  size=4

void EUSER_1114(void)

{
  return;
}


//===== EUSER_1166 @ 10300058  size=4

void EUSER_1166(void)

{
  return;
}


//===== EUSER_1187 @ 10300060  size=4

void EUSER_1187(void)

{
  return;
}


//===== EUSER_1244 @ 10300068  size=4

void EUSER_1244(void)

{
  return;
}


//===== EUSER_1366 @ 10300070  size=4

void EUSER_1366(void)

{
  return;
}


//===== EUSER_1376 @ 10300078  size=4

void EUSER_1376(void)

{
  return;
}


//===== EUSER_1379 @ 10300080  size=4

void EUSER_1379(void)

{
  return;
}


//===== EUSER_1385 @ 10300088  size=4

void EUSER_1385(void)

{
  return;
}


//===== EUSER_1386 @ 10300090  size=4

void EUSER_1386(void)

{
  return;
}


//===== EUSER_1433 @ 10300098  size=4

void EUSER_1433(void)

{
  return;
}


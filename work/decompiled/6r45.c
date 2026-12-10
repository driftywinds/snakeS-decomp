
//===== FUN_10000004 @ 10000004  size=64

undefined4 * FUN_10000004(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_10007624;
  SDPDATABASE_119(param_1 + 1);
  SDPDATABASE_116(param_1 + 2);
  param_1[6] = 0;
  param_1[8] = 0;
  return param_1;
}


//===== FUN_10000048 @ 10000048  size=148

void FUN_10000048(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined auStack_64 [8];
  int local_5c;
  undefined auStack_58 [76];
  
  *param_1 = &DAT_10007624;
  iVar1 = FUN_100002b4();
  if (iVar1 != 0) {
    iVar1 = EUSER_1148(auStack_58,&local_5c);
    if (iVar1 == 0) {
      FUN_10000284(param_1);
      EUSER_1164();
    }
    if (local_5c != 0) {
      EUSER_1407(auStack_64,L"BTServiceAdvertiser");
      EUSER_809(auStack_64,local_5c);
    }
  }
  SDPDATABASE_22(param_1 + 2);
  EUSER_172(param_1 + 1);
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_100000e4 @ 100000e4  size=68

void FUN_100000e4(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    SDPDATABASE_23(param_1 + 4);
    EUSER_627();
    SDPDATABASE_70(param_1 + 8,param_1 + 4);
    EUSER_627();
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}


//===== FUN_10000128 @ 10000128  size=268

void FUN_10000128(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined auStack_24 [16];
  
  iVar1 = FUN_100002b4();
  if (iVar1 != 0) {
    FUN_10000284(param_1);
  }
  if (param_1[8] == 0) {
    FUN_100000e4(param_1);
  }
  piVar3 = param_1 + 2;
  uVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  BLUETOOTH_DLL_23(auStack_24,uVar2);
  SDPDATABASE_28(piVar3,auStack_24,param_1 + 6);
  uVar2 = SDPDATABASE_46(0);
  EUSER_858();
  (**(code **)(*param_1 + 0xc))(param_1,uVar2,param_2);
  SDPDATABASE_91(piVar3,param_1[6],4,uVar2);
  EUSER_824();
  uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
  SDPDATABASE_93(piVar3,param_1[6],0x100,uVar2);
  uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
  SDPDATABASE_93(piVar3,param_1[6],0x101,uVar2);
  return;
}


//===== FUN_10000238 @ 10000238  size=76

void FUN_10000238(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xff;
  }
  SDPDATABASE_94(param_1 + 8,*(undefined4 *)(param_1 + 0x18),8,uVar1);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  SDPDATABASE_94(param_1 + 8,*(undefined4 *)(param_1 + 0x18),2);
  return;
}


//===== FUN_10000284 @ 10000284  size=48

void FUN_10000284(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100002b4();
  if (iVar1 != 0) {
    SDPDATABASE_30(param_1 + 8,*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


//===== FUN_100002b4 @ 100002b4  size=16

int FUN_100002b4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


//===== FUN_100002c4 @ 100002c4  size=2756

void FUN_100002c4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  
  uVar18 = param_1[1];
  uVar16 = param_1[2];
  uVar15 = param_1[3];
  iVar2 = *param_2;
  uVar17 = *param_1 + -0x28955b88 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar2;
  uVar17 = uVar18 + (uVar17 >> 0x19 | uVar17 * 0x80);
  iVar3 = param_2[1];
  uVar15 = uVar15 + 0xe8c7b756 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar3;
  uVar15 = uVar17 + (uVar15 >> 0x14 | uVar15 * 0x1000);
  iVar4 = param_2[2];
  uVar16 = uVar16 + 0x242070db + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar4;
  uVar16 = uVar15 + (uVar16 >> 0xf | uVar16 * 0x20000);
  iVar5 = param_2[3];
  uVar18 = uVar18 + 0xc1bdceee + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar5;
  uVar18 = uVar16 + (uVar18 >> 10 | uVar18 * 0x400000);
  iVar6 = param_2[4];
  uVar17 = uVar17 + 0xf57c0faf + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar6;
  uVar17 = uVar18 + (uVar17 >> 0x19 | uVar17 * 0x80);
  iVar7 = param_2[5];
  uVar15 = uVar15 + 0x4787c62a + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar7;
  uVar15 = uVar17 + (uVar15 >> 0x14 | uVar15 * 0x1000);
  iVar8 = param_2[6];
  uVar16 = uVar16 + 0xa8304613 + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar8;
  uVar16 = uVar15 + (uVar16 >> 0xf | uVar16 * 0x20000);
  iVar9 = param_2[7];
  uVar18 = uVar18 + 0xfd469501 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar9;
  uVar18 = uVar16 + (uVar18 >> 10 | uVar18 * 0x400000);
  iVar10 = param_2[8];
  uVar17 = uVar17 + 0x698098d8 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar10;
  uVar17 = uVar18 + (uVar17 >> 0x19 | uVar17 * 0x80);
  iVar11 = param_2[9];
  uVar15 = uVar15 + 0x8b44f7af + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar11;
  uVar15 = uVar17 + (uVar15 >> 0x14 | uVar15 * 0x1000);
  iVar13 = param_2[10];
  uVar16 = (uVar16 - 0xa44f) + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar13;
  uVar16 = uVar15 + (uVar16 >> 0xf | uVar16 * 0x20000);
  iVar12 = param_2[0xb];
  uVar18 = uVar18 + 0x895cd7be + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar12;
  uVar18 = uVar16 + (uVar18 >> 10 | uVar18 * 0x400000);
  iVar20 = param_2[0xc];
  uVar17 = uVar17 + 0x6b901122 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar20;
  uVar17 = uVar18 + (uVar17 >> 0x19 | uVar17 * 0x80);
  iVar14 = param_2[0xd];
  uVar15 = uVar15 + 0xfd987193 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar14;
  uVar15 = uVar17 + (uVar15 >> 0x14 | uVar15 * 0x1000);
  iVar19 = param_2[0xe];
  uVar16 = uVar16 + 0xa679438e + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar19;
  uVar16 = uVar15 + (uVar16 >> 0xf | uVar16 * 0x20000);
  iVar1 = param_2[0xf];
  uVar18 = uVar18 + 0x49b40821 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar1;
  uVar18 = uVar16 + (uVar18 >> 10 | uVar18 * 0x400000);
  uVar17 = uVar17 + 0xf61e2562 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar3;
  uVar17 = uVar18 + (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar15 = uVar15 + 0xc040b340 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar8;
  uVar15 = uVar17 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar16 = uVar16 + 0x265e5a51 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar12;
  uVar16 = uVar15 + (uVar16 >> 0x12 | uVar16 * 0x4000);
  uVar18 = uVar18 + 0xe9b6c7aa + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar2;
  uVar18 = uVar16 + (uVar18 >> 0xc | uVar18 * 0x100000);
  uVar17 = uVar17 + 0xd62f105d + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar7;
  uVar17 = uVar18 + (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar15 = uVar15 + 0x2441453 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar13;
  uVar15 = uVar17 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar16 = uVar16 + 0xd8a1e681 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar1;
  uVar16 = uVar15 + (uVar16 >> 0x12 | uVar16 * 0x4000);
  uVar18 = uVar18 + 0xe7d3fbc8 + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar6;
  uVar18 = uVar16 + (uVar18 >> 0xc | uVar18 * 0x100000);
  uVar17 = uVar17 + 0x21e1cde6 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar11;
  uVar17 = uVar18 + (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar15 = uVar15 + 0xc33707d6 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar19;
  uVar15 = uVar17 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar16 = uVar16 + 0xf4d50d87 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar5;
  uVar16 = uVar15 + (uVar16 >> 0x12 | uVar16 * 0x4000);
  uVar18 = uVar18 + 0x455a14ed + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar10;
  uVar18 = uVar16 + (uVar18 >> 0xc | uVar18 * 0x100000);
  uVar17 = uVar17 + 0xa9e3e905 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar14;
  uVar17 = uVar18 + (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar15 = uVar15 + 0xfcefa3f8 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar4;
  uVar15 = uVar17 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar16 = uVar16 + 0x676f02d9 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar9;
  uVar16 = uVar15 + (uVar16 >> 0x12 | uVar16 * 0x4000);
  uVar18 = uVar18 + 0x8d2a4c8a + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar20;
  uVar18 = uVar16 + (uVar18 >> 0xc | uVar18 * 0x100000);
  uVar17 = (uVar17 - 0x5c6be) + (uVar18 ^ uVar16 ^ uVar15) + iVar7;
  uVar17 = uVar18 + (uVar17 >> 0x1c | uVar17 * 0x10);
  uVar15 = uVar15 + 0x8771f681 + (uVar17 ^ uVar18 ^ uVar16) + iVar10;
  uVar15 = uVar17 + (uVar15 >> 0x15 | uVar15 * 0x800);
  uVar16 = uVar16 + 0x6d9d6122 + (uVar15 ^ uVar17 ^ uVar18) + iVar12;
  uVar16 = uVar15 + (uVar16 >> 0x10 | uVar16 * 0x10000);
  uVar18 = uVar18 + 0xfde5380c + (uVar16 ^ uVar15 ^ uVar17) + iVar19;
  uVar18 = uVar16 + (uVar18 >> 9 | uVar18 * 0x800000);
  uVar17 = uVar17 + 0xa4beea44 + (uVar18 ^ uVar16 ^ uVar15) + iVar3;
  uVar17 = uVar18 + (uVar17 >> 0x1c | uVar17 * 0x10);
  uVar15 = uVar15 + 0x4bdecfa9 + (uVar17 ^ uVar18 ^ uVar16) + iVar6;
  uVar15 = uVar17 + (uVar15 >> 0x15 | uVar15 * 0x800);
  uVar16 = uVar16 + 0xf6bb4b60 + (uVar15 ^ uVar17 ^ uVar18) + iVar9;
  uVar16 = uVar15 + (uVar16 >> 0x10 | uVar16 * 0x10000);
  uVar18 = uVar18 + 0xbebfbc70 + (uVar16 ^ uVar15 ^ uVar17) + iVar13;
  uVar18 = uVar16 + (uVar18 >> 9 | uVar18 * 0x800000);
  uVar17 = uVar17 + 0x289b7ec6 + (uVar18 ^ uVar16 ^ uVar15) + iVar14;
  uVar17 = uVar18 + (uVar17 >> 0x1c | uVar17 * 0x10);
  uVar15 = uVar15 + 0xeaa127fa + (uVar17 ^ uVar18 ^ uVar16) + iVar2;
  uVar15 = uVar17 + (uVar15 >> 0x15 | uVar15 * 0x800);
  uVar16 = uVar16 + 0xd4ef3085 + (uVar15 ^ uVar17 ^ uVar18) + iVar5;
  uVar16 = uVar15 + (uVar16 >> 0x10 | uVar16 * 0x10000);
  uVar18 = uVar18 + 0x4881d05 + (uVar16 ^ uVar15 ^ uVar17) + iVar8;
  uVar18 = uVar16 + (uVar18 >> 9 | uVar18 * 0x800000);
  uVar17 = uVar17 + 0xd9d4d039 + (uVar18 ^ uVar16 ^ uVar15) + iVar11;
  uVar17 = uVar18 + (uVar17 >> 0x1c | uVar17 * 0x10);
  uVar15 = uVar15 + 0xe6db99e5 + (uVar17 ^ uVar18 ^ uVar16) + iVar20;
  uVar15 = uVar17 + (uVar15 >> 0x15 | uVar15 * 0x800);
  uVar16 = uVar16 + 0x1fa27cf8 + (uVar15 ^ uVar17 ^ uVar18) + iVar1;
  uVar16 = uVar15 + (uVar16 >> 0x10 | uVar16 * 0x10000);
  uVar18 = uVar18 + 0xc4ac5665 + (uVar16 ^ uVar15 ^ uVar17) + iVar4;
  uVar18 = uVar16 + (uVar18 >> 9 | uVar18 * 0x800000);
  uVar17 = uVar17 + 0xf4292244 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar2;
  uVar17 = uVar18 + (uVar17 >> 0x1a | uVar17 * 0x40);
  uVar15 = uVar15 + 0x432aff97 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar9;
  uVar15 = uVar17 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar16 = uVar16 + 0xab9423a7 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar19;
  uVar16 = uVar15 + (uVar16 >> 0x11 | uVar16 * 0x8000);
  uVar18 = uVar18 + 0xfc93a039 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar7;
  uVar18 = uVar16 + (uVar18 >> 0xb | uVar18 * 0x200000);
  uVar17 = uVar17 + 0x655b59c3 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar20;
  uVar17 = uVar18 + (uVar17 >> 0x1a | uVar17 * 0x40);
  uVar15 = uVar15 + 0x8f0ccc92 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar5;
  uVar15 = uVar17 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar16 = (uVar16 - 0x100b83) + (uVar17 ^ (uVar15 | ~uVar18)) + iVar13;
  uVar16 = uVar15 + (uVar16 >> 0x11 | uVar16 * 0x8000);
  uVar18 = uVar18 + 0x85845dd1 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar3;
  uVar18 = uVar16 + (uVar18 >> 0xb | uVar18 * 0x200000);
  uVar17 = uVar17 + 0x6fa87e4f + (uVar16 ^ (uVar18 | ~uVar15)) + iVar10;
  uVar17 = uVar18 + (uVar17 >> 0x1a | uVar17 * 0x40);
  uVar15 = uVar15 + 0xfe2ce6e0 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar1;
  uVar15 = uVar17 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar16 = uVar16 + 0xa3014314 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar8;
  uVar16 = uVar15 + (uVar16 >> 0x11 | uVar16 * 0x8000);
  uVar18 = uVar18 + 0x4e0811a1 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar14;
  uVar18 = uVar16 + (uVar18 >> 0xb | uVar18 * 0x200000);
  uVar17 = uVar17 + 0xf7537e82 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar6;
  uVar17 = uVar18 + (uVar17 >> 0x1a | uVar17 * 0x40);
  uVar15 = uVar15 + 0xbd3af235 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar12;
  uVar15 = uVar17 + (uVar15 >> 0x16 | uVar15 * 0x400);
  uVar16 = uVar16 + 0x2ad7d2bb + (uVar17 ^ (uVar15 | ~uVar18)) + iVar4;
  uVar16 = uVar15 + (uVar16 >> 0x11 | uVar16 * 0x8000);
  uVar18 = uVar18 + 0xeb86d391 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar11;
  *param_1 = uVar17 + *param_1;
  param_1[1] = uVar16 + (uVar18 >> 0xb | uVar18 * 0x200000) + param_1[1];
  param_1[2] = uVar16 + param_1[2];
  param_1[3] = uVar15 + param_1[3];
  return;
}


//===== FUN_10000d88 @ 10000d88  size=48

void FUN_10000d88(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


//===== FUN_10000dc8 @ 10000dc8  size=352

void FUN_10000dc8(int param_1,undefined *param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar3 = uVar5 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar3;
  if (uVar3 < uVar5) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar3 = uVar5 >> 3 & 0x3f;
  if (uVar3 != 0) {
    puVar4 = (undefined *)(param_1 + uVar3 + 0x18);
    uVar5 = -uVar3 + 0x40;
    if (param_3 < uVar5) {
      if (param_2 == (undefined *)0x0 || puVar4 == (undefined *)0x0) {
        return;
      }
      for (iVar2 = param_3 - 1; iVar2 != -1; iVar2 = iVar2 + -1) {
        *puVar4 = *param_2;
        puVar4 = puVar4 + 1;
        param_2 = param_2 + 1;
      }
      return;
    }
    if (param_2 != (undefined *)0x0 && puVar4 != (undefined *)0x0) {
      puVar1 = param_2;
      for (iVar2 = -uVar3 + 0x3f; iVar2 != -1; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    FUN_100002c4(param_1,param_1 + 0x18);
    param_2 = param_2 + uVar5;
    param_3 = param_3 - uVar5;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    if (param_2 != (undefined *)0x0 && param_1 != -0x18) {
      iVar2 = 0x3f;
      puVar4 = (undefined *)(param_1 + 0x18);
      puVar1 = param_2;
      do {
        *puVar4 = *puVar1;
        iVar2 = iVar2 + -1;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      } while (iVar2 != -1);
    }
    FUN_100002c4(param_1,param_1 + 0x18);
    param_2 = param_2 + 0x40;
  }
  puVar4 = (undefined *)(param_1 + 0x18);
  if (param_2 != (undefined *)0x0 && param_1 != -0x18) {
    while (param_3 = param_3 - 1, param_3 != 0xffffffff) {
      *puVar4 = *param_2;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


//===== FUN_10000f28 @ 10000f28  size=192

void FUN_10000f28(undefined *param_1,undefined *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_2 + 0x10) >> 3 & 0x3f;
  param_2[uVar2 + 0x18] = 0x80;
  puVar1 = param_2 + uVar2 + 0x19;
  if (-uVar2 + 0x3f < 8) {
    EUSER_411(puVar1);
    puVar1 = param_2 + 0x18;
    FUN_100002c4(param_2,puVar1);
    iVar3 = 0x38;
  }
  else {
    iVar3 = -uVar2 + 0x37;
  }
  EUSER_411(puVar1,iVar3);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x14);
  FUN_100002c4(param_2,param_2 + 0x18);
  if (param_2 != (undefined *)0x0 && param_1 != (undefined *)0x0) {
    iVar3 = 0xf;
    puVar1 = param_2;
    do {
      *param_1 = *puVar1;
      iVar3 = iVar3 + -1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 != -1);
  }
  EUSER_411(param_2,4);
  return;
}


//===== FUN_10000fe8 @ 10000fe8  size=104

void FUN_10000fe8(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined auStack_6c [88];
  
  EUSER_411(param_3,0x10);
  if (param_2 != 0) {
    EUSER_411(auStack_6c,0x58);
    FUN_10000d88(auStack_6c);
    FUN_10000dc8(auStack_6c,param_1,param_2);
    FUN_10000f28(param_3,auStack_6c);
  }
  return;
}


//===== FUN_10001050 @ 10001050  size=48

undefined4 FUN_10001050(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001080();
  EUSER_828();
  return uVar1;
}


//===== FUN_10001080 @ 10001080  size=100

int FUN_10001080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x234);
  if (iVar1 != 0) {
    iVar1 = FUN_100010e4(iVar1,param_1,param_2,param_3);
  }
  EUSER_858(iVar1);
  FUN_1000115c(iVar1,param_4,param_5,param_6);
  return iVar1;
}


//===== FUN_100010e4 @ 100010e4  size=112

undefined4 *
FUN_100010e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EUSER_1359();
  param_1[1] = &DAT_10007710;
  *param_1 = &DAT_10007704;
  param_1[2] = param_3;
  EUSER_2(param_1 + 3,param_4,0x208);
  param_1[0x85] = param_2;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  return param_1;
}


//===== FUN_1000115c @ 1000115c  size=228

void FUN_1000115c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = EUSER_733(0x80);
  *(undefined4 *)(param_1 + 0x21c) = uVar2;
  uVar2 = IROBEX_14();
  *(undefined4 *)(param_1 + 0x220) = uVar2;
  uVar2 = FUN_10001fb0(0x1400);
  *(undefined4 *)(param_1 + 0x224) = uVar2;
  *(undefined4 *)(param_1 + 0x230) = param_4;
  *(int *)(param_1 + 0x228) = param_2;
  uVar2 = EUSER_1507(param_2 << 2);
  *(undefined4 *)(param_1 + 0x22c) = uVar2;
  for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0x228); iVar7 = iVar7 + 1) {
    psVar5 = *(short **)(param_3 + iVar7 * 4);
    if (psVar5 != (short *)0x0) {
      iVar3 = 0;
      sVar1 = *psVar5;
      while (sVar1 != 0) {
        iVar3 = iVar3 + 1;
        sVar1 = CONCAT11(*(undefined *)((int)psVar5 + iVar3 * 2 + 1),*(undefined *)(psVar5 + iVar3))
        ;
      }
      iVar6 = *(int *)(param_1 + 0x22c);
      uVar2 = EUSER_1507((iVar3 + 1) * 2);
      *(undefined4 *)(iVar6 + iVar7 * 4) = uVar2;
      psVar5 = *(short **)(*(int *)(param_1 + 0x22c) + iVar7 * 4);
      psVar4 = *(short **)(param_3 + iVar7 * 4);
      if (psVar4 != (short *)0x0 && psVar5 != (short *)0x0) {
        do {
          sVar1 = *psVar4;
          *psVar5 = sVar1;
          psVar5 = psVar5 + 1;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
      }
    }
  }
  return;
}


//===== FUN_10001240 @ 10001240  size=308

void FUN_10001240(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  
  param_1[1] = &DAT_10007710;
  *param_1 = &DAT_10007704;
  uVar2 = param_2;
  if ((param_1[0x86] != 0) && (*(int *)(param_1[0x86] + 0x56c) != 0)) {
    IROBEX_30();
    uVar2 = extraout_r1;
  }
  if ((int *)param_1[0x86] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000128c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x86] + 8))();
    return;
  }
  param_1[0x86] = 0;
  if ((int *)param_1[0x87] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100012b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x87] + 8))();
    return;
  }
  param_1[0x87] = 0;
  if ((int *)param_1[0x88] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100012d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x88] + 8))();
    return;
  }
  param_1[0x88] = 0;
  if ((int *)param_1[0x89] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100012f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x89] + 8))();
    return;
  }
  param_1[0x89] = 0;
  if (param_1[0x8b] != 0) {
    iVar3 = 0;
    if (0 < (int)param_1[0x8a]) {
      do {
        iVar1 = *(int *)(param_1[0x8b] + iVar3 * 4);
        if (iVar1 != 0) {
          EUSER_1504(iVar1,uVar2);
          *(undefined4 *)(param_1[0x8b] + iVar3 * 4) = 0;
          uVar2 = extraout_r1_00;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_1[0x8a]);
    }
    if (param_1[0x8b] != 0) {
      EUSER_1506();
    }
  }
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_1000137c @ 1000137c  size=112

void FUN_1000137c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_18 [8];
  
  iVar2 = **(int **)(param_1 + 0x214);
  EUSER_1407(auStack_18,L"Error ");
  (**(code **)(iVar2 + 0x10))(*(undefined4 *)(param_1 + 0x214),auStack_18,param_2);
  if (param_2 == -0x1583) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),uVar1);
  return;
}


//===== FUN_100013f4 @ 100013f4  size=68

void FUN_100013f4(int param_1)

{
  int iVar1;
  undefined auStack_14 [8];
  
  iVar1 = **(int **)(param_1 + 0x214);
  EUSER_1407(auStack_14,L"Connected");
  (**(code **)(iVar1 + 8))(*(undefined4 *)(param_1 + 0x214),auStack_14);
  return;
}


//===== FUN_1000143c @ 1000143c  size=68

void FUN_1000143c(int param_1)

{
  int iVar1;
  undefined auStack_14 [8];
  
  iVar1 = **(int **)(param_1 + 0x214);
  EUSER_1407(auStack_14,L"Disconnected");
  (**(code **)(iVar1 + 8))(*(undefined4 *)(param_1 + 0x214),auStack_14);
  return;
}


//===== FUN_10001484 @ 10001484  size=36

undefined4 FUN_10001484(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0xc))();
  return 0;
}


//===== FUN_100014a8 @ 100014a8  size=32

void FUN_100014a8(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
  return;
}


//===== FUN_100014c8 @ 100014c8  size=40

undefined4 FUN_100014c8(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  return *(undefined4 *)(param_1 + 0x220);
}


//===== FUN_100014f0 @ 100014f0  size=216

undefined4 FUN_100014f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined auStack_224 [12];
  undefined auStack_218 [516];
  
  EUSER_1292(auStack_218);
  uVar1 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  EUSER_1383(&local_230,auStack_218,0x100);
  FUN_10001994(auStack_224,param_1,uVar1,local_230,local_22c,uStack_228);
  uVar1 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  uVar1 = FUN_100019f8(param_1,uVar1);
  uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  uVar2 = FUN_10001a70(param_1,uVar2);
  uVar3 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  uVar3 = FUN_10001af0(param_1,uVar3);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            (*(int **)(param_1 + 8),auStack_224,uVar1,uVar2,uVar3,
             *(undefined4 *)(*(int *)(param_1 + 0x21c) + 4));
  return 0;
}


//===== FUN_100015c8 @ 100015c8  size=484

undefined4 FUN_100015c8(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined auStack_34 [8];
  undefined auStack_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x18))();
  iVar3 = **(int **)(param_1 + 0x214);
  uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  (**(code **)(iVar3 + 8))(*(undefined4 *)(param_1 + 0x214),uVar2);
  local_1c = 0;
  EFSRV_18(&local_1c,4);
  local_24 = 0;
  local_20 = 0;
  uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
  uVar2 = FUN_10001930(param_1,uVar2);
  iVar3 = EFSRV_121(&local_24,&local_1c,uVar2);
  if (iVar3 != 0) {
    uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
    uVar2 = FUN_10001930(param_1,uVar2);
    iVar3 = EFSRV_121(&local_24,&local_1c,uVar2);
    if (iVar3 != 0) {
      uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
      uVar2 = FUN_10001930(param_1,uVar2);
      iVar3 = EFSRV_121(&local_24,&local_1c,uVar2);
    }
  }
  bVar1 = true;
  if (iVar3 == 0) {
    EFSRV_15(&local_24);
    iVar3 = **(int **)(param_1 + 0x214);
    EUSER_1407(auStack_2c,L"Write Fail");
    (**(code **)(iVar3 + 0x10))(*(undefined4 *)(param_1 + 0x214),auStack_2c,0);
  }
  else {
    uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
    iVar3 = FUN_100017b0(param_1,uVar2);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      uVar2 = IROBEX_11(*(undefined4 *)(param_1 + 0x220));
      uVar2 = FUN_10001930(param_1,uVar2);
      EUSER_1409(auStack_34,uVar2);
      IROBEX_36(*(undefined4 *)(param_1 + 0x220),auStack_34);
    }
  }
  EUSER_172(&local_1c);
  if (*(int **)(param_1 + 0x220) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x220) = 0;
    EUSER_944(*(undefined4 *)(param_1 + 0x21c),extraout_r1);
    if (bVar1) {
      uVar2 = IROBEX_14(*(undefined4 *)(param_1 + 0x21c));
      *(undefined4 *)(param_1 + 0x220) = uVar2;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffec;
    }
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x10001774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(param_1 + 0x220) + 8))();
  return uVar2;
}


//===== FUN_100017b0 @ 100017b0  size=380

undefined4 FUN_100017b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint local_340 [3];
  undefined auStack_334 [264];
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined auStack_220 [12];
  undefined auStack_214 [516];
  
  EUSER_1292(auStack_214);
  EUSER_1383(&local_22c,auStack_214,0x100);
  FUN_10001994(auStack_220,param_1,param_2,local_22c,local_228,uStack_224);
  iVar1 = EUSER_451(auStack_214,&DAT_10006b80);
  if (iVar1 == -1) {
    EUSER_1282(auStack_334,auStack_214,0x80);
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x228); iVar1 = iVar1 + 1) {
      pbVar7 = *(byte **)(*(int *)(param_1 + 0x22c) + iVar1 * 4);
      pbVar3 = (byte *)EUSER_852(auStack_334);
      do {
        uVar4 = (uint)*pbVar7;
        pbVar7 = pbVar7 + 2;
        if ((0x40 < uVar4) && (uVar4 < 0x5b)) {
          uVar4 = uVar4 + 0x20;
        }
        uVar6 = (uint)*pbVar3;
        pbVar3 = pbVar3 + 2;
        if ((0x40 < uVar6) && (uVar6 < 0x5b)) {
          uVar6 = uVar6 + 0x20;
        }
      } while (uVar4 != 0 && uVar4 == uVar6);
      if (uVar4 == uVar6) break;
    }
    if (iVar1 == *(int *)(param_1 + 0x228)) {
      uVar2 = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x21c) + 0x14))(local_340,*(int **)(param_1 + 0x21c),0);
      uVar2 = EUSER_855(local_340);
      FUN_10000fe8(uVar2,local_340[0] & 0xfffffff,&local_22c);
      uVar2 = 1;
      iVar5 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 0x230) + iVar1 * 0x10 + iVar5) !=
            *(char *)((int)&local_22c + iVar5)) {
          uVar2 = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x10);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


//===== FUN_10001930 @ 10001930  size=100

void FUN_10001930(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 local_238;
  undefined auStack_230 [544];
  
  EFSRV_230(auStack_230);
  uVar1 = EUSER_654(param_2,0x20);
  local_238 = EUSER_632(param_2,uVar1);
  EFSRV_183(auStack_230,&local_238,param_1 + 0xc,0);
  EFSRV_51(auStack_230);
  return;
}


//===== FUN_10001994 @ 10001994  size=100

undefined4 *
FUN_10001994(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined8 local_28;
  undefined auStack_20 [12];
  undefined4 local_14;
  undefined4 local_4;
  
  local_14 = 0;
  local_4 = param_4;
  EUSER_97(auStack_20,param_3);
  local_28 = EUSER_755(auStack_20);
  EUSER_251(&local_4,&local_28);
  *param_1 = local_4;
  param_1[1] = param_5;
  param_1[2] = param_6;
  return param_1;
}


//===== FUN_100019f8 @ 100019f8  size=120

undefined4 FUN_100019f8(void)

{
  undefined4 local_7c;
  undefined8 local_78;
  undefined auStack_70 [12];
  undefined4 local_64;
  undefined auStack_60 [68];
  undefined auStack_1c [12];
  undefined4 local_10;
  
  local_10 = 0;
  EUSER_97(auStack_1c);
  EUSER_755(auStack_1c);
  EUSER_755(auStack_1c);
  local_78 = EUSER_755(auStack_1c);
  EUSER_1294(auStack_60,&local_78,0x20);
  local_64 = 0;
  EUSER_97(auStack_70,auStack_60);
  EUSER_1203(auStack_70,&local_7c);
  return local_7c;
}


//===== FUN_10001a70 @ 10001a70  size=128

undefined4 FUN_10001a70(void)

{
  undefined4 local_7c;
  undefined8 local_78;
  undefined auStack_70 [12];
  undefined4 local_64;
  undefined auStack_60 [68];
  undefined auStack_1c [12];
  undefined4 local_10;
  
  local_10 = 0;
  EUSER_97(auStack_1c);
  EUSER_755(auStack_1c);
  EUSER_755(auStack_1c);
  EUSER_755(auStack_1c);
  local_78 = EUSER_755(auStack_1c);
  EUSER_1294(auStack_60,&local_78,0x20);
  local_64 = 0;
  EUSER_97(auStack_70,auStack_60);
  EUSER_1203(auStack_70,&local_7c);
  return local_7c;
}


//===== FUN_10001af0 @ 10001af0  size=112

undefined4 FUN_10001af0(void)

{
  undefined4 local_7c;
  undefined8 local_78;
  undefined auStack_70 [12];
  undefined4 local_64;
  undefined auStack_60 [68];
  undefined auStack_1c [12];
  undefined4 local_10;
  
  local_10 = 0;
  EUSER_97(auStack_1c);
  EUSER_755(auStack_1c);
  local_78 = EUSER_755(auStack_1c);
  EUSER_1294(auStack_60,&local_78,0x20);
  local_64 = 0;
  EUSER_97(auStack_70,auStack_60);
  EUSER_1203(auStack_70,&local_7c);
  return local_7c;
}


//===== FUN_10001b84 @ 10001b84  size=148

void FUN_10001b84(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined auStack_14 [8];
  
  if ((*(int *)(param_1 + 0x218) != 0) && (*(int *)(*(int *)(param_1 + 0x218) + 0x56c) != 0)) {
    IROBEX_30();
    param_2 = extraout_r1;
  }
  if (*(int **)(param_1 + 0x218) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x218) = 0;
    iVar1 = FUN_100002b4(*(undefined4 *)(param_1 + 0x224),param_2);
    if (iVar1 != 0) {
      FUN_10000284(*(undefined4 *)(param_1 + 0x224));
    }
    iVar1 = **(int **)(param_1 + 0x214);
    EUSER_1407(auStack_14,L"Server stoped");
    (**(code **)(iVar1 + 8))(*(undefined4 *)(param_1 + 0x214),auStack_14);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10001bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x218) + 8))();
  return;
}


//===== FUN_10001c1c @ 10001c1c  size=144

void FUN_10001c1c(int param_1)

{
  int iVar1;
  undefined auStack_64 [8];
  int local_5c;
  undefined auStack_58 [76];
  
  iVar1 = EUSER_1148(auStack_58,&local_5c);
  if (iVar1 == 0) {
    FUN_10001cb0(param_1);
    EUSER_1164();
  }
  if (local_5c != 0) {
    iVar1 = **(int **)(param_1 + 0x214);
    EUSER_1407(auStack_64,L"Failed ");
    (**(code **)(iVar1 + 0x10))(*(undefined4 *)(param_1 + 0x214),auStack_64,local_5c);
    FUN_10001b84(param_1);
  }
  (**(code **)(**(int **)(param_1 + 8) + 8))();
  return;
}


//===== FUN_10001cb0 @ 10001cb0  size=220

void FUN_10001cb0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_c0 [8];
  undefined auStack_b8 [128];
  undefined auStack_38 [40];
  
  if (*(int *)(param_1 + 0x218) == 0) {
    uVar1 = FUN_10001d94();
    FUN_10001e54(0,0,1,uVar1);
    EUSER_1283(auStack_b8,0x3c);
    BLUETOOTH_DLL_13(auStack_38);
    EUSER_251(auStack_b8,&DAT_10006bf0);
    ESOCK_181(auStack_38,uVar1);
    uVar2 = IROBEX_13(auStack_b8);
    *(undefined4 *)(param_1 + 0x218) = uVar2;
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 4;
    }
    IROBEX_29(*(undefined4 *)(param_1 + 0x218),iVar3);
    FUN_10000128(*(undefined4 *)(param_1 + 0x224),uVar1);
    FUN_10000238(*(undefined4 *)(param_1 + 0x224),1);
    iVar3 = **(int **)(param_1 + 0x214);
    EUSER_1407(auStack_c0,L"Server started");
    (**(code **)(iVar3 + 8))(*(undefined4 *)(param_1 + 0x214),auStack_c0);
  }
  return;
}


//===== FUN_10001d94 @ 10001d94  size=176

undefined4 FUN_10001d94(void)

{
  undefined4 local_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined auStack_50 [8];
  undefined *local_48;
  undefined *local_44;
  undefined auStack_40 [4];
  undefined auStack_3c [48];
  
  ESOCK_209(auStack_40);
  ESOCK_48(auStack_40,8);
  EUSER_627();
  local_48 = &LAB_1000692c;
  local_44 = auStack_40;
  EUSER_857(&LAB_1000692c,auStack_40);
  ESOCK_217(auStack_3c);
  EUSER_1407(auStack_50,L"RFCOMM");
  ESOCK_128(auStack_3c,auStack_40,auStack_50);
  EUSER_627();
  puStack_58 = &LAB_10006950;
  puStack_54 = auStack_3c;
  EUSER_857(&LAB_10006950,auStack_3c);
  ESOCK_88(auStack_3c,1,0x1013,&local_5c);
  EUSER_627();
  EUSER_824();
  EUSER_824();
  return local_5c;
}


//===== FUN_10001e54 @ 10001e54  size=312

void FUN_10001e54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_84;
  code *pcStack_80;
  undefined4 *puStack_7c;
  undefined *local_78;
  undefined *local_74;
  undefined auStack_70 [4];
  undefined auStack_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined *local_54;
  undefined auStack_50 [8];
  undefined auStack_48 [16];
  undefined auStack_38 [8];
  undefined auStack_30 [16];
  
  BTMANCLIENT_69(auStack_70);
  local_5c = 0;
  local_58 = 0;
  local_54 = &DAT_10007600;
  EUSER_1432(auStack_50,0x10,0x10);
  BTMANCLIENT_61(auStack_48);
  EUSER_1432(auStack_38,0x10,0x10);
  BTMANCLIENT_61(auStack_30);
  BTMANCLIENT_17(auStack_70);
  EUSER_627();
  local_78 = &LAB_1000694c;
  local_74 = auStack_70;
  EUSER_857(&LAB_1000694c,auStack_70);
  BTMANCLIENT_33(&local_5c,auStack_70);
  EUSER_627();
  pcStack_80 = FUN_10006930;
  puStack_7c = &local_5c;
  EUSER_857(FUN_10006930,&local_5c);
  BTMANCLIENT_62(auStack_6c,0x101fb75b,0x1013,0);
  BTMANCLIENT_40(auStack_6c,param_1);
  BTMANCLIENT_51(auStack_6c,param_2);
  BTMANCLIENT_43(auStack_6c,param_3);
  BTMANCLIENT_46(auStack_6c,param_4);
  BTMANCLIENT_37(&local_5c,auStack_6c,&local_84);
  EUSER_1210(&local_84);
  EUSER_627(local_84);
  EUSER_824();
  EUSER_824();
  return;
}


//===== FUN_10001fb0 @ 10001fb0  size=28

undefined4 FUN_10001fb0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001fcc();
  EUSER_828();
  return uVar1;
}


//===== FUN_10001fcc @ 10001fcc  size=68

int FUN_10001fcc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x28);
  if (iVar1 != 0) {
    iVar1 = FUN_10002014(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_10002010(iVar1);
  return iVar1;
}


//===== FUN_10002010 @ 10002010  size=4

void FUN_10002010(void)

{
  return;
}


//===== FUN_10002014 @ 10002014  size=44

undefined4 * FUN_10002014(undefined4 *param_1,undefined4 param_2)

{
  FUN_10000004();
  *param_1 = &DAT_100078ac;
  param_1[9] = param_2;
  return param_1;
}


//===== FUN_10002054 @ 10002054  size=388

void FUN_10002054(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined auStack_50 [16];
  undefined auStack_40 [16];
  undefined auStack_30 [16];
  undefined auStack_20 [12];
  
  EUSER_1431(auStack_20,1);
  EUSER_85(auStack_20,param_3);
  piVar1 = (int *)(**(code **)(*(int *)(param_2 + 4) + 0x2c))((int *)(param_2 + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
  iVar2 = *piVar1;
  BLUETOOTH_DLL_23(auStack_30,0x100);
  piVar1 = (int *)(**(code **)(iVar2 + 0x18))(piVar1,auStack_30);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x30))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
  iVar2 = *piVar1;
  BLUETOOTH_DLL_23(auStack_40,3);
  piVar1 = (int *)(**(code **)(iVar2 + 0x18))(piVar1,auStack_40);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1,auStack_20);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x30))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
  iVar2 = *piVar1;
  BLUETOOTH_DLL_23(auStack_50,8);
  piVar1 = (int *)(**(code **)(iVar2 + 0x18))(piVar1,auStack_50);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x30))();
  (**(code **)(*piVar1 + 0x30))();
  return;
}


//===== FUN_10002218 @ 10002218  size=32

bool FUN_10002218(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10002530();
  return *piVar1 == 5;
}


//===== FUN_10002238 @ 10002238  size=184

void FUN_10002238(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined auStack_18 [8];
  
  puVar1 = (undefined4 *)FUN_10002530();
  switch(*puVar1) {
  case 0:
    FUN_1000233c(param_1,param_3);
    break;
  case 1:
    FUN_1000233c(param_1,param_3);
    FUN_10002360(param_1,param_2);
    break;
  case 2:
    EUSER_630(0xfffffffe);
    break;
  case 3:
    break;
  case 4:
    FUN_1000233c(param_1,param_3);
    FUN_100024f4(param_1,param_2);
    break;
  case 5:
    EUSER_630(0xfffffffe);
    return;
  default:
    EUSER_1407(auStack_18,&DAT_10006c30);
    EUSER_809(auStack_18,1);
  }
  FUN_10002590(param_1);
  return;
}


//===== FUN_10002310 @ 10002310  size=44

void FUN_10002310(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10002530();
  if (*piVar1 != 2) {
    EUSER_630(0xfffffffe);
  }
  FUN_10002590(param_1);
  return;
}


//===== FUN_1000233c @ 1000233c  size=36

void FUN_1000233c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10002530();
  if (*(int *)(iVar1 + 4) != param_2) {
    EUSER_630(0xfffffffe);
  }
  return;
}


//===== FUN_10002360 @ 10002360  size=360

void FUN_10002360(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  undefined auStack_38 [8];
  undefined auStack_30 [8];
  undefined auStack_28 [8];
  undefined auStack_20 [16];
  
  puVar4 = auStack_38;
  uVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  switch(uVar1) {
  case 0:
    EUSER_1407(auStack_28,&DAT_10006c30);
    puVar4 = auStack_28;
    uVar1 = 2;
    goto LAB_100024dc;
  case 1:
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
    iVar3 = FUN_10002530(param_1);
    bVar5 = iVar2 == *(int *)(iVar3 + 8);
    break;
  case 2:
    iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
    iVar3 = FUN_10002530(param_1);
    bVar5 = iVar2 == *(int *)(iVar3 + 8);
    break;
  case 3:
    uVar1 = (**(code **)(*param_2 + 0x24))(param_2);
    iVar2 = FUN_10002530(param_1);
    BLUETOOTH_DLL_23(auStack_20,*(undefined4 *)(iVar2 + 8));
    iVar2 = EUSER_202(uVar1,0x10,auStack_20,0x10);
    bVar5 = iVar2 == 0;
    break;
  default:
    EUSER_1407(auStack_38,&DAT_10006c30);
    uVar1 = 4;
    goto LAB_100024dc;
  case 5:
    iVar2 = (**(code **)(*param_2 + 0x20))(param_2);
    iVar3 = FUN_10002530(param_1);
    bVar5 = iVar2 == *(int *)(iVar3 + 8);
    break;
  case 6:
  case 7:
    EUSER_1407(auStack_30,&DAT_10006c30);
    puVar4 = auStack_30;
    uVar1 = 3;
LAB_100024dc:
    EUSER_809(puVar4,uVar1);
    return;
  }
  if (!bVar5) {
    EUSER_630(0xfffffffa);
  }
  return;
}


//===== FUN_100024f4 @ 100024f4  size=60

void FUN_100024f4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 4);
  iVar1 = FUN_10002530();
  (**(code **)(iVar2 + 8))(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 8),param_2);
  return;
}


//===== FUN_10002530 @ 10002530  size=92

int FUN_10002530(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined auStack_14 [8];
  
  piVar3 = *(int **)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((int)uVar2 < piVar3[1]) {
    uVar1 = uVar2 >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    EUSER_1407(auStack_14,L"StaticArray");
    EUSER_809(auStack_14,1);
  }
  return *piVar3 + uVar2 * 0xc;
}


//===== FUN_10002590 @ 10002590  size=48

void FUN_10002590(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10002530();
  if (*piVar1 == 5) {
    EUSER_630(0xffffffe7);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}


//===== E32Main @ 100025c8  size=52

undefined4 * E32Main(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)EUSER_1582(0x22c);
  if (puVar1 != (undefined4 *)0x0) {
    EIKCORE_222(puVar1);
    *puVar1 = &DAT_100077d8;
  }
  return puVar1;
}


//===== FUN_10002794 @ 10002794  size=688

void FUN_10002794(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_668;
  undefined8 local_664;
  undefined4 local_65c;
  undefined auStack_658 [520];
  undefined auStack_450 [520];
  undefined auStack_248 [544];
  undefined auStack_28 [16];
  
  local_65c = 0;
  EFSRV_18(&local_65c,4);
  iVar1 = FUN_10002bac(param_1,&local_65c);
  if (iVar1 == 1) {
    FUN_100030cc(param_1,&local_65c);
    EUSER_172(&local_65c);
    AVKON_63(param_1,4);
  }
  else {
    if (iVar1 - 2U < 3) {
      EUSER_172(&local_65c);
      AVKON_63(param_1,0);
      EIKCORE_32(auStack_28,param_1);
      uVar2 = FUN_10004758(auStack_28,param_1);
      *(undefined4 *)(param_1 + 100) = uVar2;
      uVar2 = 0x5ddf2011;
      uVar4 = 0x5ddf2012;
      if (iVar1 == 3) {
        uVar2 = 0x5ddf2013;
        uVar4 = 0x5ddf2014;
      }
      else if (iVar1 == 4) {
        uVar2 = 0x5ddf2015;
        uVar4 = 0x5ddf2016;
      }
      FUN_100053dc(*(undefined4 *)(param_1 + 100),uVar2,uVar4);
      CONE_12(param_1,*(undefined4 *)(param_1 + 100),0,0);
      return;
    }
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_100032fc(param_1,&local_65c);
    EFSRV_230(auStack_248);
    piVar3 = (int *)EIKCORE_17(param_1);
    (**(code **)(*piVar3 + 0x20))(auStack_450);
    EFSRV_183(auStack_248,auStack_450,0,0);
    EFSRV_128(auStack_248);
    EFSRV_3(auStack_248,&DAT_100071d8);
    local_664 = EFSRV_33(auStack_248);
    EFSRV_85(&local_65c,&local_664);
    if (iVar1 == 0) {
      FUN_10002cd4(param_1,&local_65c);
    }
    EUSER_172(&local_65c);
    AVKON_63(param_1,0);
    if (iVar1 != 0) {
      local_668 = 0xffff8001;
      EUSER_985(&local_668,FUN_10003624,4);
      EIKCORE_32(auStack_28,param_1);
      uVar2 = FUN_1000385c(auStack_28,param_1);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      uVar2 = EUSER_738(0);
      *(undefined4 *)(param_1 + 0x6c) = uVar2;
      if (param_1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x1c;
      }
      CONE_315(*(undefined4 *)(param_1 + 0x60),iVar1);
      CONE_12(param_1,*(undefined4 *)(param_1 + 0x60),0,0);
      EUSER_2(auStack_450,&PTR_u_6R45_ZZ01_pak_1000703c,0x88);
      uVar2 = EFSRV_51(auStack_248);
      EUSER_1282(auStack_658,uVar2,0x100);
      uVar2 = FUN_10001050(*(int *)(param_1 + 0x60) + 0x30,*(int *)(param_1 + 0x60) + 0x34,
                           auStack_658,0x21,auStack_450,&DAT_10007228);
      *(undefined4 *)(param_1 + 0x68) = uVar2;
      FUN_10001c1c();
      return;
    }
    FUN_100036ac(2,0x5ddf2010);
  }
  EIKCORE_67(param_1);
  return;
}


//===== FUN_10002a74 @ 10002a74  size=160

void FUN_10002a74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 local_450;
  undefined auStack_448 [8];
  undefined auStack_440 [520];
  undefined auStack_238 [544];
  
  EFSRV_230(auStack_238);
  EUSER_1283(auStack_440,0x100);
  FUN_10002b14(param_1,auStack_440);
  EUSER_1409(auStack_448,auStack_440);
  EFSRV_183(auStack_238,auStack_448,0,0);
  EUSER_414(param_2);
  local_450 = EFSRV_33(auStack_238);
  EUSER_91(param_2,&local_450);
  EUSER_91(param_2,param_3);
  return;
}


//===== FUN_10002b14 @ 10002b14  size=148

void FUN_10002b14(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined auStack_438 [520];
  undefined auStack_230 [544];
  
  EFSRV_230(auStack_230);
  piVar1 = (int *)EIKCORE_17(param_1);
  (**(code **)(*piVar1 + 0x20))(auStack_438);
  EFSRV_183(auStack_230,auStack_438,0,0);
  EFSRV_128(auStack_230);
  EFSRV_3(auStack_230,&DAT_100071d8);
  uVar2 = EFSRV_51(auStack_230);
  EUSER_251(param_2,uVar2);
  return;
}


//===== FUN_10002bac @ 10002bac  size=292

undefined4 FUN_10002bac(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_660;
  undefined4 local_65c;
  undefined4 local_658;
  undefined8 local_654;
  undefined auStack_64c [520];
  undefined auStack_444 [544];
  undefined auStack_224 [520];
  
  local_660 = 0;
  EUSER_1283(auStack_224,0x100);
  EFSRV_230(auStack_444);
  piVar1 = (int *)EIKCORE_17(param_1);
  (**(code **)(*piVar1 + 0x20))(auStack_64c);
  EFSRV_183(auStack_444,auStack_64c,0,0);
  local_654 = EFSRV_33(auStack_444);
  EUSER_91(auStack_224,&local_654);
  EUSER_91(auStack_224,&DAT_10007120);
  local_65c = 0;
  local_658 = 0;
  iVar2 = EFSRV_121(&local_65c,param_2,auStack_224,0);
  if (iVar2 == 0) {
    EUSER_1366(auStack_64c,&local_660,4);
    EFSRV_136(&local_65c,auStack_64c);
    EFSRV_15(&local_65c);
  }
  else {
    local_660 = FUN_10002ddc(param_1,param_2);
    FUN_10002cd4(param_1,param_2,local_660);
  }
  return local_660;
}


//===== FUN_10002cd4 @ 10002cd4  size=260

void FUN_10002cd4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_664;
  undefined auStack_660 [8];
  undefined4 local_658;
  undefined4 local_654;
  undefined8 local_650;
  undefined auStack_648 [520];
  undefined auStack_440 [544];
  undefined auStack_220 [520];
  
  EUSER_1283(auStack_220,0x100);
  EFSRV_230(auStack_440);
  piVar1 = (int *)EIKCORE_17(param_1);
  (**(code **)(*piVar1 + 0x20))(auStack_648);
  EFSRV_183(auStack_440,auStack_648,0,0);
  local_650 = EFSRV_33(auStack_440);
  EUSER_91(auStack_220,&local_650);
  EUSER_91(auStack_220,&DAT_10007120);
  local_658 = 0;
  local_654 = 0;
  iVar2 = EFSRV_151(&local_658,param_2,auStack_220,0x200);
  if (iVar2 == 0) {
    local_664 = param_3;
    EUSER_1386(auStack_660,&local_664,4);
    EFSRV_194(&local_658,auStack_660);
    EFSRV_15(&local_658);
  }
  return;
}


//===== FUN_10002ddc @ 10002ddc  size=196

undefined4 FUN_10002ddc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined auStack_4b8 [520];
  undefined auStack_2b0 [520];
  int local_a8 [34];
  
  EUSER_2(local_a8,&PTR_u_6R45_ZZ01_pak_1000703c,0x88);
  uVar3 = 0;
  iVar2 = 0;
  if (local_a8[0] != 0) {
    do {
      EUSER_1283(auStack_2b0,0x100);
      EUSER_1283(auStack_4b8,0x100);
      EUSER_248(auStack_4b8,local_a8[iVar2]);
      FUN_10002a74(param_1,auStack_2b0,auStack_4b8);
      iVar1 = FUN_1000307c(param_1,param_2,auStack_2b0);
      if (iVar1 == 0) break;
      uVar3 = 4;
      iVar2 = iVar2 + 1;
    } while (local_a8[iVar2] != 0);
  }
  if (iVar2 == 0x21) {
    uVar3 = 1;
  }
  return uVar3;
}


//===== FUN_10002ea4 @ 10002ea4  size=464

void FUN_10002ea4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_afc;
  undefined4 local_af8;
  undefined4 local_af4;
  undefined8 local_af0;
  undefined auStack_ae8 [520];
  undefined auStack_8e0 [520];
  undefined auStack_6d8 [544];
  undefined auStack_4b8 [520];
  undefined auStack_2b0 [520];
  int local_a8 [34];
  
  EUSER_2(local_a8,&PTR_u_6R45_ZZ01_pak_1000703c,0x88);
  uVar1 = EFSRV_106(param_2);
  EUSER_858();
  EUSER_1283(auStack_2b0,0x100);
  EUSER_1283(auStack_4b8,0x100);
  EUSER_248(auStack_4b8,local_a8[0]);
  FUN_10002a74(param_1,auStack_2b0,auStack_4b8);
  EFSRV_230(auStack_6d8);
  EFSRV_183(auStack_6d8,auStack_2b0,0,0);
  local_af0 = EFSRV_33(auStack_6d8);
  iVar2 = EFSRV_156(uVar1,&local_af0);
  if ((iVar2 != 0) && (iVar2 = 0, local_a8[0] != 0)) {
    do {
      EUSER_1283(auStack_8e0,0x100);
      EUSER_1283(auStack_ae8,0x100);
      EUSER_248(auStack_ae8,local_a8[iVar2]);
      FUN_10002a74(param_1,auStack_8e0,auStack_ae8);
      iVar3 = FUN_1000307c(param_1,param_2,auStack_8e0);
      if (iVar3 != 0) {
        EFSRV_30(uVar1,auStack_8e0);
      }
      iVar2 = iVar2 + 1;
    } while (local_a8[iVar2] != 0);
  }
  local_af8 = 0;
  local_af4 = 0;
  iVar2 = EFSRV_121(&local_af8,param_2,&DAT_100071ec,0x200);
  if (iVar2 == 0) {
    local_afc = 0xb400;
    EUSER_1367(auStack_ae8,&local_afc,4,4);
    EFSRV_198(&local_af8,0x50,auStack_ae8);
    EFSRV_15(&local_af8);
  }
  EUSER_824();
  return;
}


//===== FUN_1000307c @ 1000307c  size=80

bool FUN_1000307c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  iVar1 = EFSRV_121(&local_14,param_2,param_3,2);
  if (iVar1 == 0) {
    EFSRV_15(&local_14);
  }
  return iVar1 != -0xc && iVar1 != -1;
}


//===== FUN_100030cc @ 100030cc  size=528

void FUN_100030cc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_88c [8];
  undefined auStack_884 [4];
  undefined auStack_880 [8];
  undefined4 local_878;
  undefined4 local_874;
  undefined auStack_870 [520];
  undefined auStack_668 [520];
  undefined auStack_460 [520];
  undefined auStack_258 [32];
  undefined auStack_238 [544];
  
  *(undefined4 *)(param_1 + 0x70) = 1;
  EFSRV_230(auStack_238);
  EFSRV_183(auStack_238,&DAT_10007138,&DAT_10007100,0);
  uVar1 = EFSRV_51(auStack_238);
  iVar2 = FUN_1000307c(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    local_878 = 0;
    local_874 = 0;
    uVar1 = EFSRV_51(auStack_238);
    iVar2 = EFSRV_25(&local_878,param_2,uVar1,0x200);
    if (iVar2 == 0) {
      EUSER_2(auStack_258,&DAT_100070c4,0x1e);
      EUSER_1386(auStack_880,auStack_258,0x1e);
      EFSRV_194(&local_878,auStack_880);
      EFSRV_15(&local_878);
    }
  }
  EFSRV_85(param_2,&DAT_10007168);
  uVar1 = EFSRV_106(param_2);
  EUSER_858();
  EUSER_1283(auStack_460,0x100);
  EUSER_91(auStack_460,&DAT_10007168);
  EUSER_91(auStack_460,&DAT_100071c8);
  EUSER_1283(auStack_668,0x100);
  EUSER_91(auStack_668,&DAT_10007198);
  EFSRV_90(uVar1,auStack_460,auStack_668,1);
  EUSER_824();
  WS32_268(auStack_258);
  WS32_43(auStack_258);
  EUSER_627();
  APGRFX_116(auStack_884,auStack_258);
  APGRFX_32(auStack_88c,auStack_884,0x101fd3db);
  iVar2 = APGRFX_29(auStack_88c);
  if (iVar2 == 0) {
    EUSER_1283(auStack_870,0x100);
    FUN_10002a74(param_1,auStack_870,&DAT_100070e4);
    uVar1 = APPARC_36();
    APPARC_63(uVar1,auStack_870);
    APPARC_59(uVar1,2);
    EIKCORE_192(uVar1);
    EUSER_824();
  }
  else {
    APGRFX_9(auStack_88c);
  }
  WS32_74(auStack_258);
  return;
}


//===== FUN_100032fc @ 100032fc  size=340

bool FUN_100032fc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined auStack_674 [8];
  undefined8 local_66c;
  undefined auStack_664 [520];
  undefined auStack_45c [544];
  undefined auStack_23c [28];
  undefined auStack_220 [524];
  
  EFSRV_212(auStack_23c);
  EFSRV_230(auStack_45c);
  piVar1 = (int *)EIKCORE_17(param_1);
  (**(code **)(*piVar1 + 0x20))(auStack_664);
  EFSRV_183(auStack_45c,auStack_664,0,0);
  local_66c = EFSRV_37(auStack_45c);
  uVar4 = 2;
  psVar2 = (short *)EUSER_99(&local_66c,0);
  if (*psVar2 == 0x44) {
    uVar4 = 3;
  }
  else {
    psVar2 = (short *)EUSER_99(&local_66c,0);
    if (*psVar2 == 0x45) {
      uVar4 = 4;
    }
    else {
      psVar2 = (short *)EUSER_99(&local_66c,0);
      if (*psVar2 == 0x46) {
        uVar4 = 5;
      }
    }
  }
  iVar3 = EFSRV_78(uVar4);
  if (iVar3 != 0) {
    iVar3 = EFSRV_193(param_2,auStack_23c,uVar4);
    if (iVar3 == 0) {
      EUSER_1379(auStack_674,0x1841df);
      iVar3 = EUSER_1540(auStack_220,auStack_674);
      bVar5 = iVar3 != 0;
      goto LAB_1000343c;
    }
  }
  bVar5 = true;
LAB_1000343c:
  return !bVar5;
}


//===== FUN_10003504 @ 10003504  size=264

void FUN_10003504(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  
  param_1[5] = &DAT_100075cc;
  param_1[6] = &DAT_100079b8;
  param_1[7] = &DAT_100079a8;
  param_1[0x12] = &DAT_10007988;
  param_1[0x13] = &DAT_10007994;
  *param_1 = &DAT_10007554;
  if (param_1[0x18] != 0) {
    CONE_167();
  }
  iVar2 = param_1[0x19];
  if (iVar2 != 0) {
    CONE_167(param_1);
    iVar2 = extraout_r1;
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10003574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x19] + 8))();
    return;
  }
  param_1[0x19] = 0;
  if ((int *)param_1[0x18] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10003598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x18] + 8))();
    return;
  }
  param_1[0x18] = 0;
  if ((int *)param_1[0x1a] == (int *)0x0) {
    param_1[0x1a] = 0;
    FUN_10003814(param_1,iVar2);
    piVar1 = (int *)param_1[0x1b];
    if (piVar1 == (int *)0x0) {
      param_1[0x1b] = 0;
      AVKON_2048(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x100035e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))(piVar1,3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100035bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x1a] + 8))();
  return;
}


//===== FUN_10003624 @ 10003624  size=60

void FUN_10003624(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x16) {
    iVar1 = CONE_223();
    iVar1 = *(int *)(iVar1 + 0x18);
    if (*(int *)(iVar1 + 0x7c) != -1) {
      FUN_100036ac(*(undefined4 *)(iVar1 + 0x78));
    }
    if (*(int *)(iVar1 + 0x74) != 0) {
      EUSER_397(0);
    }
  }
  return;
}


//===== FUN_10003660 @ 10003660  size=56

void FUN_10003660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8 [2];
  
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  *(undefined4 *)(param_1 + 0x74) = param_4;
  local_8[0] = 0xffff8001;
  EUSER_868(local_8,0x16);
  return;
}


//===== FUN_1000369c @ 1000369c  size=16

void FUN_1000369c(int param_1)

{
  undefined4 auStack_8 [2];
  
  *(undefined4 *)(param_1 + 0x78) = 2;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 1;
  auStack_8[0] = 0xffff8001;
  EUSER_868(auStack_8,0x16);
  return;
}


//===== FUN_100036ac @ 100036ac  size=160

void FUN_100036ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined auStack_478 [4];
  undefined auStack_474 [4];
  undefined auStack_470 [520];
  undefined auStack_268 [76];
  undefined auStack_21c [520];
  
  EUSER_1283(auStack_21c,0x100);
  uVar1 = CONE_223();
  CONE_158(uVar1,auStack_21c,param_2);
  iVar2 = EUSER_1148(auStack_268,auStack_474);
  if (iVar2 == 0) {
    uVar1 = AKNNOTIFY_11();
    EUSER_1283(auStack_470,0x100);
    uVar3 = CONE_223();
    CONE_158(uVar3,auStack_470,param_2);
    AKNNOTIFY_56(uVar1,auStack_478,param_1,auStack_470);
    EUSER_1210(auStack_478);
    EUSER_824();
    EUSER_1164();
  }
  return;
}


//===== FUN_10003798 @ 10003798  size=36

void FUN_10003798(void)

{
  int iVar1;
  
  iVar1 = CONE_223();
  WS32_211(iVar1 + 0x2c,0);
  return;
}


//===== FUN_100037b0 @ 100037b0  size=92

void FUN_100037b0(int param_1)

{
  if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(*(int *)(param_1 + 0x6c) + 8) == 0)) {
    EUSER_1111(*(undefined4 *)(param_1 + 0x6c),5000000,5000000,FUN_10003830,param_1,FUN_10003830,
               param_1);
  }
  return;
}


//===== FUN_10003814 @ 10003814  size=28

void FUN_10003814(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x6c) + 8) == 0) {
    return;
  }
  EUSER_152();
  return;
}


//===== FUN_10003830 @ 10003830  size=44

undefined4 FUN_10003830(int param_1)

{
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_10003814();
    FUN_10003798(param_1);
  }
  return 0;
}


//===== FUN_1000385c @ 1000385c  size=28

undefined4 FUN_1000385c(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003878();
  EUSER_828();
  return uVar1;
}


//===== FUN_10003878 @ 10003878  size=76

int FUN_10003878(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x6c);
  if (iVar1 != 0) {
    iVar1 = FUN_10003aa8(iVar1,param_2);
  }
  EUSER_858(iVar1);
  FUN_100038c4(iVar1,param_1);
  return iVar1;
}


//===== FUN_100038c4 @ 100038c4  size=476

void FUN_100038c4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined auStack_65c [8];
  undefined auStack_654 [520];
  undefined auStack_44c [520];
  undefined auStack_244 [544];
  undefined auStack_24 [16];
  
  CONE_40();
  CONE_214(param_1,param_2);
  piVar1 = (int *)EUSER_3(0xcc);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)AVKON_2204();
  }
  param_1[0x12] = (int)piVar1;
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  (**(code **)(*(int *)param_1[0x12] + 0xa8))((int *)param_1[0x12],param_1,0);
  EUSER_1086(auStack_65c,param_2);
  EUSER_1370(auStack_24,auStack_65c);
  CONE_214(param_1[0x12],auStack_24);
  FUN_10003c78(param_1);
  (**(code **)(*(int *)param_1[0x12] + 0x20))();
  EIKCOCTL_207(param_1[0x12],1);
  uVar2 = EIKCOCTL_682(param_1[0x12]);
  EIKCOCTL_922(uVar2,1,2);
  iVar3 = EUSER_3(0x1c);
  if (iVar3 != 0) {
    iVar3 = BAFL_166(iVar3,10);
  }
  param_1[0x13] = iVar3;
  uVar2 = EIKCOCTL_523(param_1[0x12]);
  iVar3 = param_1[0x13];
  if (iVar3 != 0) {
    iVar3 = param_1[0x13] + 0x18;
  }
  EIKCOCTL_851(uVar2,iVar3);
  EIKCOCTL_890(uVar2,0);
  EFSRV_230(auStack_244);
  iVar3 = CONE_223();
  piVar1 = (int *)EIKCORE_17(*(undefined4 *)(iVar3 + 0x18));
  (**(code **)(*piVar1 + 0x20))(auStack_44c);
  EFSRV_183(auStack_244,&DAT_100074a4,auStack_44c,0);
  uVar2 = EFSRV_51(auStack_244);
  EUSER_1282(auStack_654,uVar2,0x100);
  uVar2 = CONE_223();
  iVar3 = EIKCORE_44(uVar2,auStack_654,0);
  param_1[0x11] = iVar3;
  uVar2 = CONE_223();
  iVar3 = CONE_16(uVar2,0x5ddf200f);
  param_1[0x19] = iVar3;
  (**(code **)(*param_1 + 0x20))(param_1);
  iVar3 = FUN_100045fc(param_1 + 0xf);
  param_1[0x10] = iVar3;
  EUSER_13();
  return;
}


//===== FUN_10003aa8 @ 10003aa8  size=160

undefined4 * FUN_10003aa8(undefined4 *param_1,undefined4 param_2)

{
  CONE_236();
  param_1[0xc] = &DAT_100078c8;
  param_1[0xd] = &DAT_10007530;
  param_1[0xe] = &DAT_100077cc;
  param_1[0xf] = &DAT_1000788c;
  param_1[1] = &DAT_10007520;
  param_1[0xc] = &DAT_100076f0;
  param_1[0xd] = &DAT_100076b4;
  param_1[0xe] = &DAT_100076d8;
  param_1[0xf] = &DAT_100076e4;
  *param_1 = &DAT_10007640;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = param_2;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}


//===== FUN_10003b70 @ 10003b70  size=204

void FUN_10003b70(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = &DAT_10007520;
  param_1[0xc] = &DAT_100076f0;
  param_1[0xd] = &DAT_100076b4;
  param_1[0xe] = &DAT_100076d8;
  param_1[0xf] = &DAT_100076e4;
  *param_1 = &DAT_10007640;
  if ((int *)param_1[0x10] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10003bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x10] + 8))();
    return;
  }
  param_1[0x10] = 0;
  if ((int *)param_1[0x11] == (int *)0x0) {
    param_1[0x11] = 0;
    if ((int *)param_1[0x12] == (int *)0x0) {
      param_1[0x12] = 0;
      EUSER_1504(param_1[0x19],param_2);
      param_1[0x19] = 0;
      CONE_232(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x10003c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x12] + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10003be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x11] + 8))();
  return;
}


//===== FUN_10003c54 @ 10003c54  size=36

void FUN_10003c54(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x48) + 0x10))(*(int **)(param_1 + 0x48),1);
  return;
}


//===== FUN_10003c78 @ 10003c78  size=48

void FUN_10003c78(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x48) + 0x10))(*(int **)(param_1 + 0x48),0);
  CONE_53(param_1);
  return;
}


//===== FUN_10003cc0 @ 10003cc0  size=36

void FUN_10003cc0(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1 + 0x30,param_2,&DAT_1000749c);
  return;
}


//===== FUN_10003ce8 @ 10003ce8  size=88

void FUN_10003ce8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined auStack_2c [24];
  
  EUSER_1283(auStack_2c,8);
  EUSER_787(auStack_2c,param_3);
  (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1 + 0x30,param_2,auStack_2c);
  return;
}


//===== FUN_10003d40 @ 10003d40  size=196

void FUN_10003d40(int param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined auStack_24 [12];
  
  uVar1 = EUSER_721((*param_2 & 0xfffffff) + (*param_3 & 0xfffffff) + 8);
  EUSER_318(auStack_24,uVar1);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  EUSER_787(auStack_24);
  EUSER_318(auStack_24,uVar1);
  EUSER_89(auStack_24,9);
  EUSER_318(auStack_24,uVar1);
  EUSER_91(auStack_24,param_2);
  EUSER_318(auStack_24,uVar1);
  EUSER_91(auStack_24,param_3);
  BAFL_7(*(undefined4 *)(param_1 + 0x4c),uVar1);
  EUSER_824();
  EIKCOCTL_351(*(undefined4 *)(param_1 + 0x48));
  return;
}


//===== FUN_10003e04 @ 10003e04  size=48

void FUN_10003e04(int param_1)

{
  BAFL_120(*(undefined4 *)(param_1 + 0x4c));
  EIKCOCTL_353(*(undefined4 *)(param_1 + 0x48));
  EIKCOCTL_664(*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


//===== FUN_10003e34 @ 10003e34  size=48

int FUN_10003e34(int param_1)

{
  int iVar1;
  
  iVar1 = EIKCOCTL_523(*(undefined4 *)(param_1 + 0x48));
  iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0xc))(iVar1 + 4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


//===== FUN_10003e64 @ 10003e64  size=128

void FUN_10003e64(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    EUSER_22(*(int *)(param_1 + 0x40),60000000);
  }
  piVar1 = (int *)EUSER_3(0xb0);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)AVKON_2069(piVar1,0);
  }
  *(int **)(param_1 + 0x54) = piVar1;
  (**(code **)(*piVar1 + 0x78))(piVar1,0x5ddf2006);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x54) + 0x7c))();
  if (iVar2 == 0) {
    EIKCORE_67(*(undefined4 *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


//===== FUN_10003eec @ 10003eec  size=52

void FUN_10003eec(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    AVKON_1268();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    EUSER_152();
  }
  return;
}


//===== FUN_10003f20 @ 10003f20  size=124

void FUN_10003f20(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    AVKON_1268();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  local_10 = 0;
  iVar1 = EFSRV_18(&local_10,4);
  if (iVar1 == 0) {
    FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_10,4);
    FUN_10002ea4(*(undefined4 *)(param_1 + 0x60),&local_10);
    EUSER_172(&local_10);
  }
  FUN_1000369c(*(undefined4 *)(param_1 + 0x60));
  return;
}


//===== FUN_10003f9c @ 10003f9c  size=148

void FUN_10003f9c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    piVar1 = (int *)EUSER_3(0xb0);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)AVKON_2099(piVar1,0);
    }
    *(int **)(param_1 + 0x58) = piVar1;
    (**(code **)(*piVar1 + 0x78))(piVar1,0x5ddf2007);
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x38;
    }
    AVKON_1432(*(undefined4 *)(param_1 + 0x58),iVar3);
    uVar2 = AVKON_714(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    EIKCTL_260(uVar2,999999);
    (**(code **)(**(int **)(param_1 + 0x58) + 0x7c))();
  }
  return;
}


//===== FUN_10004038 @ 10004038  size=176

void FUN_10004038(int param_1)

{
  int iVar1;
  undefined auStack_1c [8];
  int local_14;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  local_14 = *(int *)(param_1 + 0x68);
  if (local_14 == 0) {
    iVar1 = EFSRV_18(&local_14,4);
    if (iVar1 == 0) {
      FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_14,2);
      FUN_10002ea4(*(undefined4 *)(param_1 + 0x60),&local_14);
      EUSER_172(&local_14);
    }
    iVar1 = *(int *)(param_1 + 0x30);
    EUSER_1407(auStack_1c,L"Cancelled");
    (**(code **)(iVar1 + 8))(param_1 + 0x30,auStack_1c);
    FUN_10003660(*(undefined4 *)(param_1 + 0x60),2,0x5ddf200b,1);
  }
  return;
}


//===== FUN_100040f0 @ 100040f0  size=188

void FUN_100040f0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined auStack_42c [8];
  undefined auStack_424 [8];
  undefined auStack_41c [1032];
  
  EUSER_1283(auStack_41c,0x200);
  EUSER_91(auStack_41c,*(undefined4 *)(param_1 + 100));
  EUSER_1407(auStack_424,&DAT_1000744c);
  EUSER_91(auStack_41c,auStack_424);
  EUSER_82(auStack_41c,param_3 + 1);
  EUSER_1407(auStack_42c,&DAT_10007450);
  EUSER_91(auStack_41c,auStack_42c);
  EUSER_82(auStack_41c,param_4);
  AVKON_1659(*(undefined4 *)(param_1 + 0x58),auStack_41c);
  if (*(int *)(param_1 + 0x5c) != 0) {
    EIKCTL_260(*(int *)(param_1 + 0x5c),param_5);
    EIKCTL_239(*(undefined4 *)(param_1 + 0x5c),param_6);
  }
  return;
}


//===== FUN_100041b4 @ 100041b4  size=56

void FUN_100041b4(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    EIKCTL_260(*(undefined4 *)(param_1 + 0x5c),999999);
    EIKCTL_239(*(undefined4 *)(param_1 + 0x5c),0);
  }
  return;
}


//===== FUN_100041f0 @ 100041f0  size=236

void FUN_100041f0(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined auStack_1c [8];
  
  iVar1 = *(int *)(param_1 + 0x30);
  EUSER_1407(auStack_1c,L"Closed");
  (**(code **)(iVar1 + 8))(param_1 + 0x30,auStack_1c);
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    AVKON_1268();
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    FUN_100036ac(1,0x5ddf200e);
    local_20 = 0;
    iVar1 = EFSRV_18(&local_20,4);
    if (iVar1 == 0) {
      iVar1 = FUN_10002ddc(*(undefined4 *)(param_1 + 0x60),&local_20);
      if (iVar1 == 0) {
        FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_20,4);
        FUN_10002ea4(*(undefined4 *)(param_1 + 0x60),&local_20);
      }
      else {
        FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_20,1);
        FUN_100030cc(*(undefined4 *)(param_1 + 0x60),&local_20);
      }
      EUSER_172(&local_20);
    }
    FUN_1000369c(*(undefined4 *)(param_1 + 0x60));
  }
  return;
}


//===== FUN_100042e4 @ 100042e4  size=340

void FUN_100042e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined auStack_30 [8];
  undefined auStack_28 [8];
  undefined auStack_20 [8];
  undefined4 local_18;
  
  local_18 = 0;
  iVar1 = EFSRV_18(&local_18,4);
  if (iVar1 == 0) {
    FUN_10002ea4(*(undefined4 *)(param_1 + 0x60),&local_18);
  }
  if (param_2 == 1) {
    iVar4 = *(int *)(param_1 + 0x30);
    EUSER_1407(auStack_28,L"Out of range");
    (**(code **)(iVar4 + 8))(param_1 + 0x30,auStack_28);
    if (iVar1 == 0) {
      FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_18);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    uVar3 = 0x5ddf200c;
  }
  else if ((param_2 < 2) && (param_2 == 0)) {
    iVar4 = *(int *)(param_1 + 0x30);
    EUSER_1407(auStack_20,L"Cancelled");
    (**(code **)(iVar4 + 8))(param_1 + 0x30,auStack_20);
    if (iVar1 == 0) {
      FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_18);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    uVar3 = 0x5ddf200b;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x30);
    EUSER_1407(auStack_30,L"GeneralError");
    (**(code **)(iVar4 + 8))(param_1 + 0x30,auStack_30);
    if (iVar1 == 0) {
      FUN_10002cd4(*(undefined4 *)(param_1 + 0x60),&local_18);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    uVar3 = 0x5ddf200d;
  }
  FUN_10003660(uVar2,2,uVar3,1);
  if (iVar1 == 0) {
    EUSER_172(&local_18);
  }
  return;
}


//===== FUN_10004450 @ 10004450  size=248

void FUN_10004450(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined auStack_28 [16];
  
  piVar1 = (int *)CONE_226();
  (**(code **)(*piVar1 + 0x40))(piVar1,0);
  local_2c = 0;
  (**(code **)(*piVar1 + 0x48))(piVar1,&local_2c);
  (**(code **)(*piVar1 + 0x4c))(piVar1,1);
  (**(code **)(*piVar1 + 0x88))(piVar1,param_2);
  FBSCLI_110(&local_34,*(undefined4 *)(param_1 + 0x44));
  iVar2 = EUSER_1222(param_2);
  iVar3 = EUSER_530(param_2);
  local_38 = iVar3 - local_30 >> 1;
  local_3c = iVar2 - local_34 >> 1;
  EUSER_1371(auStack_28,&local_3c,&local_34);
  (**(code **)(*piVar1 + 0x9c))(piVar1,auStack_28,*(undefined4 *)(param_1 + 0x44));
  return;
}


//===== FUN_10004548 @ 10004548  size=48

undefined4 * FUN_10004548(undefined4 *param_1,undefined4 param_2)

{
  EUSER_1377(param_1,0x14);
  *param_1 = &DAT_100077b4;
  param_1[7] = param_2;
  return param_1;
}


//===== FUN_1000457c @ 1000457c  size=56

void FUN_1000457c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_100077b4;
  EUSER_152();
  EUSER_152(param_1);
  EUSER_1264(param_1,param_2);
  return;
}


//===== FUN_100045b8 @ 100045b8  size=68

int FUN_100045b8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_10004548(iVar1,param_1);
  }
  EUSER_858(iVar1);
  EUSER_224(iVar1);
  return iVar1;
}


//===== FUN_100045fc @ 100045fc  size=28

undefined4 FUN_100045fc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100045b8();
  EUSER_828();
  return uVar1;
}


//===== FUN_1000461c @ 1000461c  size=32

void FUN_1000461c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
  return;
}


//===== FUN_10004640 @ 10004640  size=28

undefined4 FUN_10004640(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000465c();
  EUSER_828();
  return uVar1;
}


//===== FUN_1000465c @ 1000465c  size=68

int FUN_1000465c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x24);
  if (iVar1 != 0) {
    iVar1 = FUN_100046a4(iVar1,param_1);
  }
  EUSER_858(iVar1);
  FUN_100046a0(iVar1);
  return iVar1;
}


//===== FUN_100046a0 @ 100046a0  size=4

void FUN_100046a0(void)

{
  return;
}


//===== FUN_100046a4 @ 100046a4  size=36

undefined4 * FUN_100046a4(undefined4 *param_1)

{
  EIKCORE_219();
  *param_1 = &DAT_1000774c;
  return param_1;
}


//===== FUN_100046dc @ 100046dc  size=168

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_100046dc(void)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (undefined4 *)EUSER_3(0x80);
  if (puVar1 != (undefined4 *)0x0) {
    EIKCORE_224();
    puVar1[0x12] = &DAT_100077a8;
    puVar1[0x13] = &DAT_10007898;
    puVar1[5] = &DAT_10007954;
    puVar1[6] = &DAT_100079b8;
    puVar1[7] = &DAT_100079a8;
    puVar1[0x12] = &DAT_10007988;
    puVar1[0x13] = &DAT_10007994;
    *puVar1 = &DAT_100078dc;
    puVar1[5] = &DAT_100075cc;
    *puVar1 = &DAT_10007554;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    return puVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x100046f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)();
  return puVar1;
}


//===== FUN_100046fc @ 100046fc  size=84

undefined4 * FUN_100046fc(undefined4 *param_1,undefined4 param_2)

{
  CONE_236();
  param_1[1] = &DAT_10007520;
  *param_1 = &DAT_10007818;
  param_1[0xc] = param_2;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  EUSER_1369(param_1 + 0x12);
  return param_1;
}


//===== FUN_10004758 @ 10004758  size=28

undefined4 FUN_10004758(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004774();
  EUSER_828();
  return uVar1;
}


//===== FUN_10004774 @ 10004774  size=76

int FUN_10004774(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x58);
  if (iVar1 != 0) {
    iVar1 = FUN_100046fc(iVar1,param_2);
  }
  EUSER_858(iVar1);
  FUN_100048b0(iVar1,param_1);
  return iVar1;
}


//===== FUN_100047c0 @ 100047c0  size=232

void FUN_100047c0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  param_1[1] = &DAT_10007520;
  *param_1 = &DAT_10007818;
  if ((int *)param_1[0x11] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100047f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x11] + 8))();
    return;
  }
  param_1[0x11] = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10004818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x10] + 8))();
    return;
  }
  param_1[0x10] = 0;
  if ((int *)param_1[0xd] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000483c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0xd] + 8))();
    return;
  }
  param_1[0xd] = 0;
  if ((int *)param_1[0xf] == (int *)0x0) {
    param_1[0xf] = 0;
    piVar1 = (int *)param_1[0xe];
    if (piVar1 == (int *)0x0) {
      param_1[0xe] = 0;
      CONE_232(param_1,param_2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x10004884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))(piVar1,3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10004860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0xf] + 8))();
  return;
}


//===== FUN_100048b0 @ 100048b0  size=280

void FUN_100048b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  CONE_40();
  CONE_214(param_1,param_2);
  (**(code **)(*param_1 + 0x20))(param_1);
  iVar1 = ETEXT_151();
  param_1[0xe] = iVar1;
  iVar1 = ETEXT_148();
  param_1[0xf] = iVar1;
  iVar1 = ETEXT_154(param_1[0xe],iVar1,1,0x100,1);
  param_1[0xd] = iVar1;
  iVar1 = param_2[1];
  iVar4 = param_2[2];
  iVar5 = param_2[3];
  param_1[0x12] = *param_2;
  param_1[0x13] = iVar1;
  param_1[0x14] = iVar4;
  param_1[0x15] = iVar5;
  EUSER_1077(param_1 + 0x12,8,8);
  piVar2 = (int *)CONE_226(param_1);
  iVar1 = (**(code **)(*piVar2 + 0xc))();
  if (param_1[0xd] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[0xd] + 0x20;
  }
  uVar3 = EUSER_1222(param_1 + 0x12);
  iVar4 = FORM_83(iVar4,uVar3);
  param_1[0x10] = iVar4;
  uVar3 = CONE_231(param_1);
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1 + 4;
  }
  iVar1 = FORM_86(param_1[0x10],param_1 + 0x12,iVar1,iVar4,uVar3,0,param_1[2] + 0x20);
  param_1[0x11] = iVar1;
  return;
}


//===== FUN_100049e8 @ 100049e8  size=200

void FUN_100049e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined auStack_70 [8];
  int local_68;
  undefined auStack_64 [76];
  
  if (param_2 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  uVar1 = EIKCOCTL_225();
  puVar4 = (uint *)0x0;
  iVar2 = EUSER_1148(auStack_64,&local_68);
  if (iVar2 == 0) {
    uVar3 = CONE_223();
    puVar4 = (uint *)CONE_16(uVar3,param_4);
    EUSER_1164();
  }
  if (local_68 == 0) {
    iVar2 = EUSER_1148(auStack_64,&local_68);
    if (iVar2 == 0) {
      uVar3 = EUSER_856(puVar4);
      EUSER_1408(auStack_70,uVar3,*puVar4 & 0xfffffff);
      EIKCOCTL_248(uVar1,uVar5,param_3,auStack_70,0,0,2);
      EUSER_1164();
    }
    EUSER_1504(puVar4);
  }
  return;
}


//===== FUN_10004ab0 @ 10004ab0  size=48

void FUN_10004ab0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  iVar1 = EIKCOCTL_225();
  if (iVar1 != 0) {
    EIKCOCTL_612(iVar1,uVar2);
  }
  return;
}


//===== FUN_10004ae0 @ 10004ae0  size=1120

uint * FUN_10004ae0(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  short *psVar4;
  short *psVar5;
  uint *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined auStack_6c [12];
  undefined auStack_60 [12];
  undefined auStack_54 [12];
  undefined auStack_48 [12];
  undefined auStack_3c [12];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  iVar11 = 0;
  local_94 = 0;
  local_24 = 0;
  uStack_28 = 1;
  EUSER_2(&local_24,&DAT_100074bc,4);
  local_30 = 1;
  uStack_2c = 0;
  EUSER_2(&uStack_2c,&DAT_100074c0,4);
  EUSER_1282(auStack_3c,&DAT_100074dc,1);
  EUSER_1282(auStack_48,&DAT_100074e4,1);
  EUSER_1282(auStack_54,&DAT_100074c4,2);
  EUSER_1282(auStack_60,&DAT_100074d0,2);
  uVar2 = CONE_223();
  puVar3 = (uint *)CONE_16(uVar2,param_2);
  if (param_4 != (uint *)0x0 || param_3 != (uint *)0x0) {
    iVar10 = -1;
    if (param_3 != (uint *)0x0) {
      for (iVar8 = 0; iVar8 < (int)(*puVar3 & 0xfffffff); iVar8 = iVar8 + 1) {
        psVar4 = (short *)EUSER_99(puVar3,iVar8);
        psVar5 = (short *)EUSER_99(auStack_3c,0);
        if ((*psVar4 == *psVar5) && (iVar8 < (int)((*puVar3 & 0xfffffff) - 1))) {
          psVar4 = (short *)EUSER_99(puVar3,iVar8 + 1);
          psVar5 = (short *)EUSER_99(auStack_48,0);
          if (*psVar4 == *psVar5) {
            iVar11 = 2;
            iVar10 = iVar8;
            break;
          }
          if (iVar8 < (int)((*puVar3 & 0xfffffff) - 2)) {
            psVar4 = (short *)EUSER_99(puVar3,iVar8 + 1);
            psVar5 = (short *)EUSER_99(auStack_54,0);
            if (*psVar4 == *psVar5) {
              psVar4 = (short *)EUSER_99(puVar3,iVar8 + 2);
              psVar5 = (short *)EUSER_99(auStack_54,1);
              if (*psVar4 == *psVar5) {
                iVar11 = 3;
                iVar10 = iVar8;
                break;
              }
            }
          }
        }
      }
    }
    iVar8 = -1;
    if (param_4 != (uint *)0x0) {
      for (iVar9 = 0; iVar9 < (int)(*puVar3 & 0xfffffff); iVar9 = iVar9 + 1) {
        psVar4 = (short *)EUSER_99(puVar3,iVar9);
        psVar5 = (short *)EUSER_99(auStack_3c,0);
        if (((*psVar4 == *psVar5) && (iVar9 < (int)((*puVar3 & 0xfffffff) - 1))) &&
           (iVar9 < (int)((*puVar3 & 0xfffffff) - 2))) {
          psVar4 = (short *)EUSER_99(puVar3,iVar9 + 1);
          psVar5 = (short *)EUSER_99(auStack_60,0);
          if (*psVar4 == *psVar5) {
            psVar4 = (short *)EUSER_99(puVar3,iVar9 + 2);
            psVar5 = (short *)EUSER_99(auStack_60,1);
            if (*psVar4 == *psVar5) {
              local_94 = 3;
              iVar8 = iVar9;
              break;
            }
          }
        }
      }
    }
    if (iVar10 != -1 || iVar8 != -1) {
      iVar9 = ((*puVar3 & 0xfffffff) - iVar11) - local_94;
      if (param_3 != (uint *)0x0) {
        iVar9 = iVar9 + (*param_3 & 0xfffffff);
      }
      if (param_4 != (uint *)0x0) {
        iVar9 = iVar9 + (*param_4 & 0xfffffff);
      }
      puVar6 = (uint *)EUSER_732(iVar9);
      EUSER_318(auStack_6c,puVar6);
      if (iVar10 != -1) {
        EUSER_999(auStack_6c,0);
        local_74 = EUSER_632(puVar3,iVar10);
        EUSER_91(auStack_6c,&local_74);
        EUSER_91(auStack_6c,param_3);
        if (iVar8 == -1) {
          uVar12 = EUSER_698(puVar3,iVar10 + iVar11);
          uVar1 = CONCAT44(local_7c._4_4_,(undefined4)local_7c);
          puVar7 = &uStack_8c;
        }
        else {
          local_7c = EUSER_699(puVar3,iVar10 + iVar11,(iVar8 - iVar10) - iVar11);
          EUSER_91(auStack_6c,&local_7c);
          EUSER_91(auStack_6c,param_4);
          uVar12 = EUSER_698(puVar3,iVar8 + local_94);
          puVar7 = &local_84;
          uVar1 = local_7c;
        }
        local_7c._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
        local_7c._0_4_ = (undefined4)uVar1;
        *puVar7 = uVar12;
        EUSER_91(auStack_6c,puVar7);
      }
      EUSER_1504(puVar3);
      puVar3 = puVar6;
    }
  }
  return puVar3;
}


//===== FUN_10004f58 @ 10004f58  size=32

void FUN_10004f58(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))();
  return;
}


//===== FUN_10004f78 @ 10004f78  size=164

void FUN_10004f78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_cc [4];
  undefined auStack_c8 [8];
  uint local_c0;
  undefined auStack_bc [76];
  undefined auStack_70 [96];
  
  ETEXT_15(*(undefined4 *)(param_1 + 0x34));
  local_c0 = 0;
  EUSER_1407(auStack_c8,L"LatinPlain12");
  ETEXT_269(auStack_70,auStack_c8,0xc);
  local_c0 = local_c0 | 0x410;
  iVar1 = EUSER_1148(auStack_bc,auStack_cc);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x4c))();
    ETEXT_229(*(undefined4 *)(param_1 + 0x34),auStack_70,&local_c0,uVar2);
    EUSER_1164();
  }
  return;
}


//===== FUN_10005020 @ 10005020  size=160

void FUN_10005020(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_cc [4];
  undefined4 local_c8;
  undefined auStack_c4 [8];
  undefined auStack_bc [76];
  undefined auStack_70 [96];
  
  ETEXT_15(*(undefined4 *)(param_1 + 0x34));
  EUSER_1407(auStack_c4,L"LatinBold12");
  ETEXT_269(auStack_70,auStack_c4,0xc);
  local_c8 = 0x410;
  iVar1 = EUSER_1148(auStack_bc,auStack_cc);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x4c))();
    ETEXT_229(*(undefined4 *)(param_1 + 0x34),auStack_70,&local_c8,uVar2);
    EUSER_1164();
  }
  return;
}


//===== FUN_100050c4 @ 100050c4  size=152

void FUN_100050c4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined auStack_68 [4];
  undefined4 local_64;
  undefined auStack_60 [76];
  
  piVar1 = (int *)ETEXT_145();
  piVar1[8] = 1;
  local_64 = 0x20;
  iVar2 = EUSER_1148(auStack_60,auStack_68);
  if (iVar2 == 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x24) + 0xc))
              (*(int *)(param_1 + 0x34) + 0x24,piVar1,&local_64,0,1);
    EUSER_1164();
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000514c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_1000515c @ 1000515c  size=156

void FUN_1000515c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined auStack_64 [4];
  undefined4 local_60;
  undefined auStack_5c [76];
  
  piVar1 = (int *)ETEXT_145();
  piVar1[8] = 0;
  local_60 = 0x20;
  iVar2 = EUSER_1148(auStack_5c,auStack_64);
  if (iVar2 == 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x24) + 0xc))
              (*(int *)(param_1 + 0x34) + 0x24,piVar1,&local_60,0,1);
    EUSER_1164();
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100051e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,3);
  return;
}


//===== FUN_100051f8 @ 100051f8  size=56

void FUN_100051f8(int param_1)

{
  int iVar1;
  undefined auStack_58 [4];
  undefined auStack_54 [76];
  
  iVar1 = EUSER_1148(auStack_54,auStack_58);
  if (iVar1 == 0) {
    FORM_40(*(undefined4 *)(param_1 + 0x44));
    EUSER_1164();
  }
  return;
}


//===== FUN_10005230 @ 10005230  size=120

void FUN_10005230(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined auStack_60 [4];
  undefined auStack_5c [76];
  
  iVar1 = EUSER_1148(auStack_5c,auStack_60);
  if (iVar1 == 0) {
    uVar2 = CONE_223();
    uVar2 = CONE_16(uVar2,param_2);
    iVar1 = **(int **)(param_1 + 0x34);
    uVar3 = (**(code **)(iVar1 + 0x4c))();
    (**(code **)(iVar1 + 0x24))(*(undefined4 *)(param_1 + 0x34),uVar3,uVar2);
    EUSER_1504(uVar2);
    EUSER_1164();
  }
  return;
}


//===== FUN_100052a8 @ 100052a8  size=104

void FUN_100052a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_60 [4];
  undefined auStack_5c [76];
  
  iVar1 = EUSER_1148(auStack_5c,auStack_60);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x34);
    uVar2 = (**(code **)(iVar1 + 0x4c))();
    (**(code **)(iVar1 + 0x24))(*(undefined4 *)(param_1 + 0x34),uVar2,param_2);
    EUSER_1504(param_2);
    EUSER_1164();
  }
  return;
}


//===== FUN_10005310 @ 10005310  size=96

void FUN_10005310(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined auStack_60 [4];
  undefined auStack_5c [76];
  
  iVar1 = EUSER_1148(auStack_5c,auStack_60);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x34);
    uVar2 = (**(code **)(iVar1 + 0x4c))();
    (**(code **)(iVar1 + 0x24))(*(undefined4 *)(param_1 + 0x34),uVar2,param_2);
    EUSER_1164();
  }
  return;
}


//===== FUN_10005370 @ 10005370  size=104

void FUN_10005370(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_60;
  undefined auStack_5c [4];
  undefined auStack_58 [76];
  
  iVar1 = EUSER_1148(auStack_58,auStack_5c);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x34);
    uVar2 = (**(code **)(iVar1 + 0x4c))();
    local_60 = 0x2028;
    (**(code **)(iVar1 + 0x20))(*(undefined4 *)(param_1 + 0x34),uVar2,&local_60);
    EUSER_1164();
  }
  return;
}


//===== FUN_100053dc @ 100053dc  size=124

void FUN_100053dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10004f58();
  FUN_10005020(param_1);
  FUN_100050c4(param_1);
  FUN_10005230(param_1,param_2);
  FUN_10005370(param_1);
  FUN_10005370(param_1);
  FUN_10004f78(param_1);
  FUN_10005230(param_1,param_3);
  FUN_10005370(param_1);
  FUN_10005230(param_1,0x5ddf2017);
  FUN_100051f8(param_1);
  return;
}


//===== FUN_1000545c @ 1000545c  size=144

void FUN_1000545c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined auStack_80 [4];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined auStack_6c [76];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = (int *)CONE_226();
  (**(code **)(*piVar1 + 0xb4))();
  local_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  uStack_14 = param_2[3];
  EUSER_711(&local_20,4,4);
  FORM_192(*(undefined4 *)(param_1 + 0x44),&local_20);
  iVar2 = EUSER_1148(auStack_6c,auStack_80);
  if (iVar2 == 0) {
    local_7c = local_20;
    uStack_78 = uStack_1c;
    uStack_74 = uStack_18;
    local_70 = uStack_14;
    FORM_21(*(undefined4 *)(param_1 + 0x44),local_20,uStack_1c,uStack_18,uStack_14);
    EUSER_1164();
  }
  return;
}


//===== FUN_10006930 @ 10006930  size=28

void FUN_10006930(int param_1)

{
  (**(code **)(*(int *)(param_1 + 8) + 0xc))();
  return;
}


//===== FUN_10006964 @ 10006964  size=88

void FUN_10006964(int param_1,undefined4 param_2)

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
                    /* WARNING: Could not recover jumptable at 0x100069a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*(int *)uVar2 + 8))();
  return;
}


//===== AKNNOTIFY_11 @ 10300000  size=4

void AKNNOTIFY_11(void)

{
  return;
}


//===== AKNNOTIFY_56 @ 10300008  size=4

void AKNNOTIFY_56(void)

{
  return;
}


//===== APGRFX_9 @ 10300010  size=4

void APGRFX_9(void)

{
  return;
}


//===== APGRFX_29 @ 10300018  size=4

void APGRFX_29(void)

{
  return;
}


//===== APGRFX_32 @ 10300020  size=4

void APGRFX_32(void)

{
  return;
}


//===== APGRFX_116 @ 10300028  size=4

void APGRFX_116(void)

{
  return;
}


//===== APPARC_3 @ 10300030  size=4

void APPARC_3(void)

{
  return;
}


//===== APPARC_6 @ 10300038  size=4

void APPARC_6(void)

{
  return;
}


//===== APPARC_27 @ 10300040  size=4

void APPARC_27(void)

{
  return;
}


//===== APPARC_36 @ 10300048  size=4

void APPARC_36(void)

{
  return;
}


//===== APPARC_59 @ 10300050  size=4

void APPARC_59(void)

{
  return;
}


//===== APPARC_63 @ 10300058  size=4

void APPARC_63(void)

{
  return;
}


//===== APPARC_71 @ 10300060  size=4

void APPARC_71(void)

{
  return;
}


//===== AVKON_63 @ 10300068  size=4

void AVKON_63(void)

{
  return;
}


//===== AVKON_714 @ 10300070  size=4

void AVKON_714(void)

{
  return;
}


//===== AVKON_750 @ 10300078  size=4

void AVKON_750(void)

{
  return;
}


//===== AVKON_757 @ 10300080  size=4

void AVKON_757(void)

{
  return;
}


//===== AVKON_802 @ 10300088  size=4

void AVKON_802(void)

{
  return;
}


//===== AVKON_803 @ 10300090  size=4

void AVKON_803(void)

{
  return;
}


//===== AVKON_805 @ 10300098  size=4

void AVKON_805(void)

{
  return;
}


//===== AVKON_808 @ 103000a0  size=4

void AVKON_808(void)

{
  return;
}


//===== AVKON_1206 @ 103000a8  size=4

void AVKON_1206(void)

{
  return;
}


//===== AVKON_1234 @ 103000b0  size=4

void AVKON_1234(void)

{
  return;
}


//===== AVKON_1254 @ 103000b8  size=4

void AVKON_1254(void)

{
  return;
}


//===== AVKON_1267 @ 103000c0  size=4

void AVKON_1267(void)

{
  return;
}


//===== AVKON_1268 @ 103000c8  size=4

void AVKON_1268(void)

{
  return;
}


//===== AVKON_1348 @ 103000d0  size=4

void AVKON_1348(void)

{
  return;
}


//===== AVKON_1352 @ 103000d8  size=4

void AVKON_1352(void)

{
  return;
}


//===== AVKON_1432 @ 103000e0  size=4

void AVKON_1432(void)

{
  return;
}


//===== AVKON_1659 @ 103000e8  size=4

void AVKON_1659(void)

{
  return;
}


//===== AVKON_2048 @ 103000f0  size=4

void AVKON_2048(void)

{
  return;
}


//===== AVKON_2069 @ 103000f8  size=4

void AVKON_2069(void)

{
  return;
}


//===== AVKON_2099 @ 10300100  size=4

void AVKON_2099(void)

{
  return;
}


//===== AVKON_2204 @ 10300108  size=4

void AVKON_2204(void)

{
  return;
}


//===== BAFL_7 @ 10300110  size=4

void BAFL_7(void)

{
  return;
}


//===== BAFL_120 @ 10300118  size=4

void BAFL_120(void)

{
  return;
}


//===== BAFL_166 @ 10300120  size=4

void BAFL_166(void)

{
  return;
}


//===== BLUETOOTH.DLL_13 @ 10300128  size=4

void BLUETOOTH_DLL_13(void)

{
  return;
}


//===== BLUETOOTH.DLL_23 @ 10300130  size=4

void BLUETOOTH_DLL_23(void)

{
  return;
}


//===== BTMANCLIENT_15 @ 10300138  size=4

void BTMANCLIENT_15(void)

{
  return;
}


//===== BTMANCLIENT_17 @ 10300140  size=4

void BTMANCLIENT_17(void)

{
  return;
}


//===== BTMANCLIENT_33 @ 10300148  size=4

void BTMANCLIENT_33(void)

{
  return;
}


//===== BTMANCLIENT_37 @ 10300150  size=4

void BTMANCLIENT_37(void)

{
  return;
}


//===== BTMANCLIENT_40 @ 10300158  size=4

void BTMANCLIENT_40(void)

{
  return;
}


//===== BTMANCLIENT_43 @ 10300160  size=4

void BTMANCLIENT_43(void)

{
  return;
}


//===== BTMANCLIENT_46 @ 10300168  size=4

void BTMANCLIENT_46(void)

{
  return;
}


//===== BTMANCLIENT_51 @ 10300170  size=4

void BTMANCLIENT_51(void)

{
  return;
}


//===== BTMANCLIENT_61 @ 10300178  size=4

void BTMANCLIENT_61(void)

{
  return;
}


//===== BTMANCLIENT_62 @ 10300180  size=4

void BTMANCLIENT_62(void)

{
  return;
}


//===== BTMANCLIENT_69 @ 10300188  size=4

void BTMANCLIENT_69(void)

{
  return;
}


//===== CONE_3 @ 10300190  size=4

void CONE_3(void)

{
  return;
}


//===== CONE_12 @ 10300198  size=4

void CONE_12(void)

{
  return;
}


//===== CONE_16 @ 103001a0  size=4

void CONE_16(void)

{
  return;
}


//===== CONE_28 @ 103001a8  size=4

void CONE_28(void)

{
  return;
}


//===== CONE_29 @ 103001b0  size=4

void CONE_29(void)

{
  return;
}


//===== CONE_33 @ 103001b8  size=4

void CONE_33(void)

{
  return;
}


//===== CONE_40 @ 103001c0  size=4

void CONE_40(void)

{
  return;
}


//===== CONE_53 @ 103001c8  size=4

void CONE_53(void)

{
  return;
}


//===== CONE_66 @ 103001d0  size=4

void CONE_66(void)

{
  return;
}


//===== CONE_72 @ 103001d8  size=4

void CONE_72(void)

{
  return;
}


//===== CONE_74 @ 103001e0  size=4

void CONE_74(void)

{
  return;
}


//===== CONE_82 @ 103001e8  size=4

void CONE_82(void)

{
  return;
}


//===== CONE_84 @ 103001f0  size=4

void CONE_84(void)

{
  return;
}


//===== CONE_85 @ 103001f8  size=4

void CONE_85(void)

{
  return;
}


//===== CONE_87 @ 10300200  size=4

void CONE_87(void)

{
  return;
}


//===== CONE_90 @ 10300208  size=4

void CONE_90(void)

{
  return;
}


//===== CONE_95 @ 10300210  size=4

void CONE_95(void)

{
  return;
}


//===== CONE_96 @ 10300218  size=4

void CONE_96(void)

{
  return;
}


//===== CONE_100 @ 10300220  size=4

void CONE_100(void)

{
  return;
}


//===== CONE_101 @ 10300228  size=4

void CONE_101(void)

{
  return;
}


//===== CONE_125 @ 10300230  size=4

void CONE_125(void)

{
  return;
}


//===== CONE_138 @ 10300238  size=4

void CONE_138(void)

{
  return;
}


//===== CONE_139 @ 10300240  size=4

void CONE_139(void)

{
  return;
}


//===== CONE_143 @ 10300248  size=4

void CONE_143(void)

{
  return;
}


//===== CONE_147 @ 10300250  size=4

void CONE_147(void)

{
  return;
}


//===== CONE_153 @ 10300258  size=4

void CONE_153(void)

{
  return;
}


//===== CONE_158 @ 10300260  size=4

void CONE_158(void)

{
  return;
}


//===== CONE_167 @ 10300268  size=4

void CONE_167(void)

{
  return;
}


//===== CONE_173 @ 10300270  size=4

void CONE_173(void)

{
  return;
}


//===== CONE_177 @ 10300278  size=4

void CONE_177(void)

{
  return;
}


//===== CONE_185 @ 10300280  size=4

void CONE_185(void)

{
  return;
}


//===== CONE_187 @ 10300288  size=4

void CONE_187(void)

{
  return;
}


//===== CONE_197 @ 10300290  size=4

void CONE_197(void)

{
  return;
}


//===== CONE_200 @ 10300298  size=4

void CONE_200(void)

{
  return;
}


//===== CONE_208 @ 103002a0  size=4

void CONE_208(void)

{
  return;
}


//===== CONE_214 @ 103002a8  size=4

void CONE_214(void)

{
  return;
}


//===== CONE_221 @ 103002b0  size=4

void CONE_221(void)

{
  return;
}


//===== CONE_223 @ 103002b8  size=4

void CONE_223(void)

{
  return;
}


//===== CONE_226 @ 103002c0  size=4

void CONE_226(void)

{
  return;
}


//===== CONE_231 @ 103002c8  size=4

void CONE_231(void)

{
  return;
}


//===== CONE_232 @ 103002d0  size=4

void CONE_232(void)

{
  return;
}


//===== CONE_236 @ 103002d8  size=4

void CONE_236(void)

{
  return;
}


//===== CONE_255 @ 103002e0  size=4

void CONE_255(void)

{
  return;
}


//===== CONE_256 @ 103002e8  size=4

void CONE_256(void)

{
  return;
}


//===== CONE_276 @ 103002f0  size=4

void CONE_276(void)

{
  return;
}


//===== CONE_292 @ 103002f8  size=4

void CONE_292(void)

{
  return;
}


//===== CONE_293 @ 10300300  size=4

void CONE_293(void)

{
  return;
}


//===== CONE_312 @ 10300308  size=4

void CONE_312(void)

{
  return;
}


//===== CONE_314 @ 10300310  size=4

void CONE_314(void)

{
  return;
}


//===== CONE_315 @ 10300318  size=4

void CONE_315(void)

{
  return;
}


//===== EFSRV_3 @ 10300320  size=4

void EFSRV_3(void)

{
  return;
}


//===== EFSRV_15 @ 10300328  size=4

void EFSRV_15(void)

{
  return;
}


//===== EFSRV_18 @ 10300330  size=4

void EFSRV_18(void)

{
  return;
}


//===== EFSRV_25 @ 10300338  size=4

void EFSRV_25(void)

{
  return;
}


//===== EFSRV_30 @ 10300340  size=4

void EFSRV_30(void)

{
  return;
}


//===== EFSRV_33 @ 10300348  size=4

void EFSRV_33(void)

{
  return;
}


//===== EFSRV_37 @ 10300350  size=4

void EFSRV_37(void)

{
  return;
}


//===== EFSRV_51 @ 10300358  size=4

void EFSRV_51(void)

{
  return;
}


//===== EFSRV_78 @ 10300360  size=4

void EFSRV_78(void)

{
  return;
}


//===== EFSRV_85 @ 10300368  size=4

void EFSRV_85(void)

{
  return;
}


//===== EFSRV_90 @ 10300370  size=4

void EFSRV_90(void)

{
  return;
}


//===== EFSRV_106 @ 10300378  size=4

void EFSRV_106(void)

{
  return;
}


//===== EFSRV_121 @ 10300380  size=4

void EFSRV_121(void)

{
  return;
}


//===== EFSRV_128 @ 10300388  size=4

void EFSRV_128(void)

{
  return;
}


//===== EFSRV_136 @ 10300390  size=4

void EFSRV_136(void)

{
  return;
}


//===== EFSRV_151 @ 10300398  size=4

void EFSRV_151(void)

{
  return;
}


//===== EFSRV_156 @ 103003a0  size=4

void EFSRV_156(void)

{
  return;
}


//===== EFSRV_183 @ 103003a8  size=4

void EFSRV_183(void)

{
  return;
}


//===== EFSRV_193 @ 103003b0  size=4

void EFSRV_193(void)

{
  return;
}


//===== EFSRV_194 @ 103003b8  size=4

void EFSRV_194(void)

{
  return;
}


//===== EFSRV_198 @ 103003c0  size=4

void EFSRV_198(void)

{
  return;
}


//===== EFSRV_212 @ 103003c8  size=4

void EFSRV_212(void)

{
  return;
}


//===== EFSRV_230 @ 103003d0  size=4

void EFSRV_230(void)

{
  return;
}


//===== EIKCOCTL_207 @ 103003d8  size=4

void EIKCOCTL_207(void)

{
  return;
}


//===== EIKCOCTL_225 @ 103003e0  size=4

void EIKCOCTL_225(void)

{
  return;
}


//===== EIKCOCTL_248 @ 103003e8  size=4

void EIKCOCTL_248(void)

{
  return;
}


//===== EIKCOCTL_351 @ 103003f0  size=4

void EIKCOCTL_351(void)

{
  return;
}


//===== EIKCOCTL_353 @ 103003f8  size=4

void EIKCOCTL_353(void)

{
  return;
}


//===== EIKCOCTL_523 @ 10300400  size=4

void EIKCOCTL_523(void)

{
  return;
}


//===== EIKCOCTL_612 @ 10300408  size=4

void EIKCOCTL_612(void)

{
  return;
}


//===== EIKCOCTL_664 @ 10300410  size=4

void EIKCOCTL_664(void)

{
  return;
}


//===== EIKCOCTL_682 @ 10300418  size=4

void EIKCOCTL_682(void)

{
  return;
}


//===== EIKCOCTL_851 @ 10300420  size=4

void EIKCOCTL_851(void)

{
  return;
}


//===== EIKCOCTL_890 @ 10300428  size=4

void EIKCOCTL_890(void)

{
  return;
}


//===== EIKCOCTL_922 @ 10300430  size=4

void EIKCOCTL_922(void)

{
  return;
}


//===== EIKCORE_17 @ 10300438  size=4

void EIKCORE_17(void)

{
  return;
}


//===== EIKCORE_20 @ 10300440  size=4

void EIKCORE_20(void)

{
  return;
}


//===== EIKCORE_30 @ 10300448  size=4

void EIKCORE_30(void)

{
  return;
}


//===== EIKCORE_31 @ 10300450  size=4

void EIKCORE_31(void)

{
  return;
}


//===== EIKCORE_32 @ 10300458  size=4

void EIKCORE_32(void)

{
  return;
}


//===== EIKCORE_40 @ 10300460  size=4

void EIKCORE_40(void)

{
  return;
}


//===== EIKCORE_44 @ 10300468  size=4

void EIKCORE_44(void)

{
  return;
}


//===== EIKCORE_48 @ 10300470  size=4

void EIKCORE_48(void)

{
  return;
}


//===== EIKCORE_49 @ 10300478  size=4

void EIKCORE_49(void)

{
  return;
}


//===== EIKCORE_51 @ 10300480  size=4

void EIKCORE_51(void)

{
  return;
}


//===== EIKCORE_52 @ 10300488  size=4

void EIKCORE_52(void)

{
  return;
}


//===== EIKCORE_64 @ 10300490  size=4

void EIKCORE_64(void)

{
  return;
}


//===== EIKCORE_65 @ 10300498  size=4

void EIKCORE_65(void)

{
  return;
}


//===== EIKCORE_66 @ 103004a0  size=4

void EIKCORE_66(void)

{
  return;
}


//===== EIKCORE_67 @ 103004a8  size=4

void EIKCORE_67(void)

{
  return;
}


//===== EIKCORE_68 @ 103004b0  size=4

void EIKCORE_68(void)

{
  return;
}


//===== EIKCORE_71 @ 103004b8  size=4

void EIKCORE_71(void)

{
  return;
}


//===== EIKCORE_74 @ 103004c0  size=4

void EIKCORE_74(void)

{
  return;
}


//===== EIKCORE_75 @ 103004c8  size=4

void EIKCORE_75(void)

{
  return;
}


//===== EIKCORE_76 @ 103004d0  size=4

void EIKCORE_76(void)

{
  return;
}


//===== EIKCORE_80 @ 103004d8  size=4

void EIKCORE_80(void)

{
  return;
}


//===== EIKCORE_81 @ 103004e0  size=4

void EIKCORE_81(void)

{
  return;
}


//===== EIKCORE_82 @ 103004e8  size=4

void EIKCORE_82(void)

{
  return;
}


//===== EIKCORE_84 @ 103004f0  size=4

void EIKCORE_84(void)

{
  return;
}


//===== EIKCORE_86 @ 103004f8  size=4

void EIKCORE_86(void)

{
  return;
}


//===== EIKCORE_100 @ 10300500  size=4

void EIKCORE_100(void)

{
  return;
}


//===== EIKCORE_116 @ 10300508  size=4

void EIKCORE_116(void)

{
  return;
}


//===== EIKCORE_121 @ 10300510  size=4

void EIKCORE_121(void)

{
  return;
}


//===== EIKCORE_122 @ 10300518  size=4

void EIKCORE_122(void)

{
  return;
}


//===== EIKCORE_123 @ 10300520  size=4

void EIKCORE_123(void)

{
  return;
}


//===== EIKCORE_124 @ 10300528  size=4

void EIKCORE_124(void)

{
  return;
}


//===== EIKCORE_130 @ 10300530  size=4

void EIKCORE_130(void)

{
  return;
}


//===== EIKCORE_133 @ 10300538  size=4

void EIKCORE_133(void)

{
  return;
}


//===== EIKCORE_134 @ 10300540  size=4

void EIKCORE_134(void)

{
  return;
}


//===== EIKCORE_142 @ 10300548  size=4

void EIKCORE_142(void)

{
  return;
}


//===== EIKCORE_143 @ 10300550  size=4

void EIKCORE_143(void)

{
  return;
}


//===== EIKCORE_144 @ 10300558  size=4

void EIKCORE_144(void)

{
  return;
}


//===== EIKCORE_146 @ 10300560  size=4

void EIKCORE_146(void)

{
  return;
}


//===== EIKCORE_147 @ 10300568  size=4

void EIKCORE_147(void)

{
  return;
}


//===== EIKCORE_149 @ 10300570  size=4

void EIKCORE_149(void)

{
  return;
}


//===== EIKCORE_150 @ 10300578  size=4

void EIKCORE_150(void)

{
  return;
}


//===== EIKCORE_151 @ 10300580  size=4

void EIKCORE_151(void)

{
  return;
}


//===== EIKCORE_155 @ 10300588  size=4

void EIKCORE_155(void)

{
  return;
}


//===== EIKCORE_157 @ 10300590  size=4

void EIKCORE_157(void)

{
  return;
}


//===== EIKCORE_161 @ 10300598  size=4

void EIKCORE_161(void)

{
  return;
}


//===== EIKCORE_179 @ 103005a0  size=4

void EIKCORE_179(void)

{
  return;
}


//===== EIKCORE_192 @ 103005a8  size=4

void EIKCORE_192(void)

{
  return;
}


//===== EIKCORE_198 @ 103005b0  size=4

void EIKCORE_198(void)

{
  return;
}


//===== EIKCORE_200 @ 103005b8  size=4

void EIKCORE_200(void)

{
  return;
}


//===== EIKCORE_204 @ 103005c0  size=4

void EIKCORE_204(void)

{
  return;
}


//===== EIKCORE_206 @ 103005c8  size=4

void EIKCORE_206(void)

{
  return;
}


//===== EIKCORE_213 @ 103005d0  size=4

void EIKCORE_213(void)

{
  return;
}


//===== EIKCORE_214 @ 103005d8  size=4

void EIKCORE_214(void)

{
  return;
}


//===== EIKCORE_219 @ 103005e0  size=4

void EIKCORE_219(void)

{
  return;
}


//===== EIKCORE_222 @ 103005e8  size=4

void EIKCORE_222(void)

{
  return;
}


//===== EIKCORE_224 @ 103005f0  size=4

void EIKCORE_224(void)

{
  return;
}


//===== EIKCORE_226 @ 103005f8  size=4

void EIKCORE_226(void)

{
  return;
}


//===== EIKCORE_253 @ 10300600  size=4

void EIKCORE_253(void)

{
  return;
}


//===== EIKCORE_264 @ 10300608  size=4

void EIKCORE_264(void)

{
  return;
}


//===== EIKCORE_290 @ 10300610  size=4

void EIKCORE_290(void)

{
  return;
}


//===== EIKCTL_239 @ 10300618  size=4

void EIKCTL_239(void)

{
  return;
}


//===== EIKCTL_260 @ 10300620  size=4

void EIKCTL_260(void)

{
  return;
}


//===== ESOCK_45 @ 10300628  size=4

void ESOCK_45(void)

{
  return;
}


//===== ESOCK_48 @ 10300630  size=4

void ESOCK_48(void)

{
  return;
}


//===== ESOCK_88 @ 10300638  size=4

void ESOCK_88(void)

{
  return;
}


//===== ESOCK_128 @ 10300640  size=4

void ESOCK_128(void)

{
  return;
}


//===== ESOCK_181 @ 10300648  size=4

void ESOCK_181(void)

{
  return;
}


//===== ESOCK_209 @ 10300650  size=4

void ESOCK_209(void)

{
  return;
}


//===== ESOCK_217 @ 10300658  size=4

void ESOCK_217(void)

{
  return;
}


//===== ETEXT_15 @ 10300660  size=4

void ETEXT_15(void)

{
  return;
}


//===== ETEXT_145 @ 10300668  size=4

void ETEXT_145(void)

{
  return;
}


//===== ETEXT_148 @ 10300670  size=4

void ETEXT_148(void)

{
  return;
}


//===== ETEXT_151 @ 10300678  size=4

void ETEXT_151(void)

{
  return;
}


//===== ETEXT_154 @ 10300680  size=4

void ETEXT_154(void)

{
  return;
}


//===== ETEXT_229 @ 10300688  size=4

void ETEXT_229(void)

{
  return;
}


//===== ETEXT_269 @ 10300690  size=4

void ETEXT_269(void)

{
  return;
}


//===== EUSER_2 @ 10300698  size=4

void EUSER_2(void)

{
  return;
}


//===== EUSER_3 @ 103006a0  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_13 @ 103006a8  size=4

void EUSER_13(void)

{
  return;
}


//===== EUSER_22 @ 103006b0  size=4

void EUSER_22(void)

{
  return;
}


//===== EUSER_82 @ 103006b8  size=4

void EUSER_82(void)

{
  return;
}


//===== EUSER_85 @ 103006c0  size=4

void EUSER_85(void)

{
  return;
}


//===== EUSER_89 @ 103006c8  size=4

void EUSER_89(void)

{
  return;
}


//===== EUSER_91 @ 103006d0  size=4

void EUSER_91(void)

{
  return;
}


//===== EUSER_97 @ 103006d8  size=4

void EUSER_97(void)

{
  return;
}


//===== EUSER_99 @ 103006e0  size=4

void EUSER_99(void)

{
  return;
}


//===== EUSER_116 @ 103006e8  size=4

void EUSER_116(void)

{
  return;
}


//===== EUSER_152 @ 103006f0  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_172 @ 103006f8  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_202 @ 10300700  size=4

void EUSER_202(void)

{
  return;
}


//===== EUSER_224 @ 10300708  size=4

void EUSER_224(void)

{
  return;
}


//===== EUSER_248 @ 10300710  size=4

void EUSER_248(void)

{
  return;
}


//===== EUSER_251 @ 10300718  size=4

void EUSER_251(void)

{
  return;
}


//===== EUSER_318 @ 10300720  size=4

void EUSER_318(void)

{
  return;
}


//===== EUSER_350 @ 10300728  size=4

void EUSER_350(void)

{
  return;
}


//===== EUSER_397 @ 10300730  size=4

void EUSER_397(void)

{
  return;
}


//===== EUSER_411 @ 10300738  size=4

void EUSER_411(void)

{
  return;
}


//===== EUSER_414 @ 10300740  size=4

void EUSER_414(void)

{
  return;
}


//===== EUSER_451 @ 10300748  size=4

void EUSER_451(void)

{
  return;
}


//===== EUSER_530 @ 10300750  size=4

void EUSER_530(void)

{
  return;
}


//===== EUSER_627 @ 10300758  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_630 @ 10300760  size=4

void EUSER_630(void)

{
  return;
}


//===== EUSER_632 @ 10300768  size=4

void EUSER_632(void)

{
  return;
}


//===== EUSER_654 @ 10300770  size=4

void EUSER_654(void)

{
  return;
}


//===== EUSER_698 @ 10300778  size=4

void EUSER_698(void)

{
  return;
}


//===== EUSER_699 @ 10300780  size=4

void EUSER_699(void)

{
  return;
}


//===== EUSER_711 @ 10300788  size=4

void EUSER_711(void)

{
  return;
}


//===== EUSER_721 @ 10300790  size=4

void EUSER_721(void)

{
  return;
}


//===== EUSER_732 @ 10300798  size=4

void EUSER_732(void)

{
  return;
}


//===== EUSER_733 @ 103007a0  size=4

void EUSER_733(void)

{
  return;
}


//===== EUSER_738 @ 103007a8  size=4

void EUSER_738(void)

{
  return;
}


//===== EUSER_755 @ 103007b0  size=4

void EUSER_755(void)

{
  return;
}


//===== EUSER_787 @ 103007b8  size=4

void EUSER_787(void)

{
  return;
}


//===== EUSER_809 @ 103007c0  size=4

void EUSER_809(void)

{
  return;
}


//===== EUSER_824 @ 103007c8  size=4

void EUSER_824(void)

{
  return;
}


//===== EUSER_828 @ 103007d0  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_852 @ 103007d8  size=4

void EUSER_852(void)

{
  return;
}


//===== EUSER_855 @ 103007e0  size=4

void EUSER_855(void)

{
  return;
}


//===== EUSER_856 @ 103007e8  size=4

void EUSER_856(void)

{
  return;
}


//===== EUSER_857 @ 103007f0  size=4

void EUSER_857(void)

{
  return;
}


//===== EUSER_858 @ 103007f8  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_868 @ 10300800  size=4

void EUSER_868(void)

{
  return;
}


//===== EUSER_939 @ 10300808  size=4

void EUSER_939(void)

{
  return;
}


//===== EUSER_944 @ 10300810  size=4

void EUSER_944(void)

{
  return;
}


//===== EUSER_962 @ 10300818  size=4

void EUSER_962(void)

{
  return;
}


//===== EUSER_985 @ 10300820  size=4

void EUSER_985(void)

{
  return;
}


//===== EUSER_999 @ 10300828  size=4

void EUSER_999(void)

{
  return;
}


//===== EUSER_1077 @ 10300830  size=4

void EUSER_1077(void)

{
  return;
}


//===== EUSER_1086 @ 10300838  size=4

void EUSER_1086(void)

{
  return;
}


//===== EUSER_1111 @ 10300840  size=4

void EUSER_1111(void)

{
  return;
}


//===== EUSER_1148 @ 10300848  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 10300850  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1203 @ 10300858  size=4

void EUSER_1203(void)

{
  return;
}


//===== EUSER_1210 @ 10300860  size=4

void EUSER_1210(void)

{
  return;
}


//===== EUSER_1222 @ 10300868  size=4

void EUSER_1222(void)

{
  return;
}


//===== EUSER_1262 @ 10300870  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1264 @ 10300878  size=4

void EUSER_1264(void)

{
  return;
}


//===== EUSER_1282 @ 10300880  size=4

void EUSER_1282(void)

{
  return;
}


//===== EUSER_1283 @ 10300888  size=4

void EUSER_1283(void)

{
  return;
}


//===== EUSER_1292 @ 10300890  size=4

void EUSER_1292(void)

{
  return;
}


//===== EUSER_1294 @ 10300898  size=4

void EUSER_1294(void)

{
  return;
}


//===== EUSER_1359 @ 103008a0  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1366 @ 103008a8  size=4

void EUSER_1366(void)

{
  return;
}


//===== EUSER_1367 @ 103008b0  size=4

void EUSER_1367(void)

{
  return;
}


//===== EUSER_1369 @ 103008b8  size=4

void EUSER_1369(void)

{
  return;
}


//===== EUSER_1370 @ 103008c0  size=4

void EUSER_1370(void)

{
  return;
}


//===== EUSER_1371 @ 103008c8  size=4

void EUSER_1371(void)

{
  return;
}


//===== EUSER_1377 @ 103008d0  size=4

void EUSER_1377(void)

{
  return;
}


//===== EUSER_1379 @ 103008d8  size=4

void EUSER_1379(void)

{
  return;
}


//===== EUSER_1383 @ 103008e0  size=4

void EUSER_1383(void)

{
  return;
}


//===== EUSER_1386 @ 103008e8  size=4

void EUSER_1386(void)

{
  return;
}


//===== EUSER_1407 @ 103008f0  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1408 @ 103008f8  size=4

void EUSER_1408(void)

{
  return;
}


//===== EUSER_1409 @ 10300900  size=4

void EUSER_1409(void)

{
  return;
}


//===== EUSER_1431 @ 10300908  size=4

void EUSER_1431(void)

{
  return;
}


//===== EUSER_1432 @ 10300910  size=4

void EUSER_1432(void)

{
  return;
}


//===== EUSER_1504 @ 10300918  size=4

void EUSER_1504(void)

{
  return;
}


//===== EUSER_1506 @ 10300920  size=4

void EUSER_1506(void)

{
  return;
}


//===== EUSER_1507 @ 10300928  size=4

void EUSER_1507(void)

{
  return;
}


//===== EUSER_1540 @ 10300930  size=4

void EUSER_1540(void)

{
  return;
}


//===== EUSER_1582 @ 10300938  size=4

void EUSER_1582(void)

{
  return;
}


//===== EUSER_1611 @ 10300940  size=4

void EUSER_1611(void)

{
  return;
}


//===== FBSCLI_110 @ 10300948  size=4

void FBSCLI_110(void)

{
  return;
}


//===== FORM_21 @ 10300950  size=4

void FORM_21(void)

{
  return;
}


//===== FORM_40 @ 10300958  size=4

void FORM_40(void)

{
  return;
}


//===== FORM_83 @ 10300960  size=4

void FORM_83(void)

{
  return;
}


//===== FORM_86 @ 10300968  size=4

void FORM_86(void)

{
  return;
}


//===== FORM_192 @ 10300970  size=4

void FORM_192(void)

{
  return;
}


//===== IROBEX_11 @ 10300978  size=4

void IROBEX_11(void)

{
  return;
}


//===== IROBEX_13 @ 10300980  size=4

void IROBEX_13(void)

{
  return;
}


//===== IROBEX_14 @ 10300988  size=4

void IROBEX_14(void)

{
  return;
}


//===== IROBEX_29 @ 10300990  size=4

void IROBEX_29(void)

{
  return;
}


//===== IROBEX_30 @ 10300998  size=4

void IROBEX_30(void)

{
  return;
}


//===== IROBEX_36 @ 103009a0  size=4

void IROBEX_36(void)

{
  return;
}


//===== SDPDATABASE_22 @ 103009a8  size=4

void SDPDATABASE_22(void)

{
  return;
}


//===== SDPDATABASE_23 @ 103009b0  size=4

void SDPDATABASE_23(void)

{
  return;
}


//===== SDPDATABASE_28 @ 103009b8  size=4

void SDPDATABASE_28(void)

{
  return;
}


//===== SDPDATABASE_30 @ 103009c0  size=4

void SDPDATABASE_30(void)

{
  return;
}


//===== SDPDATABASE_46 @ 103009c8  size=4

void SDPDATABASE_46(void)

{
  return;
}


//===== SDPDATABASE_70 @ 103009d0  size=4

void SDPDATABASE_70(void)

{
  return;
}


//===== SDPDATABASE_91 @ 103009d8  size=4

void SDPDATABASE_91(void)

{
  return;
}


//===== SDPDATABASE_93 @ 103009e0  size=4

void SDPDATABASE_93(void)

{
  return;
}


//===== SDPDATABASE_94 @ 103009e8  size=4

void SDPDATABASE_94(void)

{
  return;
}


//===== SDPDATABASE_116 @ 103009f0  size=4

void SDPDATABASE_116(void)

{
  return;
}


//===== SDPDATABASE_119 @ 103009f8  size=4

void SDPDATABASE_119(void)

{
  return;
}


//===== WS32_43 @ 10300a00  size=4

void WS32_43(void)

{
  return;
}


//===== WS32_74 @ 10300a08  size=4

void WS32_74(void)

{
  return;
}


//===== WS32_211 @ 10300a10  size=4

void WS32_211(void)

{
  return;
}


//===== WS32_268 @ 10300a18  size=4

void WS32_268(void)

{
  return;
}


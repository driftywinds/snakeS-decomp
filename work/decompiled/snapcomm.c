
//===== FUN_10000004 @ 10000004  size=92

int FUN_10000004(int param_1,uint param_2)

{
  return (*(int *)(param_1 + 0x48 + (param_2 >> 0x18) * 4) +
          *(int *)(param_1 + 0x448 + (param_2 >> 0x10 & 0xff) * 4) ^
         *(uint *)(param_1 + 0x848 + (param_2 >> 8 & 0xff) * 4)) +
         *(int *)(param_1 + 0xc48 + (param_2 & 0xff) * 4);
}


//===== FUN_10000060 @ 10000060  size=128

void FUN_10000060(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *param_2;
  uVar1 = 0;
  uVar5 = *param_3;
  do {
    uVar4 = uVar3 ^ *(uint *)(param_1 + (short)uVar1 * 4);
    uVar3 = FUN_10000004(param_1,uVar4);
    uVar3 = uVar5 ^ uVar3;
    uVar2 = (int)(short)uVar1 + 1;
    uVar1 = uVar2 & 0xffff;
    uVar5 = uVar4;
  } while ((int)(uVar2 * 0x10000) < 0xf0001);
  uVar1 = *(uint *)(param_1 + 0x40);
  *param_2 = uVar4 ^ *(uint *)(param_1 + 0x44);
  *param_3 = uVar3 ^ uVar1;
  return;
}


//===== FUN_100000e0 @ 100000e0  size=120

void FUN_100000e0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_2;
  iVar2 = 0x110000;
  uVar1 = *param_3;
  do {
    uVar4 = uVar3 ^ param_1[iVar2 >> 0x10];
    uVar3 = FUN_10000004(param_1,uVar4);
    uVar3 = uVar1 ^ uVar3;
    iVar2 = ((iVar2 >> 0x10) + -1) * 0x10000;
    uVar1 = uVar4;
  } while (0x10000 < iVar2);
  uVar1 = param_1[1];
  *param_2 = uVar4 ^ *param_1;
  *param_3 = uVar3 ^ uVar1;
  return;
}


//===== FUN_10000158 @ 10000158  size=316

void FUN_10000158(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar4 = 0;
  do {
    iVar3 = 0;
    do {
      *(undefined4 *)(param_1 + 0x48 + iVar4 * 0x400 + iVar3 * 4) =
           (&DAT_1000ec50)[iVar3 + iVar4 * 0x100];
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  iVar3 = 0;
  iVar4 = 0;
  do {
    uVar1 = 0;
    iVar2 = 0;
    do {
      uVar1 = (uint)*(byte *)(param_2 + iVar4) | uVar1 << 8;
      iVar4 = iVar4 + 1;
      if (param_3 <= iVar4) {
        iVar4 = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    *(uint *)(param_1 + iVar3 * 4) = uVar1 ^ (&DAT_1000ec08)[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x12);
  local_1c = 0;
  local_20 = 0;
  iVar4 = 0;
  do {
    FUN_10000060(param_1,&local_1c,&local_20);
    *(undefined4 *)(param_1 + iVar4 * 4) = local_1c;
    *(undefined4 *)(param_1 + (iVar4 + 1) * 4) = local_20;
    iVar4 = iVar4 + 2;
  } while (iVar4 < 0x12);
  iVar4 = 0;
  do {
    iVar3 = 0;
    do {
      FUN_10000060(param_1,&local_1c,&local_20);
      *(undefined4 *)(param_1 + 0x48 + iVar4 * 0x400 + iVar3 * 4) = local_1c;
      *(undefined4 *)(param_1 + 0x48 + iVar4 * 0x400 + (iVar3 + 1) * 4) = local_20;
      iVar3 = iVar3 + 2;
    } while (iVar3 < 0x100);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}


//===== FUN_1000029c @ 1000029c  size=232

undefined4 * FUN_1000029c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = SUSTANDARD_5(0x1048);
  FUN_10000158(uVar1,param_2,param_4);
  iVar5 = param_3 + 7;
  if (iVar5 < 0) {
    iVar5 = param_3 + 0xe;
  }
  iVar4 = 0;
  puVar2 = param_1;
  puVar3 = param_1;
  if (0 < iVar5 >> 3) {
    do {
      local_20 = *puVar2;
      local_24 = puVar2[1];
      local_20 = FUN_1000a6cc(local_20);
      local_24 = FUN_1000a6cc(local_24);
      FUN_100000e0(uVar1,&local_20,&local_24);
      local_20 = FUN_1000a6cc(local_20);
      local_24 = FUN_1000a6cc(local_24);
      *puVar3 = local_20;
      puVar3[1] = local_24;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 2;
    } while (iVar4 < iVar5 >> 3);
  }
  SUSTANDARD_3(uVar1);
  return param_1;
}


//===== FUN_10000388 @ 10000388  size=228

int FUN_10000388(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = SUSTANDARD_5(0x1048);
  FUN_10000158(uVar1,param_4,param_5);
  iVar3 = param_3 + 7;
  if (iVar3 < 0) {
    iVar3 = param_3 + 0xe;
  }
  iVar3 = iVar3 >> 3;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      local_20 = *param_2;
      local_24 = param_2[1];
      local_20 = FUN_1000a6cc(local_20);
      local_24 = FUN_1000a6cc(local_24);
      FUN_10000060(uVar1,&local_20,&local_24);
      local_20 = FUN_1000a6cc(local_20);
      local_24 = FUN_1000a6cc(local_24);
      *param_1 = local_20;
      param_1[1] = local_24;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 2;
      param_1 = param_1 + 2;
    } while (iVar2 < iVar3);
  }
  SUSTANDARD_3(uVar1);
  return iVar3 << 3;
}


//===== FUN_10000470 @ 10000470  size=96

void FUN_10000470(undefined4 *param_1)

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


//===== FUN_100004e4 @ 100004e4  size=80

void FUN_100004e4(int param_1,uint param_2)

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


//===== FUN_1000053c @ 1000053c  size=7912

bool FUN_1000053c(uint *param_1,int *param_2,uint *param_3,int param_4)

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
      goto LAB_100006e8;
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
LAB_100006e8:
  FUN_100004e4(param_1 + 9,uVar2);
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


//===== FUN_10002424 @ 10002424  size=76

void FUN_10002424(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_10;
  undefined4 local_c;
  
  local_10 = param_3;
  local_c = param_2;
  if (param_3 != 0) {
    do {
      FUN_1000053c(param_1,&local_c,&local_10,0);
    } while (local_10 != 0);
  }
  return;
}


//===== FUN_10002470 @ 10002470  size=136

void FUN_10002470(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = 0;
  do {
    iVar1 = FUN_1000053c(param_2,0,&local_14,1);
  } while (iVar1 != 0);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  FUN_100004e4(param_1,0x14);
  SUSTANDARD_7(param_2,0,4);
  return;
}


//===== FUN_100024f8 @ 100024f8  size=256

void FUN_100024f8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined auStack_198 [20];
  undefined auStack_184 [356];
  
  uVar1 = SUSTANDARD_5(0x1048);
  FUN_10000470(auStack_184);
  FUN_10002424(auStack_184,param_3,param_4);
  FUN_10002424(auStack_184,param_5,param_6);
  FUN_10002470(auStack_198,auStack_184);
  FUN_10000158(uVar1,auStack_198,0x14);
  for (uVar2 = param_2 + 7U >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    local_19c = *param_1;
    local_1a0 = param_1[1];
    local_19c = FUN_1000a6cc(local_19c);
    local_1a0 = FUN_1000a6cc(local_1a0);
    FUN_100000e0(uVar1,&local_19c,&local_1a0);
    local_19c = FUN_1000a6cc(local_19c);
    local_1a0 = FUN_1000a6cc(local_1a0);
    puVar3 = param_1 + 1;
    *param_1 = local_19c;
    param_1 = param_1 + 2;
    *puVar3 = local_1a0;
  }
  SUSTANDARD_3(uVar1);
  return;
}


//===== FUN_100025fc @ 100025fc  size=4

void FUN_100025fc(void)

{
  return;
}


//===== FUN_10002600 @ 10002600  size=4

void FUN_10002600(void)

{
  return;
}


//===== FUN_10002604 @ 10002604  size=84

undefined4 * FUN_10002604(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_1000fd18;
  EUSER_1283(param_1 + 1,0x80);
  EUSER_1283(param_1 + 0x43,0x100);
  EUSER_1367(param_1 + 0x105,param_1 + 0xc5,0,0x100);
  return param_1;
}


//===== FUN_100026a0 @ 100026a0  size=952

int * FUN_100026a0(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_3c;
  undefined2 local_3a;
  
  FUN_10009fb4();
  piVar1 = (int *)FUN_1000a0a0(0x63c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  else {
    SUSTANDARD_7(piVar1,0,0x63c);
    SUSTANDARD_12(piVar1 + 5,param_1);
    *(undefined2 *)(piVar1 + 2) = 0;
    piVar1[3] = 0;
    iVar2 = FUN_1000a7cc(param_1);
    piVar1[0xf] = iVar2;
    piVar1[0x146] = 0;
    *(undefined2 *)((int)piVar1 + 10) = 2000;
    piVar1[4] = 0;
    piVar1[0x10] = param_2 & 0xffff;
    *(undefined *)(piVar1 + 0x138) = 0x53;
    *(undefined *)((int)piVar1 + 0x4e1) = 0x4e;
    *(undefined *)((int)piVar1 + 0x4e2) = 0x41;
    *(undefined *)((int)piVar1 + 0x4e3) = 0x50;
    *(undefined *)(piVar1 + 0x139) = 0x2d;
    *(undefined *)((int)piVar1 + 0x4e5) = 0x53;
    *(undefined *)((int)piVar1 + 0x4e6) = 0x57;
    *(undefined *)((int)piVar1 + 0x4e7) = 0x41;
    *(undefined *)(piVar1 + 0x13a) = 0x4e;
    *(undefined *)((int)piVar1 + 0x4e9) = 0;
    iVar2 = FUN_1000b128(piVar1 + 0x14b,0x6e,0xf);
    if (iVar2 == 0) {
      FUN_1000af44();
      iVar2 = FUN_1000a1fc(0x10);
      piVar1[0x19] = iVar2;
      if (iVar2 == 0) {
        FUN_1000ba24(piVar1[0x14b]);
        FUN_1000a1ec(piVar1);
        piVar1 = (int *)0xfffffffe;
      }
      else {
        iVar2 = FUN_1000a27c(0x10);
        piVar1[0x1a] = iVar2;
        if (iVar2 == 0) {
          FUN_1000a230(piVar1,piVar1[0x19]);
          FUN_1000ba24(piVar1[0x14b]);
          FUN_1000a1ec(piVar1);
          piVar1 = (int *)0xfffffffd;
        }
        else {
          iVar2 = FUN_10002c80(0x24);
          piVar1[0x1b] = iVar2;
          if (iVar2 == 0) {
            FUN_1000a230(piVar1,piVar1[0x19]);
            FUN_1000a2a8(piVar1,piVar1[0x1a]);
            FUN_1000ba24(piVar1[0x14b]);
            FUN_1000a1ec(piVar1);
            piVar1 = (int *)0xfffffffc;
          }
          else {
            iVar2 = FUN_1000c3b8(piVar1 + 0x1d,0);
            if (iVar2 == 0) {
              iVar2 = FUN_1000a700(0x800,2,0);
              *piVar1 = iVar2;
              if (iVar2 == -1) {
                FUN_10002c20(piVar1,piVar1[0x1b]);
                FUN_1000a230(piVar1,piVar1[0x19]);
                FUN_1000a2a8(piVar1,piVar1[0x1a]);
                FUN_1000ba24(piVar1[0x14b]);
                FUN_1000a1ec(piVar1);
                piVar1 = (int *)0xfffffff8;
              }
              else {
                uVar4 = 2000;
                while( true ) {
                  SUSTANDARD_2(&local_3c,0x1c);
                  local_3a = FUN_1000a6e8(uVar4);
                  local_3c = 0x800;
                  iVar2 = FUN_1000a984(*piVar1,&local_3c,0x1c);
                  if (-1 < iVar2) break;
                  uVar4 = uVar4 + 1 & 0xffff;
                }
                piVar1[1] = *piVar1;
                *(short *)((int)piVar1 + 10) = (short)uVar4;
                iVar2 = FUN_1000a6cc(piVar1[0xf]);
                piVar1[0x11] = uVar4 | iVar2 << 0x10;
                piVar1[0x145] = 0;
                piVar1[0x148] = 3000;
                piVar1[0x149] = 6;
                if (param_3 != (int *)0x0) {
                  iVar2 = 0;
                  iVar3 = *param_3;
                  while (iVar3 != 0) {
                    iVar3 = SUSTANDARD_11(param_3[iVar2],"INITIAL_LATENCY");
                    if (iVar3 == 0) {
                      iVar3 = SUSTANDARD_20(param_3[iVar2 + 1]);
                      piVar1[0x148] = iVar3;
                    }
                    else {
                      iVar3 = SUSTANDARD_11(param_3[iVar2],"MAX_RETRIES");
                      if (iVar3 == 0) {
                        iVar3 = SUSTANDARD_20(param_3[iVar2 + 1]);
                        piVar1[0x149] = iVar3;
                      }
                    }
                    iVar2 = iVar2 + 2;
                    iVar3 = param_3[iVar2];
                  }
                }
                piVar1[0x147] = piVar1[0x148];
                piVar1[0x14c] = 0;
                piVar1[0x14d] = 0;
                piVar1[0x14e] = 0;
                piVar1[0x14f] = 0;
                piVar1[0x150] = 0;
                piVar1[0x151] = 0;
                piVar1[0x152] = 0;
                piVar1[0x153] = 0;
                piVar1[0x154] = 0;
                if ((int)piVar1 < 0) {
                  piVar1 = (int *)((uint)piVar1 & 0x7fffffff | 1);
                }
              }
            }
            else {
              FUN_10002c20(piVar1,piVar1[0x1b]);
              FUN_1000a230(piVar1,piVar1[0x19]);
              FUN_1000a2a8(piVar1,piVar1[0x1a]);
              FUN_1000ba24(piVar1[0x14b]);
              FUN_1000a1ec(piVar1);
              piVar1 = (int *)0xfffffffb;
            }
          }
        }
      }
    }
    else {
      FUN_1000a1ec(piVar1);
      piVar1 = (int *)0xffffff9d;
    }
  }
  return piVar1;
}


//===== FUN_10002a6c @ 10002a6c  size=44

undefined4 FUN_10002a6c(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x554 + param_2 * 4);
    *(undefined4 *)(param_1 + 0x554 + param_2 * 4) = param_3;
    return uVar1;
  }
  return 0;
}


//===== FUN_10002a98 @ 10002a98  size=56

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_10002a98(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (0 < (int)param_1) {
    if (((uint)param_1 & 1) != 0) {
      param_1 = (undefined4 *)((uint)param_1 & 0xfffffffe | 0x80000000);
    }
    FUN_1000af04(*param_1);
    FUN_1000a04c();
                    /* WARNING: Could not recover jumptable at 0x10002acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10002aa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


//===== FUN_10002ad0 @ 10002ad0  size=132

undefined4 FUN_10002ad0(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)param_1 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    FUN_1000b9a4(*(undefined4 *)(param_1 + 0x52c),param_2);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x530);
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x534);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x538);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x53c);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x540);
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x544);
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x548);
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x54c);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x550);
    uVar1 = 0;
  }
  return uVar1;
}


//===== FUN_10002b54 @ 10002b54  size=88

void FUN_10002b54(uint param_1)

{
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    FUN_1000b9c8(*(undefined4 *)(param_1 + 0x52c));
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x534) = 0;
    *(undefined4 *)(param_1 + 0x538) = 0;
    *(undefined4 *)(param_1 + 0x53c) = 0;
    *(undefined4 *)(param_1 + 0x540) = 0;
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined4 *)(param_1 + 0x548) = 0;
    *(undefined4 *)(param_1 + 0x54c) = 0;
    *(undefined4 *)(param_1 + 0x550) = 0;
  }
  return;
}


//===== FUN_10002bac @ 10002bac  size=116

void FUN_10002bac(int param_1,int param_2,short param_3)

{
  undefined2 uVar1;
  int local_10;
  
  local_10 = param_2;
  if (param_2 != 0) {
    SUSTANDARD_6(param_1 + 0x4c,&local_10,4);
    *(undefined4 *)(param_1 + 0xc) = 0;
    **(undefined4 **)(param_1 + 100) = 0;
    **(undefined4 **)(param_1 + 0x68) = 0;
  }
  if (param_3 != 0) {
    uVar1 = FUN_1000a6e8(param_3);
    *(undefined2 *)(param_1 + 0x4a) = uVar1;
  }
  *(undefined2 *)(param_1 + 0x48) = 0x800;
  return;
}


//===== FUN_10002c20 @ 10002c20  size=92

void FUN_10002c20(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  local_10 = 0;
  while( true ) {
    iVar1 = FUN_1000c490(param_2 + 8,&local_10);
    if ((iVar1 == -0x1b56) || (local_10 == 0)) break;
    FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c));
  }
  FUN_1000a1ec(param_2);
  return;
}


//===== FUN_10002c80 @ 10002c80  size=64

undefined4 * FUN_10002c80(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1000a0a0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_1000c3b8(puVar1 + 2,0);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}


//===== FUN_10002cc8 @ 10002cc8  size=108

undefined4 FUN_10002cc8(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_1000b334(*(undefined4 *)(param_1 + 0x52c),&local_c,param_2 + 0x14,1,1);
  if ((iVar1 == 0) && (iVar1 = FUN_1000bc88(local_c,0x10), iVar1 == 0)) {
    FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_c);
    local_c = 0;
  }
  return local_c;
}


//===== FUN_10002d34 @ 10002d34  size=8

undefined4 FUN_10002d34(int param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  iVar1 = FUN_1000b334(*(undefined4 *)(param_1 + 0x52c),&uStack_c,0x380,1,1);
  if ((iVar1 == 0) && (iVar1 = FUN_1000bc88(uStack_c,0x10), iVar1 == 0)) {
    FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),uStack_c);
    uStack_c = 0;
  }
  return uStack_c;
}


//===== FUN_10002d3c @ 10002d3c  size=52

undefined4 FUN_10002d3c(int param_1)

{
  undefined4 local_8 [2];
  
  FUN_1000b334(*(undefined4 *)(param_1 + 0x52c),local_8,0x380,0,1);
  return local_8[0];
}


//===== FUN_10002d70 @ 10002d70  size=84

int FUN_10002d70(void)

{
  int iVar1;
  undefined auStack_14 [8];
  int local_c;
  int local_8;
  
  iVar1 = SUSTANDARD_4(&local_c,auStack_14);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = local_8 / 1000 + local_c * 1000;
  }
  return iVar1;
}


//===== FUN_10002dc8 @ 10002dc8  size=300

undefined4 FUN_10002dc8(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  sVar1 = FUN_1000c400(*(int *)(param_1 + 100) + 8);
  if (sVar1 == 0) {
    uVar7 = 0;
  }
  else {
    iVar2 = FUN_1000c858(*(int *)(param_1 + 100) + 8);
    do {
      do {
        iVar6 = iVar2;
        if (*(int *)(param_1 + 100) + 8 == iVar6) {
          return 0;
        }
        iVar2 = FUN_1000c860(iVar6);
        iVar3 = FUN_1000bd4c(iVar6);
        iVar4 = FUN_1000bd38(iVar6);
        iVar5 = FUN_1000bd60(iVar6);
      } while (param_2 < (uint)(iVar3 + iVar4 + iVar5));
      iVar3 = FUN_1000bd9c(iVar6);
      if (*(int *)(param_1 + 0x524) < iVar3) {
        uVar7 = 300;
        goto LAB_10002dfc;
      }
      iVar3 = FUN_1000c4d4(*(int *)(param_1 + 100) + 8,iVar6);
      if (iVar3 != 0) break;
      FUN_1000c7bc(iVar6,0x400);
      iVar3 = FUN_1000bd60(iVar6);
      FUN_1000bd68(iVar6,iVar3 + 200);
      FUN_1000c7d8(iVar6,0x1000);
      FUN_1000bdb8(iVar6,0);
      iVar6 = FUN_1000c468(*(int *)(param_1 + 0x6c) + 8,iVar6);
    } while (iVar6 == 0);
    uVar7 = 200;
LAB_10002dfc:
    *(undefined4 *)(param_1 + 0x518) = uVar7;
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


//===== FUN_10002ef4 @ 10002ef4  size=104

void FUN_10002ef4(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_1000c7a0(param_1,0x2000);
  if (iVar2 == 0) {
    *(ushort *)(param_1 + 0x2c) = *(ushort *)(param_1 + 0x2c) | 0x4000;
    *(undefined4 *)(param_1 + 0x38) = param_2;
  }
  else {
    iVar2 = FUN_1000a6e8(*(undefined2 *)(param_1 + 0x2c));
    uVar1 = FUN_1000a6e8((iVar2 << 0x10 | 0x40000000U) >> 0x10);
    *(undefined2 *)(param_1 + 0x2c) = uVar1;
    uVar3 = FUN_1000a6cc(param_2);
    *(undefined4 *)(param_1 + 0x38) = uVar3;
  }
  return;
}


//===== FUN_10002f5c @ 10002f5c  size=160

undefined4 FUN_10002f5c(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 & 1) != 0) {
    uVar1 = 0xffffffff;
    if ((param_2 & 0x21) != 0) {
      uVar1 = 0x20;
    }
    if ((param_2 & 0xe) != 0) {
      uVar1 = 8;
    }
  }
  if ((param_1 & 2) != 0) {
    if ((param_2 & 6) != 0) {
      uVar1 = 4;
    }
    if ((param_2 & 0x18) != 0) {
      uVar1 = 0x10;
    }
  }
  if ((param_1 & 4) != 0) {
    if ((param_2 & 6) != 0) {
      uVar1 = 4;
    }
    if ((param_2 & 0x18) != 0) {
      uVar1 = 0x10;
    }
  }
  if ((param_1 & 0x20) != 0) {
    if ((param_2 & 0x21) != 0) {
      uVar1 = 0x20;
    }
    if ((param_2 & 0xe) != 0) {
      uVar1 = 8;
    }
  }
  if (((param_1 & 8) != 0) && ((param_2 & 6) != 0)) {
    uVar1 = 8;
  }
  if (((param_1 & 0x10) != 0) && ((param_2 & 6) != 0)) {
    uVar1 = 0x10;
  }
  return uVar1;
}


//===== FUN_10002ffc @ 10002ffc  size=1356

int FUN_10002ffc(int param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 local_20;
  
  iVar4 = FUN_1000c400(*(int *)(param_1 + 0x6c) + 8);
  if (0x10000 < (uint)(iVar4 * 0x10000)) {
    uVar5 = FUN_1000c858(*(int *)(param_1 + 0x6c) + 8);
    iVar4 = FUN_1000c64c(*(int *)(param_1 + 0x6c) + 8,uVar5);
    if (iVar4 == 0) {
      iVar4 = FUN_1000c7a0(uVar5,0x1000);
      uVar6 = uVar5;
      if (iVar4 == 0) {
        do {
          local_20 = FUN_1000c860(uVar6);
          iVar4 = FUN_1000c64c(*(int *)(param_1 + 0x6c) + 8,local_20);
          if (iVar4 != 0) break;
          iVar4 = FUN_1000c7a0(local_20,0x1000);
          uVar6 = local_20;
        } while (iVar4 == 0);
        iVar4 = FUN_1000c64c(*(int *)(param_1 + 0x6c) + 8,local_20);
        if (iVar4 == 0) {
          uVar6 = FUN_1000bdb0(local_20);
          FUN_1000bdb8(uVar5,uVar6);
          FUN_1000c7bc(uVar5,0x1000);
          FUN_1000c7d8(local_20,0x1000);
          iVar4 = FUN_1000c7a0(local_20,0x200);
          if (iVar4 != 0) {
            iVar4 = FUN_1000c4d4(*(int *)(param_1 + 0x6c) + 8,local_20);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_20);
            if (iVar4 != 0) {
              return iVar4;
            }
          }
        }
      }
      iVar4 = FUN_1000c7a0(uVar5,0x2000);
      if (iVar4 == 0) {
        iVar4 = FUN_1000c7a0(uVar5,0x200);
        if (iVar4 != 0) {
          local_20 = FUN_1000c860(uVar5);
          iVar4 = FUN_1000c7a0(local_20,0x1000);
          if (iVar4 == 0) {
            uVar6 = FUN_1000bdb0(uVar5);
            FUN_1000bdb8(local_20,uVar6);
            FUN_1000c7bc(local_20,0x1000);
            iVar4 = FUN_1000c4d4(*(int *)(param_1 + 0x6c) + 8,uVar5);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),uVar5);
            uVar5 = local_20;
            if (iVar4 != 0) {
              return iVar4;
            }
          }
        }
        iVar4 = FUN_1000c7a0(uVar5,0x2000);
        if ((iVar4 == 0) && (iVar4 = FUN_1000c7a0(uVar5,0x200), iVar4 == 0)) {
          local_20 = uVar5;
          uVar7 = FUN_1000c7bc(uVar5,0);
          uVar7 = uVar7 & 0xffff;
          uVar12 = 4;
          while( true ) {
            local_20 = FUN_1000c860(local_20);
            iVar4 = FUN_1000c64c(*(int *)(param_1 + 0x6c) + 8,local_20);
            if (iVar4 != 0) break;
            iVar4 = FUN_1000c7a0(local_20,0x200);
            if ((iVar4 == 0) && (iVar4 = FUN_1000c7a0(local_20,0x2000), iVar4 == 0)) {
              iVar4 = FUN_1000c7a0(local_20,0x1000);
              if (iVar4 != 0) break;
              sVar2 = FUN_1000c7bc(local_20);
              uVar7 = FUN_10002f5c((int)(short)uVar7,(int)sVar2);
              if (uVar7 == 0xffffffff) break;
              uVar8 = FUN_1000c81c(local_20);
              uVar9 = FUN_1000c81c(uVar5);
              if (0x37f < (int)(uVar12 + (uVar8 & 0xffff) + (uVar9 & 0xffff))) break;
              uVar8 = FUN_1000c81c(local_20);
              uVar12 = uVar12 + (uVar8 & 0xffff);
            }
          }
          iVar4 = FUN_1000bcdc(uVar5,uVar12 & 0xffff);
          if ((iVar4 == 0) && (sVar2 = FUN_1000c7f8(uVar5), sVar2 != 2)) {
            iVar4 = FUN_1000c81c(uVar5);
            iVar4 = FUN_1000b334(*(undefined4 *)(param_1 + 0x52c),&local_20,iVar4 + uVar12 & 0xffff,
                                 1,1);
            if (iVar4 == 0) {
              iVar4 = FUN_1000c840(uVar5);
              iVar10 = FUN_1000c840(local_20);
              if ((uint)(iVar4 << 0x10) < (uint)(iVar10 << 0x10)) {
                iVar4 = FUN_1000c528(*(int *)(param_1 + 0x6c) + 8,uVar5,local_20);
                if (iVar4 != 0) {
                  return iVar4;
                }
                iVar4 = FUN_1000bf40(uVar5,local_20);
                if (iVar4 != 0) {
                  return iVar4;
                }
                iVar4 = FUN_1000c4d4(*(int *)(param_1 + 0x6c) + 8,uVar5);
                if (iVar4 != 0) {
                  return iVar4;
                }
                FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),uVar5);
                uVar5 = local_20;
              }
              else {
                FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_20);
              }
            }
          }
          bVar1 = 0 < (int)uVar12;
          local_20 = uVar5;
          if (bVar1) {
            bVar1 = true;
          }
          while (bVar1) {
            local_20 = FUN_1000c860(local_20);
            iVar4 = FUN_1000c64c(*(int *)(param_1 + 0x6c) + 8,local_20);
            if (iVar4 != 0) break;
            iVar4 = FUN_1000c7a0(local_20,0x200);
            if ((iVar4 == 0) && (iVar4 = FUN_1000c7a0(local_20,0x2000), iVar4 == 0)) {
              iVar4 = FUN_1000c7a0(local_20,0x1000);
              if (iVar4 != 0) break;
              sVar2 = FUN_1000c7bc(uVar5,0);
              sVar3 = FUN_1000c7bc(local_20,0);
              uVar7 = FUN_10002f5c((int)sVar2,(int)sVar3);
              if ((uVar7 == 0xffffffff) || (iVar4 = FUN_1000bec0(uVar5,local_20), iVar4 == -0x1f3e))
              break;
              if (iVar4 != 0) {
                return iVar4;
              }
              iVar4 = FUN_1000c4d4(*(int *)(param_1 + 0x6c) + 8,local_20);
              if (iVar4 != 0) {
                return iVar4;
              }
              iVar4 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_20);
              if (iVar4 != 0) {
                return iVar4;
              }
              FUN_1000c7d8(uVar5,0x3f);
              FUN_1000c7bc(uVar5,uVar7 & 0xffff);
              local_20 = uVar5;
            }
          }
          iVar4 = FUN_1000c7a0(uVar5,0x20);
          if ((((iVar4 != 0) || (iVar4 = FUN_1000c7a0(uVar5,4), iVar4 != 0)) ||
              (iVar4 = FUN_1000c7a0(uVar5,8), iVar4 != 0)) ||
             (iVar4 = FUN_1000c7a0(uVar5,0x10), iVar4 != 0)) {
            puVar11 = (ushort *)FUN_1000bdd8(uVar5);
            *puVar11 = *puVar11 | 0x800;
          }
        }
      }
    }
  }
  return 0;
}


//===== FUN_1000354c @ 1000354c  size=84

void FUN_1000354c(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)FUN_1000bc88(param_2,0x10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x6010;
    uVar2 = FUN_1000bdb0(param_2);
    *(undefined4 *)(puVar1 + 6) = uVar2;
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(puVar1 + 4) = 0;
    puVar1[1] = 0;
  }
  return;
}


//===== FUN_100035a4 @ 100035a4  size=800

void FUN_100035a4(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_28;
  int local_24;
  ushort local_20 [4];
  undefined4 local_18;
  
  sVar1 = FUN_1000c400(param_1[0x1b] + 8);
  if (sVar1 != 0) {
    iVar3 = FUN_10002ffc(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_1000c490(param_1[0x1b] + 8,&local_24);
      if (iVar3 == 0) {
        iVar3 = FUN_1000c7a0(local_24,0x1000);
        if (iVar3 != 0) {
          iVar3 = FUN_1000c7a0(local_24,0x200);
          if (iVar3 != 0) {
            FUN_1000354c(param_1,local_24);
          }
          uVar4 = FUN_1000bdb0(local_24);
          FUN_10002ef4(local_24,uVar4);
        }
        iVar3 = param_1[0x1b];
        uVar5 = FUN_1000c81c(local_24);
        uVar5 = EUSER_1616(param_1[0x10] + (uVar5 & 0xffff) + 0x1f);
        if (uVar5 < 0x12) {
          uVar4 = 0x11;
        }
        else {
          uVar5 = FUN_1000c81c(local_24);
          uVar4 = EUSER_1616(param_1[0x10] + (uVar5 & 0xffff) + 0x1f);
        }
        *(undefined4 *)(iVar3 + 4) = uVar4;
        iVar3 = FUN_1000c7a0(local_24,0x8000);
        if (iVar3 != 0) {
          iVar3 = FUN_1000c7a0(local_24,0x2000);
          if (iVar3 == 0) {
            if ((*(ushort *)(local_24 + 0x2c) & 0x8000) == 0) {
              iVar3 = FUN_1000bdd8(local_24);
              SUSTANDARD_6(local_20,iVar3,0x10);
              do {
                if ((local_20[0] & 0x8000) != 0) break;
                iVar3 = FUN_1000c04c(local_24,iVar3,local_20);
              } while (iVar3 != 0);
              if (iVar3 != 0) {
                iVar7 = *(int *)param_1[0x19];
                *(int *)param_1[0x19] = iVar7 + 1;
                local_18 = FUN_1000bdcc(local_24,iVar7);
                *(int *)(param_1[0x19] + 4) = *(int *)(param_1[0x19] + 4) + 1;
                SUSTANDARD_6(iVar3,local_20,0x10);
              }
            }
            else {
              iVar3 = *(int *)param_1[0x19];
              *(int *)param_1[0x19] = iVar3 + 1;
              uVar4 = FUN_1000bdcc(local_24,iVar3);
              *(undefined4 *)(local_24 + 0x34) = uVar4;
              *(int *)(param_1[0x19] + 4) = *(int *)(param_1[0x19] + 4) + 1;
            }
          }
          FUN_1000bd54(local_24,param_2);
          uVar5 = FUN_1000c81c(local_24);
          iVar3 = EUSER_1616(param_1[0x10] + (uVar5 & 0xffff) + 0x1f);
          FUN_1000bd40(local_24,iVar3 + param_1[0x147]);
        }
        iVar3 = FUN_1000c7a0(local_24,0x2000);
        if (iVar3 == 0) {
          FUN_1000c0c0(local_24);
          local_28 = FUN_1000a6cc(0xba476611);
          FUN_1000be14(local_24,&local_28,4);
          FUN_1000c7bc(local_24,0x2000);
        }
        uVar4 = FUN_1000bdd8(local_24);
        uVar2 = FUN_1000c81c(local_24);
        uVar5 = FUN_1000aa4c(*param_1,uVar4,uVar2,0,param_1 + 0x12,0x1c);
        uVar6 = FUN_1000c81c(local_24);
        if (uVar5 == (uVar6 & 0xffff)) {
          iVar3 = FUN_1000c7a0(local_24,0x8000);
          if (iVar3 == 0) {
            iVar3 = FUN_1000b7d4(param_1[0x14b],local_24);
          }
          else {
            iVar3 = FUN_1000c468(param_1[0x19] + 8,local_24);
          }
          if (iVar3 == 0) {
            *(undefined4 *)param_1[0x1b] = param_2;
          }
        }
        else {
          param_1[0x146] = 500;
        }
      }
    }
    else {
      param_1[0x146] = 0x1f5;
    }
  }
  return;
}


//===== FUN_100038cc @ 100038cc  size=688

int FUN_100038cc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_34;
  ushort local_30 [4];
  uint local_28;
  
  uVar7 = 0;
  if ((*(byte *)(param_1 + 0x2d) & 0x40) != 0) {
    FUN_1000a548(param_2,*(undefined4 *)(param_2 + 100),*(undefined4 *)(param_1 + 0x38));
    FUN_1000bdb8(param_1,*(undefined4 *)(param_1 + 0x38));
  }
  if ((*(ushort *)(param_1 + 0x2c) & 0x8000) == 0) {
    bVar8 = *(uint *)(param_2 + 0x10) <= *(uint *)(param_1 + 0x34);
    if (bVar8) {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_1 + 0x34);
    }
    iVar4 = param_2 + 0x74;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x34);
    FUN_1000a2f8(param_2,*(undefined4 *)(param_2 + 0x6c),uVar7);
    bVar8 = **(uint **)(param_2 + 0x68) <= uVar7;
    if (bVar8) {
      FUN_1000bdcc(param_1,uVar7);
    }
    iVar4 = *(int *)(param_2 + 0x68) + 4;
  }
  if ((!bVar8) || (iVar4 = FUN_1000c468(iVar4,param_1), iVar4 == 0)) {
    if ((*(byte *)(param_1 + 0x2d) & 8) != 0) {
      iVar4 = FUN_1000bdd8(param_1);
      uVar2 = *(ushort *)(param_1 + 0x2c) & 0x3ff;
      iVar6 = 0;
      do {
        iVar4 = iVar4 + uVar2;
        uVar2 = FUN_1000bc4c(param_1);
        if (uVar2 < iVar4 + 0x10U) break;
        SUSTANDARD_6(local_30,iVar4,0x10);
        uVar1 = local_28;
        uVar2 = local_30[0] & 0xffff03ff;
        if ((local_30[0] & 0x8000) == 0) {
          if (*(uint *)(param_2 + 0x10) <= local_28) {
            *(uint *)(param_2 + 0x10) = local_28;
            puVar5 = (uint *)(param_2 + 0x74);
LAB_10003a78:
            iVar3 = FUN_1000b334(*(undefined4 *)(param_2 + 0x52c),&local_34,uVar2,1,0);
            if (iVar3 < 0) {
              if (param_2 == 0) {
                return iVar3;
              }
              if (*(undefined4 **)(param_2 + 0x638) == (undefined4 *)0x0) {
                return iVar3;
              }
              **(undefined4 **)(param_2 + 0x638) = 0x1772;
              return iVar3;
            }
            iVar3 = FUN_1000be14(local_34,iVar4,uVar2);
            if (iVar3 < 0) {
              if (param_2 == 0) {
                return iVar3;
              }
              if (*(undefined4 **)(param_2 + 0x638) == (undefined4 *)0x0) {
                return iVar3;
              }
              **(undefined4 **)(param_2 + 0x638) = 0x1773;
              return iVar3;
            }
            FUN_1000bdcc(local_34,uVar7);
            iVar3 = FUN_1000c468(puVar5,local_34);
            if (iVar3 != 0) {
              if (param_2 == 0) {
                return iVar3;
              }
              if (*(undefined4 **)(param_2 + 0x638) == (undefined4 *)0x0) {
                return iVar3;
              }
              **(undefined4 **)(param_2 + 0x638) = 0x1774;
              return iVar3;
            }
          }
        }
        else {
          if (uVar7 == 0) {
            FUN_1000a2f8(param_2,*(undefined4 *)(param_2 + 0x6c),local_28);
            uVar7 = uVar1;
          }
          if (**(uint **)(param_2 + 0x68) <= uVar7) {
            puVar5 = *(uint **)(param_2 + 0x68) + 1;
            goto LAB_10003a78;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x38);
    }
    FUN_1000c82c(param_1,*(ushort *)(param_1 + 0x2c) & 0x3ff);
    if ((bVar8) || (iVar4 = FUN_1000b7d4(*(undefined4 *)(param_2 + 0x52c),param_1), iVar4 == 0)) {
      iVar4 = 0;
    }
  }
  else if ((param_2 != 0) && (*(undefined4 **)(param_2 + 0x638) != (undefined4 *)0x0)) {
    **(undefined4 **)(param_2 + 0x638) = 0x1771;
  }
  return iVar4;
}


//===== FUN_10003b8c @ 10003b8c  size=116

int FUN_10003b8c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_c;
  
  do {
    sVar1 = FUN_1000c400(param_1 + 0x74);
    if ((sVar1 == 0) || (iVar2 = FUN_1000c490(param_1 + 0x74,&local_c), iVar2 == -0x1b56)) {
      return 0;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10005064(param_1,local_c);
    iVar2 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_c);
  } while (iVar2 == 0);
  return iVar2;
}


//===== FUN_10003c04 @ 10003c04  size=260

void FUN_10003c04(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  FUN_10002bac(param_1,*(undefined4 *)(param_1 + 0x50c),*(undefined2 *)(param_1 + 0x510));
  uVar3 = *(uint *)(param_1 + 0x94);
  *(uint *)(param_1 + 0x94) =
       (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (int)(uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18;
  iVar1 = FUN_10002d34(param_1);
  if (((iVar1 != 0) && (iVar2 = FUN_1000be14(iVar1,param_1 + 0x90,uVar3 + 0x128), iVar2 == 0)) &&
     (iVar2 = FUN_1000bc88(iVar1,0xe), iVar2 != 0)) {
    iVar4 = iVar1 + uVar3 + 0x164;
    FUN_1000da48(iVar4);
    FUN_1000da74(iVar4,0x4d52,*(undefined4 *)(param_1 + 0x524));
    FUN_1000da74(iVar4,0x4c43,*(undefined4 *)(param_1 + 0x51c));
    iVar2 = FUN_1000db88(iVar4);
    FUN_1000dbcc(iVar4);
    FUN_1000a3c4(param_1,iVar1,0x3000,uVar3 + 0x128 + iVar2 & 0xffff,1,0);
  }
  return;
}


//===== FUN_10003d10 @ 10003d10  size=176

void FUN_10003d10(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x8c);
  if (uVar3 == 2) {
    if (*(uint *)(param_1 + 0x508) <= *(int *)(param_1 + 0x88) + 500U) {
      return;
    }
    sVar1 = FUN_1000c400(*(int *)(param_1 + 0x6c) + 8);
    if (sVar1 == 0) {
      FUN_10003c04(param_1);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x508);
      *(undefined4 *)(param_1 + 0x8c) = 3;
      return;
    }
    iVar4 = *(int *)(param_1 + 0x88);
    iVar2 = *(int *)(param_1 + 0x528);
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x88);
    iVar2 = *(int *)(param_1 + 0x528);
  }
  else {
    if (uVar3 != 3) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x528);
    iVar2 = *(int *)(param_1 + 0x88);
  }
  if ((uint)(iVar4 + iVar2) < *(uint *)(param_1 + 0x508)) {
    FUN_10004acc(param_1);
  }
  return;
}


//===== FUN_10003dc0 @ 10003dc0  size=1176

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_10003dc0(uint *param_1)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r4;
  bool bVar6;
  uint uVar7;
  uint local_60 [8];
  uint auStack_40 [2];
  undefined auStack_38 [2];
  short local_36;
  uint local_34;
  
  local_60[2] = 0;
  if ((int)param_1 < 1) {
    return 0xffffffff;
  }
  if (((uint)param_1 & 1) != 0) {
    param_1 = (uint *)((uint)param_1 & 0xfffffffe | 0x80000000);
  }
  SUSTANDARD_2(local_60 + 8,8);
  SUSTANDARD_2(local_60 + 6,8);
  uVar3 = param_1[1] >> 5;
  local_60[uVar3 + 8] = local_60[uVar3 + 8] | 1 << (param_1[1] & 0x1f);
  local_60[4] = 0;
  local_60[5] = 0;
  uVar3 = FUN_10002d70();
  param_1[0x142] = uVar3;
  FUN_10003d10(param_1);
  if (param_1[0x146] == 0) {
    uVar7 = param_1[1] + 10;
    sVar2 = FUN_1000c400(param_1[0x1b] + 8);
    if (sVar2 == 0) {
      param_1[0x153] = param_1[0x153] + 1;
    }
    else {
      param_1[0x151] = param_1[0x151] + 1;
      uVar4 = FUN_1000c858(param_1[0x1b] + 8);
      iVar5 = FUN_1000c7a0(uVar4,0x1000);
      if ((iVar5 == 0) &&
         ((uVar3 <= (uint)(*(int *)param_1[0x1b] + ((int *)param_1[0x1b])[1]) ||
          (iVar5 = FUN_1000c400(param_1[0x19] + 8), 0x90000 < (uint)(iVar5 * 0x10000))))) {
        param_1[0x152] = param_1[0x152] + 1;
      }
      else {
        if (uVar7 <= *param_1) {
          uVar7 = *param_1 + 1;
        }
        uVar1 = *param_1 >> 5;
        local_60[uVar1 + 6] = local_60[uVar1 + 6] | 1 << (*param_1 & 0x1f);
      }
    }
    iVar5 = FUN_1000ac90(uVar7,local_60 + 8,local_60 + 6,0,local_60 + 4);
    if (0 < iVar5) {
      if (((int)local_60[(*param_1 >> 5) + 6] >> (*param_1 & 0x1f) & 1U) != 0) {
        param_1[0x154] = param_1[0x154] + 1;
        FUN_100035a4(param_1,uVar3);
        if (param_1[0x146] != 0) {
          if (param_1 == (uint *)0x0) {
            return 0x27;
          }
          if ((uint *)param_1[0x18e] == (uint *)0x0) {
            return 0x27;
          }
          *(uint *)param_1[0x18e] = param_1[0x146];
          return 0x27;
        }
      }
      uVar7 = param_1[1];
      if (((int)local_60[(uVar7 >> 5) + 8] >> (uVar7 & 0x1f) & 1U) == 0) {
        param_1[0x150] = param_1[0x150] + 1;
      }
      else {
        param_1[0x14c] = param_1[0x14c] + 1;
        iVar5 = FUN_1000ac38(uVar7,1,local_60 + 3);
        if (iVar5 != 0) {
          local_60[3] = 0x380;
        }
        if (0x380 < (int)local_60[3]) {
          local_60[3] = 0x380;
        }
        iVar5 = FUN_1000b334(param_1[0x14b],local_60 + 2,local_60[3] & 0xffff,1,0);
        if (iVar5 == 0) {
          local_60[1] = 0x1c;
          uVar4 = FUN_1000bde0(local_60[2]);
          unaff_r4 = FUN_1000ab84(param_1[1],local_60[2] + 0x2c,uVar4,0,auStack_38,local_60 + 1);
          bVar6 = true;
          param_1[0x14e] = param_1[0x14e] + 1;
          if ((local_34 != param_1[0x13]) || (local_36 != *(short *)((int)param_1 + 0x4a))) {
            bVar6 = false;
          }
          if (unaff_r4 < 0x14) {
            bVar6 = false;
          }
          if (bVar6) {
            FUN_1000c7bc(local_60[2],0x4000);
            unaff_r4 = unaff_r4 - 4;
            SUSTANDARD_6(local_60,local_60[2] + 0x2c + unaff_r4,4);
            uVar7 = (local_60[0] & 0xff00) << 8 | local_60[0] << 0x18 |
                    (local_60[0] & 0xff0000) >> 8;
            local_60[0] = uVar7 | local_60[0] >> 0x18;
            if (uVar7 == 0xba476600) {
              FUN_1000c82c(local_60[2],unaff_r4 & 0xffff);
              iVar5 = FUN_1000c1d4(local_60[2]);
              if (iVar5 != 0) {
                bVar6 = false;
              }
            }
            else {
              bVar6 = false;
            }
          }
          if (!bVar6) {
            FUN_1000b7d4(param_1[0x14b],local_60[2]);
            param_1[0x14f] = param_1[0x14f] + 1;
            local_60[2] = 0;
          }
        }
        else {
          param_1[0x14d] = param_1[0x14d] + 1;
        }
      }
    }
    if ((local_60[2] == 0) || (iVar5 = FUN_100038cc(local_60[2],param_1,uVar3,unaff_r4), iVar5 == 0)
       ) {
      iVar5 = FUN_1000a608(param_1);
      if (iVar5 == 0) {
        iVar5 = FUN_10003b8c(param_1);
        if (iVar5 == 0) {
          iVar5 = FUN_10002dc8(param_1,uVar3);
          if (iVar5 == 0) {
            return 0;
          }
          if ((param_1 != (uint *)0x0) && ((uint *)param_1[0x18e] != (uint *)0x0)) {
            *(uint *)param_1[0x18e] = param_1[0x146];
          }
        }
        else if ((param_1 != (uint *)0x0) && ((int *)param_1[0x18e] != (int *)0x0)) {
          *(int *)param_1[0x18e] = iVar5 + 8000;
        }
      }
      else if ((param_1 != (uint *)0x0) && ((int *)param_1[0x18e] != (int *)0x0)) {
        *(int *)param_1[0x18e] = iVar5 + 7000;
      }
    }
  }
  else if ((param_1 != (uint *)0x0) && ((uint *)param_1[0x18e] != (uint *)0x0)) {
    *(uint *)param_1[0x18e] = param_1[0x146];
  }
  return 0x27;
}


//===== FUN_1000425c @ 1000425c  size=36

void FUN_1000425c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004280 @ 10004280  size=164

void FUN_10004280(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004324 @ 10004324  size=196

void FUN_10004324(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x24) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_100043e8 @ 100043e8  size=68

void FUN_100043e8(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = param_1[1];
  param_1[1] = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_1000442c @ 1000442c  size=36

void FUN_1000442c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004450 @ 10004450  size=68

void FUN_10004450(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004494 @ 10004494  size=164

void FUN_10004494(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004538 @ 10004538  size=100

void FUN_10004538(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_1000459c @ 1000459c  size=112

void FUN_1000459c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = param_1[1];
  uVar1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  param_1[1] = uVar1;
  if (uVar1 == 0x4e414d45) {
    return;
  }
  uVar1 = param_1[2];
  param_1[2] = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004610 @ 10004610  size=80

void FUN_10004610(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  *(uint *)(param_1 + 8) = uVar1;
  if (uVar1 == 0x4e414d45) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xc) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004664 @ 10004664  size=100

void FUN_10004664(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = param_1[1];
  param_1[1] = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = param_1[2];
  param_1[2] = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (int)(uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_100046c8 @ 100046c8  size=96

void FUN_100046c8(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004450(iVar2);
      iVar2 = iVar2 + (*(int *)(iVar2 + 0x14) + 0x1bU & 0xfffffffc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_10004728 @ 10004728  size=68

void FUN_10004728(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_1000476c @ 1000476c  size=80

void FUN_1000476c(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar1 = param_1 + 0xc;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 8); iVar2 = iVar2 + 1) {
    FUN_10004728(iVar1);
    iVar1 = iVar1 + (*(int *)(iVar1 + 0x18) + 0x1fU & 0xfffffffc);
  }
  return;
}


//===== FUN_100047bc @ 100047bc  size=76

void FUN_100047bc(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004538(iVar2);
      iVar2 = iVar2 + 0x1c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_10004808 @ 10004808  size=76

void FUN_10004808(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004494(iVar2);
      iVar2 = iVar2 + 0x24;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_10004854 @ 10004854  size=76

void FUN_10004854(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004494(iVar2);
      iVar2 = iVar2 + 0x24;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_100048a0 @ 100048a0  size=76

void FUN_100048a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004324(iVar2);
      iVar2 = iVar2 + 0x28;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_100048ec @ 100048ec  size=76

void FUN_100048ec(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_10004280(iVar2);
      iVar2 = iVar2 + 0x24;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_10004938 @ 10004938  size=72

void FUN_10004938(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  FUN_1000442c();
  puVar2 = param_1 + 1;
  uVar3 = *param_1;
  if ((uVar3 < 0xe0) && (iVar1 = 0, 0 < (int)uVar3)) {
    do {
      FUN_1000442c(puVar2);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar3);
  }
  return;
}


//===== FUN_10004980 @ 10004980  size=36

void FUN_10004980(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_100049a4 @ 100049a4  size=132

void FUN_100049a4(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) =
       (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004a28 @ 10004a28  size=96

void FUN_10004a28(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10004664();
  iVar2 = param_1 + 0xc;
  if ((*(int *)(param_1 + 8) < 0x37d) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      FUN_100049a4(iVar2);
      iVar2 = iVar2 + (*(int *)(iVar2 + 0x1c) + 0x23U & 0xfffffffc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


//===== FUN_10004a88 @ 10004a88  size=68

void FUN_10004a88(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  uVar1 = param_1[1];
  param_1[1] = (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
  return;
}


//===== FUN_10004acc @ 10004acc  size=128

void FUN_10004acc(int param_1)

{
  int *piVar1;
  undefined local_18;
  undefined local_17;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0x27;
  local_10 = 0;
  local_14 = 8;
  local_12 = 0x1000;
  local_17 = 0;
  local_16 = 0;
  local_c = 0;
  piVar1 = *(int **)(param_1 + 0x5c4);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10004b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x78))(piVar1,&local_18);
  return;
}


//===== FUN_10004b4c @ 10004b4c  size=188

void FUN_10004b4c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined local_20;
  undefined local_1f;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0x27;
  local_18 = *(undefined4 *)(param_2 + 0x30);
  local_1c = 8;
  local_1a = 0x1000;
  local_1f = 0;
  local_1e = 0;
  local_14 = 0;
  uVar1 = *(uint *)(param_2 + 0x40);
  FUN_10002bac(param_1,0,*(undefined2 *)(param_2 + 0x3c),*(undefined *)(param_2 + 0x3c),1,
               (uVar1 & 0xff00) << 8 | uVar1 << 0x18 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18);
  piVar2 = *(int **)(param_1 + 0x5c4);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10004bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x78))(piVar2,&local_20);
  return;
}


//===== FUN_10004c08 @ 10004c08  size=564

undefined4 FUN_10004c08(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined local_24;
  undefined local_23;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = SUSTANDARD_15(param_1 + 0x490);
  iVar2 = FUN_1000029c(param_2 + 0x3c,param_1 + 0x490,(*(ushort *)(param_2 + 0x2c) & 0x3ff) - 0x10,
                       uVar1,0x140);
  iVar3 = SUSTANDARD_11(iVar2,param_1 + 0x4b8);
  if (iVar3 == 0) {
    FUN_10002bac(param_1,0,
                 (*(uint *)(iVar2 + 0x30) & 0xff0000) >> 8 | *(uint *)(iVar2 + 0x30) >> 0x18);
    uVar5 = *(uint *)(iVar2 + 0x28);
    *(uint *)(iVar2 + 0x28) =
         (uVar5 & 0xff00) << 8 | uVar5 << 0x18 | (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18;
    uVar5 = *(uint *)(iVar2 + 0x38);
    *(uint *)(param_1 + 0x514) =
         (uVar5 & 0xff00) << 8 | uVar5 << 0x18 | (int)(uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18;
    *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(iVar2 + 0x28);
    uVar5 = *(uint *)(iVar2 + 0x2c);
    *(uint *)(param_1 + 0x510) =
         (uVar5 & 0xff00) << 8 | uVar5 << 0x18 | (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18;
    uVar5 = *(uint *)(iVar2 + 0x34);
    *(uint *)(param_1 + 0xb4) =
         (uVar5 & 0xff00) << 8 | uVar5 << 0x18 | (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18;
    SUSTANDARD_6(param_1 + 0xb8,iVar2 + 0x3c);
    uVar5 = *(uint *)(param_1 + 0xb4);
    *(uint *)(param_1 + 0xb4) =
         (uVar5 & 0xff00) << 8 | uVar5 << 0x18 | (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18;
    if (*(int *)(param_1 + 0x8c) != 3) {
      *(undefined4 *)(param_1 + 0x8c) = 2;
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x508);
    }
    *(undefined4 *)(param_1 + 0x524) = 6;
    *(undefined4 *)(param_1 + 0x51c) = 3000;
    *(undefined4 *)(param_1 + 0x528) = 100000;
    uVar1 = 0;
  }
  else {
    local_24 = 0x27;
    local_1c = *(undefined4 *)(param_2 + 0x30);
    local_20 = 8;
    local_1e = 0x1000;
    local_23 = 0;
    local_22 = 0;
    local_18 = 0;
    piVar4 = *(int **)(param_1 + 0x5c4);
    if (piVar4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10004cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*piVar4 + 0x78))(piVar4,&local_24);
      return uVar1;
    }
    FUN_10002bac(param_1,0,
                 (*(uint *)(iVar2 + 0x30) & 0xff0000) >> 8 | *(uint *)(iVar2 + 0x30) >> 0x18);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar1 = 1;
  }
  return uVar1;
}


//===== FUN_10004e40 @ 10004e40  size=548

void FUN_10004e40(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_a4 [2];
  undefined auStack_9c [128];
  
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x508);
  uVar2 = SUSTANDARD_15(param_1 + 0x4e0);
  puVar3 = (uint *)FUN_1000029c(param_2 + 0x3c,param_1 + 0x4e0,
                                (*(ushort *)(param_2 + 0x2c) & 0x3ff) - 0x10,uVar2,0x114);
  uVar6 = *puVar3;
  *puVar3 = (uVar6 & 0xff00) << 8 | uVar6 << 0x18 | (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18;
  uVar6 = puVar3[1];
  puVar3[1] = (uVar6 & 0xff00) << 8 | uVar6 << 0x18 | (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18;
  uVar6 = puVar3[0x22];
  puVar3[0x22] = (uVar6 & 0xff00) << 8 | uVar6 << 0x18 | (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18;
  uVar6 = puVar3[0x23];
  puVar3[0x23] = (uVar6 & 0xff00) << 8 | uVar6 << 0x18 | (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18;
  FUN_10002bac(param_1,0,*(undefined2 *)puVar3);
  uVar2 = SUSTANDARD_15(param_1 + 0x490);
  FUN_100024f8(puVar3 + 0x25,puVar3[0x22],param_1 + 0x490,uVar2,puVar3 + 2,puVar3[1]);
  iVar4 = FUN_10002d34(param_1);
  if (iVar4 != 0) {
    iVar5 = FUN_1000bc88(iVar4,0x88);
    if (iVar5 != 0) {
      SUSTANDARD_6(auStack_9c,puVar3 + 0x25,puVar3[0x23]);
      uVar6 = puVar3[0x23];
      local_a4[0] = (uVar6 & 0xff00) << 8 | uVar6 << 0x18 | (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18;
      uVar2 = SUSTANDARD_15(param_1 + 0x4e0);
      uVar1 = FUN_10000388(iVar5,local_a4,0x88,param_1 + 0x4e0,uVar2);
      iVar4 = FUN_1000a3c4(param_1,iVar4,0xb000,uVar1,0x41,0);
      if (iVar4 == 0) {
        SUSTANDARD_12(param_1 + 0x490,param_1 + 0x4e0);
        return;
      }
      if (param_1 == 0) {
        return;
      }
      if (*(undefined4 **)(param_1 + 0x638) == (undefined4 *)0x0) {
        return;
      }
      **(undefined4 **)(param_1 + 0x638) = 0x66;
      return;
    }
    FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar4);
  }
  if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
    **(undefined4 **)(param_1 + 0x638) = 0x65;
  }
  return;
}


//===== FUN_10005064 @ 10005064  size=3712

void FUN_10005064(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  bool bVar6;
  char local_24;
  bool bStack_23;
  ushort local_22;
  ushort local_20;
  short local_1e;
  undefined4 local_1c;
  uint local_18;
  
  puVar4 = (undefined4 *)0x0;
  local_24 = '\0';
  local_1c = *(undefined4 *)(param_2 + 0x30);
  local_20 = (*(ushort *)(param_2 + 0x2c) & 0x3ff) - 0x10;
  if ((*(ushort *)(param_2 + 0x2c) & 0x1000) == 0) {
    local_1e = 0;
  }
  else {
    local_1e = 0x1000;
  }
  bVar6 = (*(byte *)(param_2 + 0x2d) & 0x20) != 0;
  if (bVar6) {
    local_22 = 0;
  }
  else {
    local_22 = *(ushort *)(param_2 + 0x2e) >> 8;
  }
  bStack_23 = !bVar6;
  local_18 = (uint)(*(ushort *)(param_2 + 0x2e) >> 8);
  uVar5 = *(ushort *)(param_2 + 0x2e) & 0x7f;
  switch(uVar5) {
  case 3:
    if (*(int *)(param_1 + 0x554) != 0) {
      FUN_1000425c(param_2 + 0x3c);
      (**(code **)(**(int **)(param_1 + 0x554) + 8))
                (*(int **)(param_1 + 0x554),&local_24,param_2 + 0x3c);
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x564) != 0) {
      FUN_10004280(param_2 + 0x3c);
      (**(code **)(**(int **)(param_1 + 0x564) + 0x18))
                (*(int **)(param_1 + 0x564),&local_24,param_2 + 0x3c);
    }
    break;
  case 5:
    if ((*(byte *)(param_2 + 0x2d) & 0x10) == 0) {
      FUN_1000442c(param_2 + 0x3c);
      piVar1 = *(int **)(param_1 + 0x568);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    else {
      FUN_1000442c(param_2 + 0x3c);
      piVar1 = *(int **)(param_1 + 0x558);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    break;
  case 6:
    FUN_10004450(param_2 + 0x3c);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) == 0) {
      piVar1 = *(int **)(param_1 + 0x55c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    else {
      piVar1 = *(int **)(param_1 + 0x560);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    break;
  case 7:
    FUN_1000442c(param_2 + 0x3c);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) == 0) {
      piVar1 = *(int **)(param_1 + 0x56c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x20))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    else {
      piVar1 = *(int **)(param_1 + 0x570);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x24))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    break;
  case 8:
    FUN_1000459c(param_2 + 0x3c);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) == 0) {
      piVar1 = *(int **)(param_1 + 0x574);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    else {
      piVar1 = *(int **)(param_1 + 0x578);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(piVar1,&local_24,param_2 + 0x3c);
      }
    }
    break;
  case 9:
    puVar4 = (undefined4 *)(param_2 + 0x3c);
    FUN_1000459c(puVar4);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) != 0) {
      piVar1 = *(int **)(param_1 + 0x5b0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 100))(piVar1,&local_24,param_2 + 0x3c);
        return;
      }
      return;
    }
    goto LAB_10005ee4;
  case 10:
    puVar4 = (undefined4 *)(param_2 + 0x3c);
    FUN_100046c8(puVar4);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) != 0) {
      piVar1 = *(int **)(param_1 + 0x5b8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x6c))(piVar1,&local_24,param_2 + 0x3c);
        return;
      }
      return;
    }
    goto LAB_10005f48;
  case 0xb:
    FUN_100048ec(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x5c0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x74))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0xc:
    FUN_10004a88(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x57c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0xe:
    FUN_100047bc(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x5bc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0xf:
    if ((*(ushort *)(param_2 + 0x2c) & 0x1000) != 0) {
      if ((*(byte *)(param_2 + 0x2d) & 4) == 0) {
        return;
      }
      piVar1 = *(int **)(param_1 + 0x588);
      if (piVar1 == (int *)0x0) {
        return;
      }
      *(undefined *)(param_2 + 0x3c + (uint)local_20) = 0;
      iVar3 = *piVar1;
      goto LAB_100061d0;
    }
    if ((*(ushort *)(param_2 + 0x2c) & 0x400) != 0) {
      *(undefined *)(param_2 + 0x3c + (uint)local_20) = 0;
      piVar1 = *(int **)(param_1 + 0x580);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))(piVar1,&local_24,param_2 + 0x3c);
        return;
      }
      return;
    }
    uVar5 = *(ushort *)(param_2 + 0x2c);
    goto joined_r0x10006158;
  case 0x10:
    FUN_10004938(param_2 + 0x3c);
    if ((*(ushort *)(param_2 + 0x2c) & 0x1000) == 0) {
      if ((*(ushort *)(param_2 + 0x2c) & 0x400) == 0) {
        if ((*(ushort *)(param_2 + 0x2c) & 0x8000) == 0) {
          piVar1 = *(int **)(param_1 + 0x5a8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x5c))(piVar1,&local_24,param_2 + 0x3c);
          }
        }
        else {
          piVar1 = *(int **)(param_1 + 0x5a0);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x54))(piVar1,&local_24,param_2 + 0x3c);
          }
        }
      }
      else {
        piVar1 = *(int **)(param_1 + 0x584);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x38))(piVar1,&local_24,param_2 + 0x3c);
        }
      }
    }
    else if (((*(byte *)(param_2 + 0x2d) & 4) != 0) &&
            (piVar1 = *(int **)(param_1 + 0x58c), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x40))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x12:
    FUN_1000442c(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x594);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x13:
    FUN_1000442c(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x598);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10005930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x4c))(piVar1,&local_24);
      return;
    }
  case 0x14:
    piVar1 = *(int **)(param_1 + 0x5f4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa8))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x25:
    FUN_10004a28(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x5f8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xac))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x27:
    local_24 = '\'';
  case 0x29:
    if (local_24 != '\'') {
      uVar2 = *(uint *)(param_2 + 0x3c);
      *(uint *)(param_2 + 0x3c) =
           (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
      uVar2 = *(uint *)(param_2 + 0x40);
      *(uint *)(param_2 + 0x40) =
           (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
      uVar2 = *(uint *)(param_2 + 0x44);
      uVar2 = (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
      *(uint *)(param_2 + 0x44) = uVar2;
      *(uint *)(param_1 + 0x44) = uVar2;
      FUN_10002bac(param_1,0,*(undefined2 *)(param_2 + 0x3c));
      *(undefined4 *)(param_1 + 0x8c) = 0;
      puVar4 = (undefined4 *)(param_2 + 0x40);
      *(undefined4 *)(param_2 + 0x40) = 1;
    }
  case 0x28:
    if (uVar5 != 0x29) {
      puVar4 = (undefined4 *)(param_2 + 0x3c);
      FUN_100043e8(puVar4);
    }
    switch(*puVar4) {
    case 1:
      piVar1 = *(int **)(param_1 + 0x5c4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x78))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    default:
      return;
    case 3:
      piVar1 = *(int **)(param_1 + 0x5c8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 4:
      piVar1 = *(int **)(param_1 + 0x5d0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x84))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 5:
      if (local_1e != 0x1000) {
        piVar1 = *(int **)(param_1 + 0x5d4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
      piVar1 = *(int **)(param_1 + 0x5cc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 6:
      if (local_1e == 0x1000) {
        piVar1 = *(int **)(param_1 + 0x5d8);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x8c))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
      if (local_24 == '\'') {
        piVar1 = *(int **)(param_1 + 0x5dc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x90))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
      FUN_10004980(puVar4);
      piVar1 = *(int **)(param_1 + 0x5dc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x90))(piVar1,&local_24,puVar4 + 1);
        return;
      }
      return;
    case 7:
      if (local_1e != 0x1000) {
        piVar1 = *(int **)(param_1 + 0x5e4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x98))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
      piVar1 = *(int **)(param_1 + 0x5e0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x94))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 8:
      if (local_24 != '\'') {
        FUN_10004610(puVar4);
        piVar1 = *(int **)(param_1 + 0x5e8);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x9c))(piVar1,&local_24,puVar4 + 1);
          return;
        }
        return;
      }
      piVar1 = *(int **)(param_1 + 0x5e8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x9c))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 9:
      if (local_1e == 0x1000) {
        piVar1 = *(int **)(param_1 + 0x5b0);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 100))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
      break;
    case 10:
      if (local_1e == 0x1000) {
        piVar1 = *(int **)(param_1 + 0x5b8);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x6c))(piVar1,&local_24,puVar4);
          return;
        }
        return;
      }
LAB_10005f48:
      piVar1 = *(int **)(param_1 + 0x5b4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x68))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0xb:
      piVar1 = *(int **)(param_1 + 0x5c0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x74))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0xc:
      piVar1 = *(int **)(param_1 + 0x5ec);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xa0))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0xd:
      piVar1 = *(int **)(param_1 + 0x5f0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xa4))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0xe:
      piVar1 = *(int **)(param_1 + 0x5bc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x70))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0xf:
      if ((*(ushort *)(param_2 + 0x2c) & 0x1000) != 0) {
        if ((*(byte *)(param_2 + 0x2d) & 4) == 0) {
          return;
        }
        piVar1 = *(int **)(param_1 + 0x588);
        if (piVar1 == (int *)0x0) {
          return;
        }
        iVar3 = *piVar1;
LAB_100061d0:
        (**(code **)(iVar3 + 0x3c))(piVar1,&local_24,param_2 + 0x3c);
        return;
      }
      if ((*(ushort *)(param_2 + 0x2c) & 0x400) != 0) {
        piVar1 = *(int **)(param_1 + 0x580);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x34))(piVar1,&local_24,param_2 + 0x3c);
          return;
        }
        return;
      }
      uVar5 = *(ushort *)(param_2 + 0x2c);
joined_r0x10006158:
      if ((uVar5 & 0x8000) != 0) {
        piVar1 = *(int **)(param_1 + 0x59c);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x50))(piVar1,&local_24,param_2 + 0x3c);
          return;
        }
        return;
      }
      piVar1 = *(int **)(param_1 + 0x5a4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x58))(piVar1,&local_24,param_2 + 0x3c);
        return;
      }
      return;
    case 0x25:
      piVar1 = *(int **)(param_1 + 0x5f8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xac))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x43:
      if (local_1e == 0x1000) {
        return;
      }
LAB_10005f84:
      piVar1 = *(int **)(param_1 + 0x60c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xb0))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x46:
      piVar1 = *(int **)(param_1 + 0x610);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xb4))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x47:
      piVar1 = *(int **)(param_1 + 0x614);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xb8))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x48:
      piVar1 = *(int **)(param_1 + 0x618);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x4a:
      piVar1 = *(int **)(param_1 + 0x620);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc4))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    case 0x4b:
      piVar1 = *(int **)(param_1 + 0x624);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 200))(piVar1,&local_24,puVar4);
        return;
      }
      return;
    }
LAB_10005ee4:
    piVar1 = *(int **)(param_1 + 0x5ac);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))(piVar1,&local_24,puVar4);
      return;
    }
    return;
  case 0x2d:
    FUN_10004c08(param_1,param_2);
    break;
  case 0x2e:
    FUN_10004b4c(param_1,param_2);
    break;
  case 0x31:
    uVar2 = *(uint *)(param_2 + 0x3c);
    *(uint *)(param_2 + 0x3c) =
         (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
    uVar2 = *(uint *)(param_2 + 0x40);
    *(uint *)(param_2 + 0x40) =
         (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
    uVar2 = *(uint *)(param_2 + 0x44);
    *(uint *)(param_2 + 0x44) =
         (uVar2 & 0xff00) << 8 | uVar2 << 0x18 | (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18;
    FUN_10002bac(param_1,0,*(undefined2 *)(param_2 + 0x3c));
    local_24 = '\'';
    FUN_100064d0(param_1);
    piVar1 = *(int **)(param_1 + 0x5c4);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10005a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x78))(piVar1,&local_24);
      return;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    break;
  case 0x32:
    piVar1 = *(int **)(param_1 + 0x590);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x40:
    FUN_10004e40(param_1,param_2);
    break;
  case 0x43:
    puVar4 = (undefined4 *)(param_2 + 0x3c);
    FUN_1000476c(puVar4);
    if ((*(byte *)(param_2 + 0x2d) & 0x10) != 0) {
      return;
    }
    goto LAB_10005f84;
  case 0x47:
    FUN_10004808(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x614);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb8))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x48:
    FUN_10004854(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x618);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x49:
    FUN_100048a0(param_2 + 0x3c);
    piVar1 = *(int **)(param_1 + 0x61c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x4a:
    piVar1 = *(int **)(param_1 + 0x620);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc4))(piVar1,&local_24,param_2 + 0x3c);
    }
    break;
  case 0x4b:
    piVar1 = *(int **)(param_1 + 0x624);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 200))(piVar1,&local_24,param_2 + 0x3c);
    }
  }
  return;
}


//===== FUN_100061e8 @ 100061e8  size=732

undefined4
FUN_100061e8(uint param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int param_8,undefined4 param_9,uint param_10,
            undefined4 param_11)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  
  if ((int)param_1 < 1) {
    return 0xffffffff;
  }
  uVar6 = param_1;
  if ((param_1 & 1) != 0) {
    uVar6 = param_1 & 0xfffffffe | 0x80000000;
  }
  *(int *)(uVar6 + 0x51c) = *(int *)(uVar6 + 0x520);
  *(int *)(uVar6 + 0x528) = *(int *)(uVar6 + 0x520) * 0x20 + 4000;
  uVar2 = FUN_1000a7cc(param_6);
  FUN_10002bac(uVar6,uVar2,0x2382);
  SUSTANDARD_2(uVar6 + 0x90,0x128);
  *(undefined4 *)(uVar6 + 0x90) = *(undefined4 *)(uVar6 + 0x3c);
  *(int *)(uVar6 + 0x94) = param_8;
  *(uint *)(uVar6 + 0x98) =
       (param_10 & 0xff00) << 8 | param_10 << 0x18 | (param_10 & 0xff0000) >> 8 | param_10 >> 0x18;
  *(ushort *)(uVar6 + 0x9c) =
       *(ushort *)(uVar6 + 10) >> 8 | (ushort)((*(ushort *)(uVar6 + 10) & 0xff) << 8);
  *(ushort *)(uVar6 + 0x9e) =
       *(ushort *)(uVar6 + 0x40) >> 8 | (ushort)((*(ushort *)(uVar6 + 0x40) & 0xff) << 8);
  SUSTANDARD_12(uVar6 + 0xa0,param_5);
  *(uint *)(uVar6 + 0xb0) =
       (param_7 & 0xff00) << 8 | param_7 << 0x18 | (param_7 & 0xff0000) >> 8 | param_7 >> 0x18;
  *(int *)(uVar6 + 0x70) = param_8;
  if (param_8 != 0) {
    SUSTANDARD_6(uVar6 + 0x1b8,param_9,param_8);
  }
  iVar3 = FUN_10002cc8(uVar6,0x86);
  if (iVar3 == 0) {
    if (uVar6 == 0) {
      return 0xffffffff;
    }
    if (*(undefined4 **)(uVar6 + 0x638) == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    **(undefined4 **)(uVar6 + 0x638) = 0x65;
    return 0xffffffff;
  }
  SUSTANDARD_17(uVar6 + 0x490,param_3,0x28);
  SUSTANDARD_17(uVar6 + 0x4b8,param_2,0x28);
  iVar4 = FUN_1000bc88(iVar3,0x86);
  if (iVar4 == 0) {
    FUN_1000b7d4(*(undefined4 *)(uVar6 + 0x52c),iVar3);
    if (uVar6 == 0) {
      return 0xffffffff;
    }
    if (*(undefined4 **)(uVar6 + 0x638) == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    **(undefined4 **)(uVar6 + 0x638) = 0x65;
    return 0xffffffff;
  }
  SUSTANDARD_17(iVar4,param_2,0x28);
  if (param_4 == (char *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = *param_4;
    if (cVar5 != '\0') {
      SUSTANDARD_17(iVar4 + 0x28,param_4,0x3c);
      goto LAB_100063c8;
    }
  }
  *(char *)(iVar4 + 0x28) = cVar5;
LAB_100063c8:
  uVar2 = FUN_1000a6cc(param_7);
  *(undefined4 *)(iVar4 + 100) = uVar2;
  uVar2 = FUN_1000a6cc(0);
  *(undefined4 *)(iVar4 + 0x68) = uVar2;
  *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(uVar6 + 0x3c);
  uVar2 = FUN_1000a6cc(*(undefined2 *)(uVar6 + 10));
  *(undefined4 *)(iVar4 + 0x70) = uVar2;
  uVar2 = FUN_1000a6cc(*(undefined4 *)(uVar6 + 0x40));
  *(undefined4 *)(iVar4 + 0x74) = uVar2;
  iVar4 = iVar4 + 0x78;
  FUN_1000da48(iVar4);
  FUN_1000da74(iVar4,0x4c43,*(undefined4 *)(uVar6 + 0x51c));
  FUN_1000da74(iVar4,0x4d52,*(undefined4 *)(uVar6 + 0x524));
  sVar1 = FUN_1000db88(iVar4);
  FUN_1000dbcc(iVar4);
  iVar3 = FUN_1000a3c4(uVar6,iVar3,0x3000,sVar1 + 0x78,0x2c,0);
  if (iVar3 != 0) {
    if ((uVar6 != 0) && (*(undefined4 **)(uVar6 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar6 + 0x638) = 0x66;
    }
    return 0xffffffff;
  }
  *(undefined4 *)(uVar6 + 0x8c) = 1;
  uVar2 = FUN_10002d70();
  *(undefined4 *)(uVar6 + 0x88) = uVar2;
  FUN_10002a6c(param_1,0x1c,param_11);
  return 0;
}


//===== FUN_100064d0 @ 100064d0  size=156

undefined4 FUN_100064d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_10002cc8(param_1,0);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x638);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    uVar3 = 0x65;
  }
  else {
    if ((*(int *)(param_1 + 0x518) == 0) &&
       (iVar1 = FUN_1000a3c4(param_1,iVar1,0xb000,0,2,0), iVar1 == 0)) {
      return 0;
    }
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x638);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    uVar3 = 0x66;
  }
  *puVar2 = uVar3;
  return 0xffffffff;
}


//===== FUN_100065a8 @ 100065a8  size=332

uint FUN_100065a8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,0x10);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,0x10);
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_12(iVar3,param_2);
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,0x10,3,*(undefined *)(uVar4 + 0x628));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x1d,param_3);
            bVar1 = *(byte *)(uVar4 + 0x628);
            *(byte *)(uVar4 + 0x628) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100066fc @ 100066fc  size=416

uint FUN_100066fc(uint param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (0 < (int)param_1) {
    uVar5 = param_1;
    if ((param_1 & 1) != 0) {
      uVar5 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar5 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar5,0x28);
      if (iVar2 == 0) {
        if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar5 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,0x28);
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar5 + 0x52c),iVar2);
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_17(iVar3,param_2,0x10);
          *(undefined *)(iVar3 + 0xf) = 0;
          *(undefined *)(iVar3 + 0x10) = 0;
          if (param_3 != 0) {
            SUSTANDARD_17(iVar3 + 0x10,param_3,0x10);
            *(undefined *)(iVar3 + 0x1f) = 0;
          }
          *(uint *)(iVar3 + 0x20) = param_4 & 0xffff;
          uVar4 = FUN_1000a6cc(param_4 & 0xffff);
          *(undefined4 *)(iVar3 + 0x20) = uVar4;
          uVar4 = FUN_1000a6cc(param_5);
          *(undefined4 *)(iVar3 + 0x24) = uVar4;
          iVar2 = FUN_1000a3c4(uVar5,iVar2,0xb000,0x28,0x46,*(undefined *)(uVar5 + 0x628));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x2f,param_6);
            bVar1 = *(byte *)(uVar5 + 0x628);
            *(byte *)(uVar5 + 0x628) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar5 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100068a4 @ 100068a4  size=352

uint FUN_100068a4(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,4);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,4);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,4,5,*(undefined *)(uVar4 + 0x629));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x1e,param_3);
            bVar1 = *(byte *)(uVar4 + 0x629);
            *(byte *)(uVar4 + 0x629) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10006a0c @ 10006a0c  size=456

uint FUN_10006a0c(uint param_1,undefined4 param_2,int param_3,uint param_4,ushort param_5,
                 uint param_6,undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,0x2c);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,0x2c);
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_12(iVar3,param_2);
          *(uint *)(iVar3 + 0x10) = (param_4 & 0xff00) << 8 | param_4 << 0x18;
          if (param_3 == 0) {
            *(undefined *)(iVar3 + 0x14) = 0;
          }
          else {
            SUSTANDARD_12(iVar3 + 0x14,param_3);
          }
          *(uint *)(iVar3 + 0x24) = (param_5 & 0xff00) << 8 | (uint)param_5 << 0x18;
          *(uint *)(iVar3 + 0x28) =
               (param_6 & 0xff00) << 8 | param_6 << 0x18 | (param_6 & 0xff0000) >> 8 |
               param_6 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,0x2c,4,*(undefined *)(uVar4 + 0x62a));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x1f,param_7);
            bVar1 = *(byte *)(uVar4 + 0x62a);
            *(byte *)(uVar4 + 0x62a) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10006bdc @ 10006bdc  size=352

uint FUN_10006bdc(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,4);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,4);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xa000,4,5,*(undefined *)(uVar4 + 0x62b));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x20,param_3);
            bVar1 = *(byte *)(uVar4 + 0x62b);
            *(byte *)(uVar4 + 0x62b) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10006d44 @ 10006d44  size=352

uint FUN_10006d44(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,4);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,4);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,4,6,*(undefined *)(uVar4 + 0x62c));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x21,param_3);
            bVar1 = *(byte *)(uVar4 + 0x62c);
            *(byte *)(uVar4 + 0x62c) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10006eac @ 10006eac  size=376

uint FUN_10006eac(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (0 < (int)param_1) {
    uVar5 = param_1;
    if ((param_1 & 1) != 0) {
      uVar5 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar5 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar5,0x14);
      if (iVar2 == 0) {
        if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar5 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_1000bc88(iVar2,0x14);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar5 + 0x52c),iVar2);
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x65;
          }
        }
        else {
          uVar4 = FUN_1000a6cc(param_2);
          *puVar3 = uVar4;
          *(undefined *)(puVar3 + 1) = 0;
          if (param_3 != 0) {
            SUSTANDARD_17(puVar3 + 1,param_3,0x10);
            *(undefined *)((int)puVar3 + 0x13) = 0;
          }
          iVar2 = FUN_1000a3c4(uVar5,iVar2,0xb000,0x14,6,*(undefined *)(uVar5 + 0x62c));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x21,param_4);
            bVar1 = *(byte *)(uVar5 + 0x62c);
            *(byte *)(uVar5 + 0x62c) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar5 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_1000702c @ 1000702c  size=416

uint FUN_1000702c(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,0x18);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,0x18);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          puVar3[1] = (param_4 & 0xff00) << 8 | param_4 << 0x18 | (int)(param_4 & 0xff0000) >> 8 |
                      param_4 >> 0x18;
          if (param_3 == 0) {
            *(undefined *)(puVar3 + 2) = 0;
          }
          else {
            SUSTANDARD_12(puVar3 + 2,param_3);
          }
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xa000,0x18,6,*(undefined *)(uVar4 + 0x62d));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x22,param_5);
            bVar1 = *(byte *)(uVar4 + 0x62d);
            *(byte *)(uVar4 + 0x62d) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100071d4 @ 100071d4  size=256

uint FUN_100071d4(uint param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar3,0);
      if (iVar2 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000a3c4(uVar3,iVar2,0xb000,0,7,*(undefined *)(uVar3 + 0x62e));
        if (iVar2 == 0) {
          FUN_10002a6c(param_1,0x23,param_2);
          bVar1 = *(byte *)(uVar3 + 0x62e);
          *(byte *)(uVar3 + 0x62e) = bVar1 + 1;
          return (uint)bVar1;
        }
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x66;
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100072dc @ 100072dc  size=256

uint FUN_100072dc(uint param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar3,0);
      if (iVar2 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000a3c4(uVar3,iVar2,0xa000,0,7,*(undefined *)(uVar3 + 0x62f));
        if (iVar2 == 0) {
          FUN_10002a6c(param_1,0x24,param_2);
          bVar1 = *(byte *)(uVar3 + 0x62f);
          *(byte *)(uVar3 + 0x62f) = bVar1 + 1;
          return (uint)bVar1;
        }
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x66;
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100073e4 @ 100073e4  size=440

uint FUN_100073e4(uint param_1,uint param_2,undefined4 param_3,int param_4,ushort param_5,
                 undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (0 < (int)param_1) {
    uVar5 = param_1;
    if ((param_1 & 1) != 0) {
      uVar5 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar5 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar5,param_4 + 4);
      if (iVar2 == 0) {
        if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar5 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,param_4 + 4U & 0xffff);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar5 + 0x52c),iVar2);
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          SUSTANDARD_6(puVar3 + 1,param_3,param_4);
          if (param_2 != 0x4e414d45) {
            uVar4 = puVar3[1];
            puVar3[1] = (uVar4 & 0xff00) << 8 | uVar4 << 0x18 | (uVar4 & 0xff0000) >> 8 |
                        uVar4 >> 0x18;
          }
          iVar2 = FUN_1000a3c4(uVar5,iVar2,param_5 | 0xa000,param_4 + 4U & 0xffff,8,
                               *(undefined *)(uVar5 + 0x630));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x25,param_6);
            bVar1 = *(byte *)(uVar5 + 0x630);
            *(byte *)(uVar5 + 0x630) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar5 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar5 != 0) && (*(undefined4 **)(uVar5 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar5 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100075a0 @ 100075a0  size=384

uint FUN_100075a0(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,8);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,8);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          puVar3[1] = (param_3 & 0xff00) << 8 | param_3 << 0x18 | (param_3 & 0xff0000) >> 8 |
                      param_3 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xa000,8,9,*(undefined *)(uVar4 + 0x631));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x16,param_4);
            bVar1 = *(byte *)(uVar4 + 0x631);
            *(byte *)(uVar4 + 0x631) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007728 @ 10007728  size=384

uint FUN_10007728(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,8);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,8);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          puVar3[1] = (param_3 & 0xff00) << 8 | param_3 << 0x18 | (param_3 & 0xff0000) >> 8 |
                      param_3 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,8,9,*(undefined *)(uVar4 + 0x632));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x17,param_4);
            bVar1 = *(byte *)(uVar4 + 0x632);
            *(byte *)(uVar4 + 0x632) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100078b0 @ 100078b0  size=328

undefined4 FUN_100078b0(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,4);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,4);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          *puVar2 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xb000,4,0xb,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x1b,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100079f8 @ 100079f8  size=228

undefined4 FUN_100079f8(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (0 < (int)param_1) {
    uVar2 = param_1;
    if ((param_1 & 1) != 0) {
      uVar2 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar2 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar2,0);
      if (iVar1 == 0) {
        if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar2 + 0x638) = 0x65;
        }
      }
      else {
        iVar1 = FUN_1000a3c4(uVar2,iVar1,0xb000,0,0xe,0);
        if (iVar1 == 0) {
          FUN_10002a6c(param_1,0x1a,param_2);
          return 0;
        }
        if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar2 + 0x638) = 0x66;
        }
      }
    }
    else if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar2 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007adc @ 10007adc  size=228

undefined4 FUN_10007adc(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (0 < (int)param_1) {
    uVar2 = param_1;
    if ((param_1 & 1) != 0) {
      uVar2 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar2 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar2,0);
      if (iVar1 == 0) {
        if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar2 + 0x638) = 0x65;
        }
      }
      else {
        iVar1 = FUN_1000a3c4(uVar2,iVar1,0xb000,0,0x47,0);
        if (iVar1 == 0) {
          FUN_10002a6c(param_1,0x30,param_2);
          return 0;
        }
        if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar2 + 0x638) = 0x66;
        }
      }
    }
    else if ((uVar2 != 0) && (*(undefined4 **)(uVar2 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar2 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007bc0 @ 10007bc0  size=328

undefined4 FUN_10007bc0(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,4);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,4);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          *puVar2 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xb000,4,10,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x19,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007d08 @ 10007d08  size=328

undefined4 FUN_10007d08(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,4);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,4);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          *puVar2 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xa000,4,10,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x18,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007e50 @ 10007e50  size=328

undefined4 FUN_10007e50(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,4);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,4);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          *puVar2 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xa000,4,0x43,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x2e,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10007f98 @ 10007f98  size=352

uint FUN_10007f98(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,*(undefined4 *)(uVar4 + 0x70));
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,*(undefined2 *)(uVar4 + 0x70));
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar3,param_2,*(undefined4 *)(uVar4 + 0x70));
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xa000,*(undefined2 *)(uVar4 + 0x70),0xc,
                               *(undefined *)(uVar4 + 0x633));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x26,param_3);
            bVar1 = *(byte *)(uVar4 + 0x633);
            *(byte *)(uVar4 + 0x633) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008100 @ 10008100  size=352

uint FUN_10008100(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,4);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        puVar3 = (uint *)FUN_1000bc88(iVar2,4);
        if (puVar3 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          *puVar3 = (param_2 & 0xff00) << 8 | param_2 << 0x18 | (param_2 & 0xff0000) >> 8 |
                    param_2 >> 0x18;
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xa000,4,0xd,*(undefined *)(uVar4 + 0x634));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x27,param_3);
            bVar1 = *(byte *)(uVar4 + 0x634);
            *(byte *)(uVar4 + 0x634) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008268 @ 10008268  size=312

undefined4 FUN_10008268(uint param_1,undefined4 param_2,uint param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_3);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_3 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,param_2,param_3);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_4 | 0xa400,param_3 & 0xffff,0xf,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100083a0 @ 100083a0  size=440

undefined4 FUN_100083a0(uint param_1,undefined4 param_2,int param_3,ushort param_4,uint param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_3 + (param_5 + 1) * 4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,param_3 + (param_5 + 1) * 4 & 0xffff);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          *puVar2 = (param_5 & 0xff00) << 8 | param_5 << 0x18 | (int)(param_5 & 0xff0000) >> 8 |
                    param_5 >> 0x18;
          puVar4 = (uint *)&stack0x00000004;
          for (iVar5 = 0; puVar2 = puVar2 + 1, iVar5 < (int)param_5; iVar5 = iVar5 + 1) {
            uVar3 = *puVar4;
            *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 |
                      uVar3 >> 0x18;
            puVar4 = puVar4 + 1;
          }
          SUSTANDARD_6(puVar2,param_2,param_3);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_4 | 0xa400,param_3 + param_5 * 4 + 4 & 0xffff,
                               0x10,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008558 @ 10008558  size=444

undefined4 FUN_10008558(uint param_1,undefined4 param_2,int param_3,ushort param_4,uint *param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_3 + (*param_5 + 1) * 4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,param_3 + (*param_5 + 1) * 4 & 0xffff);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          uVar3 = *param_5;
          *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18;
          for (iVar4 = 0; puVar2 = puVar2 + 1, iVar4 < (int)*param_5; iVar4 = iVar4 + 1) {
            uVar3 = *(uint *)(param_5[1] + iVar4 * 4);
            *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 |
                      uVar3 >> 0x18;
          }
          SUSTANDARD_6(puVar2,param_2,param_3);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_4 | 0xa400,param_3 + *param_5 * 4 + 4 & 0xffff,
                               0x10,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008714 @ 10008714  size=304

undefined4 FUN_10008714(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_3);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_3 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,param_2,param_3);
          iVar1 = FUN_1000a3c4(param_1,iVar1,0x2000,param_3 & 0xffff,0x32,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008844 @ 10008844  size=312

undefined4 FUN_10008844(uint param_1,ushort param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_4 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,param_3,param_4);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_2 | 0x2000,param_4 & 0xffff,0xf,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_1000897c @ 1000897c  size=392

undefined4 FUN_1000897c(uint param_1,ushort param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_4 + (param_5 + 1) * 4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,param_4 + (param_5 + 1) * 4 & 0xffff);
        *puVar2 = (param_5 & 0xff00) << 8 | param_5 << 0x18 | (int)(param_5 & 0xff0000) >> 8 |
                  param_5 >> 0x18;
        puVar4 = (uint *)&stack0x00000004;
        for (iVar5 = 0; puVar2 = puVar2 + 1, iVar5 < (int)param_5; iVar5 = iVar5 + 1) {
          uVar3 = *puVar4;
          *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18;
          puVar4 = puVar4 + 1;
        }
        SUSTANDARD_6(puVar2,param_3,param_4);
        iVar1 = FUN_1000a3c4(param_1,iVar1,param_2 | 0x2000,param_4 + param_5 * 4 + 4 & 0xffff,0x10,
                             0);
        if (iVar1 == 0) {
          return 0;
        }
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x66;
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008b04 @ 10008b04  size=444

undefined4 FUN_10008b04(uint param_1,ushort param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_4 + (*param_5 + 1) * 4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        puVar2 = (uint *)FUN_1000bc88(iVar1,param_4 + (*param_5 + 1) * 4 & 0xffff);
        if (puVar2 == (uint *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          uVar3 = *param_5;
          *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18;
          for (iVar4 = 0; puVar2 = puVar2 + 1, iVar4 < (int)*param_5; iVar4 = iVar4 + 1) {
            uVar3 = *(uint *)(param_5[1] + iVar4 * 4);
            *puVar2 = (uVar3 & 0xff00) << 8 | uVar3 << 0x18 | (uVar3 & 0xff0000) >> 8 |
                      uVar3 >> 0x18;
          }
          SUSTANDARD_6(puVar2,param_3,param_4);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_2 | 0x2000,param_4 + *param_5 * 4 + 4 & 0xffff,
                               0x10,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008cc0 @ 10008cc0  size=208

undefined4 FUN_10008cc0(uint param_1)

{
  int iVar1;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,0);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar1 = FUN_1000a3c4(param_1,iVar1,0x2000,0,0x12,0);
        if (iVar1 == 0) {
          return 0;
        }
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x66;
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008d90 @ 10008d90  size=208

undefined4 FUN_10008d90(uint param_1)

{
  int iVar1;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,0);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar1 = FUN_1000a3c4(param_1,iVar1,0x2000,0,0x13,0);
        if (iVar1 == 0) {
          return 0;
        }
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x66;
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008e60 @ 10008e60  size=312

undefined4 FUN_10008e60(uint param_1,ushort param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(param_1,param_4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_4 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,param_3,param_4);
          iVar1 = FUN_1000a3c4(param_1,iVar1,param_2 | 0x2000,param_4 & 0xffff,0x11,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10008f98 @ 10008f98  size=352

uint FUN_10008f98(uint param_1,ushort param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      iVar2 = FUN_10002cc8(uVar4,param_4);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,param_4 & 0xffff);
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar3,param_3,param_4);
          iVar2 = FUN_1000a3c4(uVar4,iVar2,param_2 | 0x2000,param_4 & 0xffff,0x14,
                               *(undefined *)(uVar4 + 0x635));
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x28,param_5);
            bVar1 = *(byte *)(uVar4 + 0x635);
            *(byte *)(uVar4 + 0x635) = bVar1 + 1;
            return (uint)bVar1;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009100 @ 10009100  size=328

undefined4
FUN_10009100(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,0x18);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,0x18);
        SUSTANDARD_17(iVar2,param_2,0x10);
        *(uint *)(iVar2 + 0x10) =
             (param_3 & 0xff00) << 8 | param_3 << 0x18 | (int)(param_3 & 0xff0000) >> 8 |
             param_3 >> 0x18;
        *(uint *)(iVar2 + 0x14) =
             (param_4 & 0xff00) << 8 | param_4 << 0x18 | (int)(param_4 & 0xff0000) >> 8 |
             param_4 >> 0x18;
        iVar1 = FUN_1000a3c4(uVar3,iVar1,0xb000,0x18,0x25,0);
        if (iVar1 == 0) {
          FUN_10002a6c(param_1,0x29,param_5);
          return 0;
        }
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x66;
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009248 @ 10009248  size=340

undefined4 FUN_10009248(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1;
    if ((param_1 & 1) != 0) {
      uVar4 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar4 + 0x518) == 0) {
      uVar1 = SUSTANDARD_15(param_2);
      if (0x367 < uVar1) {
        uVar1 = 0x368;
      }
      iVar2 = FUN_10002cc8(uVar4,uVar1);
      if (iVar2 == 0) {
        if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar4 + 0x638) = 0x65;
        }
      }
      else {
        iVar3 = FUN_1000bc88(iVar2,uVar1 & 0xffff);
        if (iVar3 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar4 + 0x52c),iVar2);
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_17(iVar3,param_2,uVar1);
          iVar2 = FUN_1000a3c4(uVar4,iVar2,0xb000,uVar1 & 0xffff,0x34,0);
          if (iVar2 == 0) {
            FUN_10002a6c(param_1,0x2a,param_3);
            return 0;
          }
          if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar4 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar4 != 0) && (*(undefined4 **)(uVar4 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar4 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_1000939c @ 1000939c  size=104

undefined4 FUN_1000939c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (0 < (int)param_1) {
    uVar1 = param_1;
    if ((param_1 & 1) != 0) {
      uVar1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar1 + 0x518) == 0) {
      FUN_10002a6c(param_1,0x2b,param_2);
      return 0;
    }
    if ((uVar1 != 0) && (*(undefined4 **)(uVar1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009404 @ 10009404  size=104

undefined4 FUN_10009404(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (0 < (int)param_1) {
    uVar1 = param_1;
    if ((param_1 & 1) != 0) {
      uVar1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar1 + 0x518) == 0) {
      FUN_10002a6c(param_1,0x2c,param_2);
      return 0;
    }
    if ((uVar1 != 0) && (*(undefined4 **)(uVar1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_1000946c @ 1000946c  size=104

undefined4 FUN_1000946c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (0 < (int)param_1) {
    uVar1 = param_1;
    if ((param_1 & 1) != 0) {
      uVar1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar1 + 0x518) == 0) {
      FUN_10002a6c(param_1,0x2d,param_2);
      return 0;
    }
    if ((uVar1 != 0) && (*(undefined4 **)(uVar1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_100094d4 @ 100094d4  size=312

undefined4 FUN_100094d4(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      if (0x36b < param_3) {
        param_3 = 0x36c;
      }
      iVar1 = FUN_10002cc8(param_1,param_3);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_3 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,param_2,param_3);
          iVar1 = FUN_1000a3c4(param_1,iVar1,0xb000,param_3 & 0xffff,0x3e,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_1000960c @ 1000960c  size=340

undefined4 FUN_1000960c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(param_1 + 0x518) == 0) {
      if (0x367 < param_4) {
        param_4 = 0x368;
      }
      local_1c = param_2;
      iVar1 = FUN_10002cc8(param_1,param_4);
      if (iVar1 == 0) {
        if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(param_1 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,param_4 & 0xffff);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),iVar1);
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_6(iVar2,&local_1c,4);
          SUSTANDARD_6(iVar2 + 4,param_3,param_4);
          iVar1 = FUN_1000a3c4(param_1,iVar1,0xb000,param_4 + 4 & 0xffff,0x3f,0);
          if (iVar1 == 0) {
            return 0;
          }
          if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((param_1 != 0) && (*(undefined4 **)(param_1 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009760 @ 10009760  size=740

undefined4 FUN_10009760(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_28;
  undefined4 local_24;
  
  if (0 < (int)param_1) {
    uVar10 = param_1;
    if ((param_1 & 1) != 0) {
      uVar10 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar10 + 0x518) == 0) {
      iVar3 = FUN_10002cc8(uVar10,0x2a8);
      if (iVar3 == 0) {
        if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar10 + 0x638) = 0x65;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_1000bc88(iVar3,8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar10 + 0x52c),iVar3);
          if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar10 + 0x638) = 0x65;
          }
        }
        else {
          uVar5 = FUN_1000a6cc(param_3);
          *puVar4 = uVar5;
          iVar9 = 0;
          do {
            if (*(int *)(iVar9 * 0xc + param_2) == 0) break;
            uVar1 = *(uint *)(iVar9 * 0xc + param_2 + 4) >> 5;
            if (uVar1 == 1) {
              uVar5 = 0xd;
            }
            else if ((uVar1 < 2) || (uVar1 != 2)) {
              uVar5 = 9;
            }
            else {
              uVar5 = 0x15;
            }
            iVar6 = FUN_1000bc88(iVar3,uVar5);
            if (iVar6 == 0) {
              FUN_1000b7d4(*(undefined4 *)(uVar10 + 0x52c),iVar3);
              if (uVar10 == 0) {
                return 0xffffffff;
              }
              if (*(undefined4 **)(uVar10 + 0x638) == (undefined4 *)0x0) {
                return 0xffffffff;
              }
              **(undefined4 **)(uVar10 + 0x638) = 0x65;
              return 0xffffffff;
            }
            local_24 = FUN_1000a6cc(*(undefined4 *)(iVar9 * 0xc + param_2));
            SUSTANDARD_6(iVar6,&local_24,4);
            iVar8 = iVar6 + 5;
            *(undefined *)(iVar6 + 4) = *(undefined *)(iVar9 * 0xc + param_2 + 4);
            if (uVar1 == 1) {
              iVar7 = param_2 + iVar9 * 0xc;
              local_28 = **(undefined4 **)(iVar7 + 8);
              local_28 = FUN_1000a6cc(local_28);
              SUSTANDARD_6(iVar8,&local_28,4);
              iVar8 = iVar6 + 9;
              local_28 = *(undefined4 *)(*(int *)(iVar7 + 8) + 4);
LAB_10009998:
              local_28 = FUN_1000a6cc(local_28);
              SUSTANDARD_6(iVar8,&local_28,4);
            }
            else {
              if ((uVar1 < 2) || (uVar1 != 2)) {
                local_28 = **(undefined4 **)(param_2 + iVar9 * 0xc + 8);
                goto LAB_10009998;
              }
              SUSTANDARD_7(iVar8,0,0x10);
              SUSTANDARD_17(iVar8,*(undefined4 *)(param_2 + iVar9 * 0xc + 8),0x10);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0x20);
          *(char *)(puVar4 + 1) = (char)iVar9;
          sVar2 = FUN_1000c81c(iVar3);
          iVar3 = FUN_1000a3c4(uVar10,iVar3,0xb000,sVar2 + -0x10,0x48,0);
          if (iVar3 == 0) {
            FUN_10002a6c(param_1,0x31,param_4);
            return 0;
          }
          if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar10 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar10 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009a44 @ 10009a44  size=740

undefined4 FUN_10009a44(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_28;
  undefined4 local_24;
  
  if (0 < (int)param_1) {
    uVar10 = param_1;
    if ((param_1 & 1) != 0) {
      uVar10 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar10 + 0x518) == 0) {
      iVar3 = FUN_10002cc8(uVar10,0x2a8);
      if (iVar3 == 0) {
        if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar10 + 0x638) = 0x65;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_1000bc88(iVar3,8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_1000b7d4(*(undefined4 *)(uVar10 + 0x52c),iVar3);
          if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar10 + 0x638) = 0x65;
          }
        }
        else {
          uVar5 = FUN_1000a6cc(param_3);
          *puVar4 = uVar5;
          iVar9 = 0;
          do {
            if (*(int *)(iVar9 * 0xc + param_2) == 0) break;
            uVar1 = *(uint *)(iVar9 * 0xc + param_2 + 4) >> 5;
            if (uVar1 == 1) {
              uVar5 = 0xd;
            }
            else if ((uVar1 < 2) || (uVar1 != 2)) {
              uVar5 = 9;
            }
            else {
              uVar5 = 0x15;
            }
            iVar6 = FUN_1000bc88(iVar3,uVar5);
            if (iVar6 == 0) {
              FUN_1000b7d4(*(undefined4 *)(uVar10 + 0x52c),iVar3);
              if (uVar10 == 0) {
                return 0xffffffff;
              }
              if (*(undefined4 **)(uVar10 + 0x638) == (undefined4 *)0x0) {
                return 0xffffffff;
              }
              **(undefined4 **)(uVar10 + 0x638) = 0x65;
              return 0xffffffff;
            }
            local_24 = FUN_1000a6cc(*(undefined4 *)(iVar9 * 0xc + param_2));
            SUSTANDARD_6(iVar6,&local_24,4);
            iVar8 = iVar6 + 5;
            *(undefined *)(iVar6 + 4) = *(undefined *)(iVar9 * 0xc + param_2 + 4);
            if (uVar1 == 1) {
              iVar7 = param_2 + iVar9 * 0xc;
              local_28 = **(undefined4 **)(iVar7 + 8);
              local_28 = FUN_1000a6cc(local_28);
              SUSTANDARD_6(iVar8,&local_28,4);
              iVar8 = iVar6 + 9;
              local_28 = *(undefined4 *)(*(int *)(iVar7 + 8) + 4);
LAB_10009c7c:
              local_28 = FUN_1000a6cc(local_28);
              SUSTANDARD_6(iVar8,&local_28,4);
            }
            else {
              if ((uVar1 < 2) || (uVar1 != 2)) {
                local_28 = **(undefined4 **)(param_2 + iVar9 * 0xc + 8);
                goto LAB_10009c7c;
              }
              SUSTANDARD_7(iVar8,0,0x10);
              SUSTANDARD_17(iVar8,*(undefined4 *)(param_2 + iVar9 * 0xc + 8),0x10);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0x20);
          *(char *)(puVar4 + 1) = (char)iVar9;
          sVar2 = FUN_1000c81c(iVar3);
          iVar3 = FUN_1000a3c4(uVar10,iVar3,0xb000,sVar2 + -0x10,0x49,0);
          if (iVar3 == 0) {
            FUN_10002a6c(param_1,0x32,param_4);
            return 0;
          }
          if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar10 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar10 != 0) && (*(undefined4 **)(uVar10 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar10 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009d28 @ 10009d28  size=312

undefined4 FUN_10009d28(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,0x10);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,0x10);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_17(iVar2,param_2,0x10);
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xa000,0x10,0x4a,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x33,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009e60 @ 10009e60  size=312

undefined4 FUN_10009e60(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < (int)param_1) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 & 0xfffffffe | 0x80000000;
    }
    if (*(int *)(uVar3 + 0x518) == 0) {
      iVar1 = FUN_10002cc8(uVar3,0x10);
      if (iVar1 == 0) {
        if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
          **(undefined4 **)(uVar3 + 0x638) = 0x65;
        }
      }
      else {
        iVar2 = FUN_1000bc88(iVar1,0x10);
        if (iVar2 == 0) {
          FUN_1000b7d4(*(undefined4 *)(uVar3 + 0x52c),iVar1);
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x65;
          }
        }
        else {
          SUSTANDARD_17(iVar2,param_2,0x10);
          iVar1 = FUN_1000a3c4(uVar3,iVar1,0xa000,0x10,0x4b,0);
          if (iVar1 == 0) {
            FUN_10002a6c(param_1,0x34,param_3);
            return 0;
          }
          if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
            **(undefined4 **)(uVar3 + 0x638) = 0x66;
          }
        }
      }
    }
    else if ((uVar3 != 0) && (*(undefined4 **)(uVar3 + 0x638) != (undefined4 *)0x0)) {
      **(undefined4 **)(uVar3 + 0x638) = 0x66;
    }
  }
  return 0xffffffff;
}


//===== FUN_10009f98 @ 10009f98  size=28

void FUN_10009f98(uint param_1,undefined4 param_2)

{
  if (0 < (int)param_1) {
    if ((param_1 & 1) != 0) {
      param_1 = param_1 & 0xfffffffe | 0x80000000;
    }
    *(undefined4 *)(param_1 + 0x638) = param_2;
    return;
  }
  return;
}


//===== FUN_10009fb4 @ 10009fb4  size=140

void FUN_10009fb4(void)

{
  undefined4 *puVar1;
  undefined auStack_10 [4];
  
  FUN_1000af48(auStack_10);
  FUN_1000b0b0(auStack_10);
  puVar1 = (undefined4 *)FUN_1000b074(auStack_10,2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)EUSER_45(52000);
    EUSER_411(puVar1,52000);
    FUN_1000b090(auStack_10,2,puVar1);
  }
  EUSER_172(auStack_10);
  puVar1[1] = 0xcb18;
  *puVar1 = 0xfafafafa;
  FUN_1000af54(auStack_10,2);
  return;
}


//===== FUN_1000a04c @ 1000a04c  size=84

void FUN_1000a04c(void)

{
  int iVar1;
  undefined auStack_c [4];
  
  FUN_1000af48(auStack_c);
  FUN_1000b0b0(auStack_c);
  iVar1 = FUN_1000b074(auStack_c,2);
  if (iVar1 != 0) {
    EUSER_476();
  }
  EUSER_172(auStack_c);
  FUN_1000af54(auStack_c,2);
  return;
}


//===== FUN_1000a0a0 @ 1000a0a0  size=308

int * FUN_1000a0a0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined auStack_34 [8];
  undefined auStack_2c [8];
  undefined auStack_24 [4];
  
  FUN_1000af48(auStack_24);
  FUN_1000b0b0(auStack_24);
  iVar1 = FUN_1000b074(auStack_24,2);
  if (iVar1 == 0) {
    EUSER_1407(auStack_2c,L"SNAP");
    EUSER_809(auStack_2c,0xfffffffc);
  }
  uVar6 = param_1 + 0x1f;
  if ((int)uVar6 < 0) {
    uVar6 = param_1 + 0x3e;
  }
  uVar6 = uVar6 & 0xffffffe0;
  piVar7 = (int *)0x0;
  uVar5 = 0;
  do {
    piVar3 = (int *)(iVar1 + uVar5);
    if (*(int *)(iVar1 + uVar5) == -0x5050506) {
      uVar2 = piVar3[1];
      if (uVar6 + 8 <= uVar2) {
        piVar7 = piVar3 + 2;
        piVar3[1] = uVar6;
        *(undefined4 *)(iVar1 + uVar5) = 0xfbfbfbfb;
        puVar4 = (undefined4 *)((int)piVar3 + uVar6 + 8);
        *puVar4 = 0xfafafafa;
        puVar4[1] = (uVar2 - 8) - uVar6;
        break;
      }
    }
    else if (*piVar3 != -0x4040405) {
      EUSER_1407(auStack_34,L"SNAP");
      EUSER_809(auStack_34,0xffffffec);
    }
    uVar5 = uVar5 + 8 + piVar3[1];
  } while (uVar5 < 52000);
  if (uVar5 < 0xcb21) {
    FUN_1000af54(auStack_24,2);
  }
  else {
    FUN_1000af54(auStack_24,2);
    piVar7 = (int *)0x0;
  }
  return piVar7;
}


//===== FUN_1000a1ec @ 1000a1ec  size=12

void FUN_1000a1ec(int param_1)

{
  *(undefined4 *)(param_1 + -8) = 0xfafafafa;
  return;
}


//===== FUN_1000a1fc @ 1000a1fc  size=52

undefined4 * FUN_1000a1fc(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1000a0a0(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = 0;
    FUN_1000c3b8(puVar1 + 2);
  }
  return puVar1;
}


//===== FUN_1000a230 @ 1000a230  size=76

void FUN_1000a230(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  
  do {
    iVar1 = FUN_1000c490(param_2 + 8,&local_10);
    if (iVar1 != 0) break;
    iVar1 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_10);
  } while (iVar1 == 0);
  FUN_1000a1ec(param_2);
  return;
}


//===== FUN_1000a27c @ 1000a27c  size=44

undefined4 * FUN_1000a27c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1000a0a0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    FUN_1000c3b8(puVar1 + 1);
  }
  return puVar1;
}


//===== FUN_1000a2a8 @ 1000a2a8  size=80

undefined4 FUN_1000a2a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  
  do {
    iVar1 = FUN_1000c490(param_2 + 4,&local_10);
    if (iVar1 != 0) break;
    iVar1 = FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_10);
  } while (iVar1 == 0);
  FUN_1000a1ec(param_2);
  return 0;
}


//===== FUN_1000a2f8 @ 1000a2f8  size=204

int FUN_1000a2f8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = FUN_1000c858(param_2 + 8);
  while ((iVar1 = FUN_1000c64c(param_2 + 8,local_14), iVar1 == 0 &&
         (iVar1 = FUN_1000c7a0(local_14,0x1000), iVar1 != 0))) {
    local_14 = FUN_1000c860(local_14);
  }
  iVar1 = FUN_1000c64c(param_2 + 8,local_14);
  if (iVar1 != 0) {
    iVar1 = FUN_1000b334(*(undefined4 *)(param_1 + 0x52c),&local_14,0x10,1,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_1000c468(param_2 + 8,local_14);
    FUN_1000c7bc(local_14,0x200);
  }
  FUN_1000c7bc(local_14,0x1000);
  FUN_1000bdb8(local_14,param_3);
  return 0;
}


//===== FUN_1000a3c4 @ 1000a3c4  size=212

undefined4
FUN_1000a3c4(int param_1,int param_2,ushort param_3,ushort param_4,undefined param_5,
            undefined param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x518) == 0) &&
     (uVar1 = FUN_1000c81c(param_2), param_4 + 0x10 == (uVar1 & 0xffff))) {
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x44);
    *(ushort *)(param_2 + 0x2c) = param_3;
    *(ushort *)(param_2 + 0x2e) = CONCAT11(param_6,param_5);
    *(ushort *)(param_2 + 0x2c) = param_3 | param_4 + 0x10 & 0x3ff;
    if ((param_3 & 0x8000) == 0) {
      FUN_1000c7bc(param_2,2);
      iVar3 = *(int *)(param_1 + 0xc);
      *(int *)(param_2 + 0x34) = iVar3;
      *(int *)(param_1 + 0xc) = iVar3 + 1;
    }
    else {
      FUN_1000bd68(param_2,0x11);
      FUN_1000c7bc(param_2,0x8001);
    }
    FUN_1000c468(*(int *)(param_1 + 0x6c) + 8,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x27;
  }
  return uVar2;
}


//===== FUN_1000a49c @ 1000a49c  size=172

void FUN_1000a49c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar1 = FUN_1000bd88(param_2);
  if (0 < iVar1) {
    iVar1 = FUN_1000bd4c(param_2);
    iVar2 = FUN_1000bd88(param_2);
    iVar6 = FUN_1000bd60(param_2);
    iVar6 = (iVar1 - iVar2 * *(int *)(param_1 + 0x51c)) - iVar6;
  }
  uVar3 = FUN_1000bd4c(param_2);
  uVar4 = FUN_1000bd88(param_2);
  uVar5 = FUN_1000c81c(param_2);
  FUN_1000c8a8(param_1 + 0x51c,*(undefined4 *)(param_1 + 0x508),uVar3,iVar6,uVar4,
               param_3 + (uVar5 & 0xffff));
  return;
}


//===== FUN_1000a548 @ 1000a548  size=188

void FUN_1000a548(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_18;
  
  iVar1 = FUN_1000c5e8(param_2 + 8,&local_18,&LAB_1000c318,param_3);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = FUN_1000c5e8(*(int *)(param_1 + 0x6c) + 8,&local_18,&LAB_1000c318,param_3);
      if (iVar1 < 0) {
        return;
      }
      if (local_18 == 0) {
        return;
      }
      param_2 = *(int *)(param_1 + 0x6c) + 8;
    }
    else {
      param_2 = param_2 + 8;
    }
    FUN_1000c7bc(local_18,0x800);
    FUN_1000c4d4(param_2,local_18);
    FUN_1000a49c(param_1,local_18,param_4);
    FUN_1000b7d4(*(undefined4 *)(param_1 + 0x52c),local_18);
  }
  return;
}


//===== FUN_1000a608 @ 1000a608  size=196

int FUN_1000a608(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x68) + 4;
  do {
    sVar2 = FUN_1000c400(iVar6);
    if (sVar2 == 0) {
      return 0;
    }
    uVar3 = FUN_1000c858(iVar6);
    bVar1 = false;
    while (uVar5 = uVar3, iVar4 = FUN_1000c64c(iVar6,uVar5), iVar4 == 0) {
      uVar3 = FUN_1000c860(uVar5);
      iVar4 = FUN_1000bdc4(uVar5);
      if (iVar4 == **(int **)(param_1 + 0x68)) {
        bVar1 = true;
        iVar4 = FUN_1000c4d4(iVar6,uVar5);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_1000c468(param_1 + 0x74,uVar5);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
    if (!bVar1) {
      return 0;
    }
    **(int **)(param_1 + 0x68) = **(int **)(param_1 + 0x68) + 1;
  } while( true );
}


//===== FUN_1000a6cc @ 1000a6cc  size=28

uint FUN_1000a6cc(uint param_1)

{
  return (param_1 & 0xff00) << 8 | param_1 << 0x18 | (param_1 & 0xff0000) >> 8 | param_1 >> 0x18;
}


//===== FUN_1000a6e8 @ 1000a6e8  size=24

uint FUN_1000a6e8(int param_1)

{
  return (uint)(param_1 << 0x10) >> 8 & 0xffff | (uint)(param_1 << 0x10) >> 0x18;
}


//===== FUN_1000a700 @ 1000a700  size=200

int FUN_1000a700(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined auStack_1c [8];
  
  if (param_1 == 0x800) {
    if (param_2 == 1) {
      if (param_3 == 0 || param_3 == 6) {
        uVar4 = 1;
        uVar3 = 6;
        goto LAB_1000a760;
      }
    }
    else if ((param_2 == 2) && (param_3 == 0 || param_3 == 0x11)) {
      uVar4 = 2;
      uVar3 = 0x11;
LAB_1000a760:
      iVar1 = FUN_1000cbf0();
      iVar2 = FUN_1000cca4();
      if (iVar2 == -1) {
        EUSER_1407(auStack_1c,L"SNAP");
        EUSER_809(auStack_1c,2);
      }
      FUN_1000ce90(iVar1 + iVar2 * 0x8f8 + 0x18,0x800,uVar4,uVar3);
      return iVar2;
    }
  }
  return -1;
}


//===== FUN_1000a7cc @ 1000a7cc  size=104

void FUN_1000a7cc(char *param_1)

{
  char cVar1;
  undefined auStack_60 [48];
  undefined auStack_30 [40];
  
  INSOCK_13(auStack_30);
  EUSER_1283(auStack_60,0x14);
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    EUSER_89(auStack_60,*param_1);
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  INSOCK_3(auStack_30,auStack_60);
  INSOCK_16(auStack_30);
  return;
}


//===== FUN_1000a834 @ 1000a834  size=104

undefined4 FUN_1000a834(uint param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 < 4) && (param_3 == 0x1c)) {
    iVar2 = FUN_1000cbf0();
    uVar1 = FUN_1000a6e8(*(undefined2 *)(param_2 + 2));
    uVar3 = FUN_1000cf5c(iVar2 + param_1 * 0x8f8 + 0x18,*(undefined4 *)(param_2 + 4),uVar1);
  }
  else {
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}


//===== FUN_1000a89c @ 1000a89c  size=156

int FUN_1000a89c(uint param_1,int param_2,uint *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 < 4) && (0x1b < *param_3)) {
    iVar3 = FUN_1000cbf0();
    iVar2 = FUN_1000d0dc(iVar3 + param_1 * 0x8f8 + 0x18);
    if (-1 < iVar2) {
      iVar3 = iVar3 + iVar2 * 0x8f8 + 0x9c;
      uVar4 = INSOCK_16(iVar3);
      *(undefined4 *)(param_2 + 4) = uVar4;
      uVar1 = ESOCK_131(iVar3);
      uVar1 = FUN_1000a6e8(uVar1);
      *(undefined2 *)(param_2 + 2) = uVar1;
      *param_3 = 0x1c;
    }
  }
  else {
    iVar2 = -6;
  }
  return iVar2;
}


//===== FUN_1000a938 @ 1000a938  size=76

undefined4 FUN_1000a938(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 < 4) && (0 < param_2)) {
    iVar1 = FUN_1000cbf0();
    uVar2 = FUN_1000d1a0(iVar1 + param_1 * 0x8f8 + 0x18,param_2);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}


//===== FUN_1000a984 @ 1000a984  size=100

undefined4 FUN_1000a984(uint param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 < 4) && (param_3 == 0x1c)) {
    iVar2 = FUN_1000cbf0();
    uVar1 = FUN_1000a6e8(*(undefined2 *)(param_2 + 2));
    uVar3 = FUN_1000cf34(iVar2 + param_1 * 0x8f8 + 0x18,uVar1);
  }
  else {
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}


//===== FUN_1000a9e8 @ 1000a9e8  size=100

undefined4 FUN_1000a9e8(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 4) && (-1 < param_3)) {
    if (param_3 < 0x401) {
      iVar2 = FUN_1000cbf0();
      uVar1 = FUN_1000d1e8(iVar2 + param_1 * 0x8f8 + 0x18,param_2,param_3);
    }
    else {
      uVar1 = 0xffffffd8;
    }
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


//===== FUN_1000aa4c @ 1000aa4c  size=212

undefined4
FUN_1000aa4c(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined auStack_40 [40];
  
  if ((param_1 < 4) && (-1 < param_3)) {
    if (0x400 < param_3) {
      return 0xffffffd8;
    }
    if (param_5 == 0 || param_6 == 0x1c) {
      iVar2 = FUN_1000cbf0(param_1);
      iVar2 = iVar2 + param_1 * 0x8f8 + 0x18;
      INSOCK_13(auStack_40);
      if (param_5 == 0) {
        EUSER_246(auStack_40,iVar2 + 0x84);
      }
      else {
        INSOCK_10(auStack_40,*(undefined4 *)(param_5 + 4));
        uVar1 = FUN_1000a6e8(*(undefined2 *)(param_5 + 2));
        ESOCK_181(auStack_40,uVar1);
      }
      uVar3 = FUN_1000d2bc(iVar2,param_2,param_3,auStack_40);
      return uVar3;
    }
  }
  return 0xfffffffa;
}


//===== FUN_1000ab20 @ 1000ab20  size=100

undefined4 FUN_1000ab20(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 4) && (-1 < param_3)) {
    if (param_3 < 0x401) {
      iVar2 = FUN_1000cbf0();
      uVar1 = FUN_1000d430(iVar2 + param_1 * 0x8f8 + 0x18,param_2,param_3);
    }
    else {
      uVar1 = 0xffffffd8;
    }
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


//===== FUN_1000ab84 @ 1000ab84  size=180

int FUN_1000ab84(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                uint *param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 < 4) && (-1 < param_3)) {
    if (0x400 < param_3) {
      return -0x28;
    }
    if (0x1b < *param_6) {
      iVar2 = FUN_1000cbf0(param_1);
      iVar2 = iVar2 + param_1 * 0x8f8 + 0x18;
      iVar3 = FUN_1000d588(iVar2,param_2,param_3);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar2 = iVar2 + 0x84;
      uVar4 = INSOCK_16(iVar2);
      *(undefined4 *)(param_5 + 4) = uVar4;
      uVar1 = ESOCK_131(iVar2);
      uVar1 = FUN_1000a6e8(uVar1);
      *(undefined2 *)(param_5 + 2) = uVar1;
      *param_6 = 0x1c;
      return iVar3;
    }
  }
  return -6;
}


//===== FUN_1000ac38 @ 1000ac38  size=88

undefined4 FUN_1000ac38(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 < 4) && (param_2 == 1)) && (param_3 != (undefined4 *)0x0)) {
    iVar1 = FUN_1000cbf0();
    uVar2 = FUN_1000d610(iVar1 + param_1 * 0x8f8 + 0x18);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}


//===== FUN_1000ac90 @ 1000ac90  size=628

int FUN_1000ac90(int param_1,undefined4 *param_2,uint *param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_58;
  undefined4 uStack_54;
  undefined auStack_50 [8];
  int local_48;
  undefined4 uStack_44;
  undefined auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30 [4];
  
  iVar4 = 0;
  iVar5 = 0;
  if (param_1 < 1) {
    iVar4 = -6;
  }
  else {
    if (3 < param_1) {
      param_1 = 4;
    }
    SUSTANDARD_2(local_30 + 2,8);
    SUSTANDARD_2(local_30,8);
    if (param_5 == (int *)0x0) {
      iVar5 = 0x7fffffff;
    }
    else if ((*param_5 != 0) || (param_5[1] != 0)) {
      iVar5 = param_5[1] + *param_5 * 1000000;
    }
    bVar7 = iVar5 == 0;
    iVar2 = FUN_1000cbf0();
    while( true ) {
      FUN_1000cce0(iVar2);
      uVar3 = 0;
      if (0 < param_1) {
        do {
          iVar6 = iVar2 + uVar3 * 0x8f8 + 0x18;
          if (param_2 != (undefined4 *)0x0) {
            uVar1 = uVar3 >> 5;
            if ((((int)param_2[uVar1] >> (uVar3 & 0x1f) & 1U) != 0) &&
               ((*(byte *)(iVar6 + 0x54) & 2) != 0)) {
              iVar4 = iVar4 + 1;
              local_30[uVar1 + 2] = local_30[uVar1 + 2] | 1 << (uVar3 & 0x1f);
            }
          }
          if (param_3 != (uint *)0x0) {
            uVar1 = uVar3 >> 5;
            if ((((int)param_3[uVar1] >> (uVar3 & 0x1f) & 1U) != 0) &&
               ((*(byte *)(iVar6 + 0x78) & 2) != 0)) {
              iVar4 = iVar4 + 1;
              local_30[uVar1] = local_30[uVar1] | 1 << (uVar3 & 0x1f);
            }
          }
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < param_1);
      }
      if (iVar4 != 0 || bVar7) break;
      EUSER_23(iVar2 + 8,iVar2 + 0xc,iVar5);
      EUSER_1166(&local_38);
      EUSER_1209();
      EUSER_1166(auStack_40);
      EUSER_695(&local_48,auStack_40,local_38,uStack_34);
      local_58 = local_48;
      uStack_54 = uStack_44;
      EUSER_1379(auStack_50,iVar5);
      iVar6 = EUSER_1530(&local_58,auStack_50);
      if (iVar6 == 0) {
        if (iVar5 != 0x7fffffff) {
          iVar5 = iVar5 - local_58;
        }
      }
      else {
        bVar7 = true;
      }
      EUSER_151(iVar2 + 8);
    }
    if (param_4 != 0) {
      SUSTANDARD_2(param_4,8);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_30[2];
      param_2[1] = local_30[3];
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = local_30[0];
      param_3[1] = local_30[1];
    }
  }
  return iVar4;
}


//===== FUN_1000af04 @ 1000af04  size=64

undefined4 FUN_1000af04(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 4) {
    iVar1 = FUN_1000cbf0();
    FUN_1000d638(iVar1 + param_1 * 0x8f8 + 0x18);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}


//===== FUN_1000af44 @ 1000af44  size=4

void FUN_1000af44(void)

{
  return;
}


//===== FUN_1000af48 @ 1000af48  size=12

void FUN_1000af48(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


//===== FUN_1000af54 @ 1000af54  size=24

void FUN_1000af54(undefined4 param_1,uint param_2)

{
  if ((param_2 & 1) == 0) {
    return;
  }
  EUSER_1504();
  return;
}


//===== FUN_1000af60 @ 1000af60  size=136

void FUN_1000af60(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined auStack_20 [8];
  undefined auStack_18 [8];
  
  iVar1 = FUN_1000e610();
  if (iVar1 != 0) {
    EUSER_1407(auStack_18,L"SNAP");
    EUSER_809(auStack_18,0xfffffff5);
  }
  iVar1 = (param_2 + 1) * 4;
  piVar2 = (int *)EUSER_45(iVar1);
  if (piVar2 == (int *)0x0) {
    EUSER_1407(auStack_20,L"SNAP");
    EUSER_809(auStack_20,0xfffffffc);
  }
  EUSER_411(piVar2,iVar1);
  *piVar2 = param_2;
  FUN_1000e600(piVar2);
  return;
}


//===== FUN_1000afec @ 1000afec  size=132

int * FUN_1000afec(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined auStack_24 [8];
  undefined auStack_1c [8];
  undefined auStack_14 [8];
  
  if (param_2 < 0) {
    EUSER_1407(auStack_14,L"SNAP");
    EUSER_809(auStack_14,0xfffffffa);
  }
  piVar1 = (int *)FUN_1000e610();
  if (piVar1 == (int *)0x0) {
    EUSER_1407(auStack_1c,L"SNAP");
    EUSER_809(auStack_1c,1);
  }
  if (*piVar1 <= param_2) {
    EUSER_1407(auStack_24,L"SNAP");
    EUSER_809(auStack_24,0xffffffd8);
  }
  return piVar1;
}


//===== FUN_1000b074 @ 1000b074  size=28

undefined4 FUN_1000b074(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000afec();
  return *(undefined4 *)(iVar1 + param_2 * 4 + 4);
}


//===== FUN_1000b090 @ 1000b090  size=32

void FUN_1000b090(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000afec();
  *(undefined4 *)(iVar1 + param_2 * 4 + 4) = param_3;
  return;
}


//===== FUN_1000b0b0 @ 1000b0b0  size=4

void FUN_1000b0b0(void)

{
  return;
}


//===== FUN_1000b0b4 @ 1000b0b4  size=36

void FUN_1000b0b4(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_1000e610();
  if (iVar1 != 0) {
    EUSER_476();
    EUSER_335(0x10000000,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000b0c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


//===== FUN_1000b0d8 @ 1000b0d8  size=80

uint FUN_1000b0d8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 + param_3;
  uVar1 = FUN_1000bdd8();
  if (uVar1 <= uVar3) {
    iVar2 = FUN_1000bdd8(param_1);
    uVar1 = FUN_1000c81c(param_1);
    if (uVar3 < iVar2 + (uVar1 & 0xffff)) {
      return uVar3;
    }
  }
  return 0;
}


//===== FUN_1000b128 @ 1000b128  size=520

int FUN_1000b128(int *param_1,ushort param_2,ushort param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  undefined auStack_24 [4];
  
  iVar1 = FUN_1000a0a0(0x78);
  if (iVar1 == 0) {
    iVar2 = -6999;
  }
  else {
    *(undefined2 *)(iVar1 + 0x5e) = 0xec;
    *(undefined2 *)(iVar1 + 100) = 0x22c;
    *(undefined2 *)(iVar1 + 0x6a) = 0x3ac;
    *(undefined2 *)(iVar1 + 0x70) = 6;
    *(undefined2 *)(iVar1 + 0x72) = 3;
    *(undefined2 *)(iVar1 + 0x74) = 3;
    FUN_1000b9c8(iVar1);
    iVar2 = FUN_1000c3b8(iVar1,0);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar1 + 0x5c) = 0;
      if (param_2 != 0) {
        do {
          iVar2 = FUN_1000c75c(iVar1,auStack_24,*(undefined2 *)(iVar1 + 0x5e),0);
          if (iVar2 != 0) {
            return iVar2;
          }
          *(short *)(iVar1 + 0x5c) = *(short *)(iVar1 + 0x5c) + 1;
        } while (*(ushort *)(iVar1 + 0x5c) < param_2);
      }
      *(undefined2 *)(iVar1 + 0x60) = *(undefined2 *)(iVar1 + 0x5c);
      iVar2 = FUN_1000c3b8(iVar1 + 0x14,0);
      if (iVar2 == 0) {
        *(undefined2 *)(iVar1 + 0x62) = 0;
        if (param_3 != 0) {
          do {
            iVar2 = FUN_1000c75c(iVar1 + 0x14,auStack_24,*(undefined2 *)(iVar1 + 100),1);
            if (iVar2 != 0) {
              return iVar2;
            }
            *(short *)(iVar1 + 0x62) = *(short *)(iVar1 + 0x62) + 1;
          } while (*(ushort *)(iVar1 + 0x62) < param_3);
        }
        *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(iVar1 + 0x62);
        iVar2 = FUN_1000c3b8(iVar1 + 0x28,0);
        if (iVar2 == 0) {
          *(undefined2 *)(iVar1 + 0x68) = 0;
          if (param_4 != 0) {
            do {
              iVar2 = FUN_1000c75c(iVar1 + 0x28,auStack_24,*(undefined2 *)(iVar1 + 0x6a),2);
              if (iVar2 != 0) {
                return iVar2;
              }
              *(short *)(iVar1 + 0x68) = *(short *)(iVar1 + 0x68) + 1;
              iVar2 = 0;
            } while (*(ushort *)(iVar1 + 0x68) < param_4);
          }
          *(undefined2 *)(iVar1 + 0x6c) = *(undefined2 *)(iVar1 + 0x68);
          *param_1 = iVar1;
        }
      }
    }
  }
  return iVar2;
}


//===== FUN_1000b334 @ 1000b334  size=1156

int FUN_1000b334(int param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  param_3 = param_3 & 0xffff;
  iVar4 = -0x1f3c;
  *param_2 = 0;
  if (param_4 == 0) {
    if (*(ushort *)(param_1 + 0x6a) - 0x2c < param_3) {
LAB_1000b628:
      if (param_3 <= *(ushort *)(param_1 + 100) - 0x2c) {
        iVar3 = FUN_1000c410(param_1 + 0x14,1);
        if ((iVar3 == 0) || (param_5 == 0)) {
          iVar3 = param_1 + 0x14;
          iVar4 = FUN_1000c490(iVar3,param_2);
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            uVar1 = FUN_1000c400(iVar3);
            if (uVar1 < *(ushort *)(param_1 + 0x66)) {
              uVar2 = FUN_1000c400(iVar3);
              *(undefined2 *)(param_1 + 0x66) = uVar2;
            }
            uVar1 = FUN_1000c400(param_1 + 0x14);
            iVar4 = 0;
            iVar3 = param_1 + 0x14;
            if (*(ushort *)(param_1 + 0x72) <= uVar1) {
              return 0;
            }
            goto LAB_1000b798;
          }
          if (iVar4 != -0x1b56) {
            return iVar4;
          }
        }
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      }
      if (*(ushort *)(param_1 + 0x5e) - 0x2c < param_3) {
        return iVar4;
      }
      iVar3 = FUN_1000c410(param_1,1);
      if ((iVar3 != 0) && (param_5 != 0)) {
LAB_1000b7b4:
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        return iVar4;
      }
      iVar4 = FUN_1000c490(param_1,param_2);
      if (iVar4 != 0) {
        if (iVar4 != -0x1b56) {
          return iVar4;
        }
        goto LAB_1000b7b4;
      }
LAB_1000b73c:
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      uVar1 = FUN_1000c400(param_1);
      if (uVar1 < *(ushort *)(param_1 + 0x60)) {
        uVar2 = FUN_1000c400(param_1);
        *(undefined2 *)(param_1 + 0x60) = uVar2;
      }
      uVar1 = FUN_1000c400(param_1);
      iVar3 = param_1;
      if (*(ushort *)(param_1 + 0x70) <= uVar1) {
        return iVar4;
      }
    }
    else {
      iVar3 = FUN_1000c410(param_1 + 0x28,1);
      if ((iVar3 != 0) && (param_5 != 0)) {
LAB_1000b61c:
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        goto LAB_1000b628;
      }
      iVar3 = param_1 + 0x28;
      iVar4 = FUN_1000c490(iVar3,param_2);
      if (iVar4 != 0) {
        if (iVar4 != -0x1b56) {
          return iVar4;
        }
        goto LAB_1000b61c;
      }
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      uVar1 = FUN_1000c400(iVar3);
      if (uVar1 < *(ushort *)(param_1 + 0x6c)) {
        uVar2 = FUN_1000c400(iVar3);
        *(undefined2 *)(param_1 + 0x6c) = uVar2;
      }
      uVar1 = FUN_1000c400(param_1 + 0x28);
      iVar4 = 0;
      iVar3 = param_1 + 0x28;
      if (*(ushort *)(param_1 + 0x74) <= uVar1) {
        return 0;
      }
    }
LAB_1000b798:
    FUN_1000c42c(iVar3,1);
  }
  else {
    if (param_3 <= *(ushort *)(param_1 + 0x5e) - 0x2c) {
      iVar3 = FUN_1000c410(param_1,1);
      if ((iVar3 == 0) || (param_5 == 0)) {
        iVar4 = FUN_1000c490(param_1,param_2);
        if (iVar4 != 0) {
          if (iVar4 != -0x1b56) {
            return iVar4;
          }
          goto LAB_1000b3b0;
        }
        goto LAB_1000b73c;
      }
LAB_1000b3b0:
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    if (param_3 <= *(ushort *)(param_1 + 100) - 0x2c) {
      iVar3 = FUN_1000c410(param_1 + 0x14,1);
      if ((iVar3 == 0) || (param_5 == 0)) {
        iVar3 = param_1 + 0x14;
        iVar4 = FUN_1000c490(iVar3,param_2);
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
          uVar1 = FUN_1000c400(iVar3);
          if (uVar1 < *(ushort *)(param_1 + 0x66)) {
            uVar2 = FUN_1000c400(iVar3);
            *(undefined2 *)(param_1 + 0x66) = uVar2;
          }
          iVar3 = param_1 + 0x14;
          uVar1 = FUN_1000c400(iVar3);
          if (*(ushort *)(param_1 + 0x72) <= uVar1) {
            return 0;
          }
          goto LAB_1000b798;
        }
        if (iVar4 != -0x1b56) {
          return iVar4;
        }
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    if (*(ushort *)(param_1 + 0x6a) - 0x2c < param_3) {
      return iVar4;
    }
    iVar3 = FUN_1000c410(param_1 + 0x28,1);
    if ((iVar3 == 0) || (param_5 == 0)) {
      iVar3 = param_1 + 0x28;
      iVar4 = FUN_1000c490(iVar3,param_2);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
        uVar1 = FUN_1000c400(iVar3);
        if (uVar1 < *(ushort *)(param_1 + 0x6c)) {
          uVar2 = FUN_1000c400(iVar3);
          *(undefined2 *)(param_1 + 0x6c) = uVar2;
        }
        iVar3 = param_1 + 0x28;
        uVar1 = FUN_1000c400(iVar3);
        if (*(ushort *)(param_1 + 0x74) <= uVar1) {
          return 0;
        }
        goto LAB_1000b798;
      }
      if (iVar4 != -0x1b56) {
        return iVar4;
      }
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return iVar4;
}


//===== FUN_1000b7d4 @ 1000b7d4  size=456

int FUN_1000b7d4(int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = FUN_1000bb60(param_2);
  if (iVar3 == 0) {
    sVar1 = FUN_1000c840(param_2);
    if (*(short *)(param_1 + 0x5e) == sVar1) {
      FUN_1000c808(param_2,0);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      iVar3 = FUN_1000c468(param_1,param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar4 = FUN_1000c410(param_1,1);
      iVar3 = 0;
      if ((iVar4 != 0) && (uVar2 = FUN_1000c400(param_1), *(ushort *)(param_1 + 0x70) < uVar2)) {
        FUN_1000c448(param_1,1);
      }
    }
    sVar1 = FUN_1000c840(param_2);
    if (*(short *)(param_1 + 100) == sVar1) {
      FUN_1000c808(param_2,1);
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
      iVar3 = FUN_1000c468(param_1 + 0x14,param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar5 = param_1 + 0x14;
      iVar4 = FUN_1000c410(iVar5,1);
      iVar3 = 0;
      if ((iVar4 != 0) && (uVar2 = FUN_1000c400(iVar5), *(ushort *)(param_1 + 0x72) < uVar2)) {
        FUN_1000c448(iVar5,1);
      }
    }
    sVar1 = FUN_1000c840(param_2);
    if (*(short *)(param_1 + 0x6a) == sVar1) {
      FUN_1000c808(param_2,2);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      iVar3 = FUN_1000c468(param_1 + 0x28,param_2);
      if (iVar3 == 0) {
        iVar5 = param_1 + 0x28;
        iVar4 = FUN_1000c410(iVar5,1);
        if ((iVar4 != 0) && (uVar2 = FUN_1000c400(iVar5), *(ushort *)(param_1 + 0x74) < uVar2)) {
          FUN_1000c448(iVar5,1);
        }
      }
    }
  }
  return iVar3;
}


//===== FUN_1000b9a4 @ 1000b9a4  size=36

undefined4 FUN_1000b9a4(int param_1,undefined4 param_2)

{
  SUSTANDARD_6(param_2,param_1 + 0x3c,0x34);
  return 0;
}


//===== FUN_1000b9c8 @ 1000b9c8  size=92

undefined4 FUN_1000b9c8(int param_1)

{
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_1 + 0x5c);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x62);
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_1 + 0x68);
  return 0;
}


//===== FUN_1000ba24 @ 1000ba24  size=308

int FUN_1000ba24(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_10;
  
  sVar1 = FUN_1000c400();
  if (((*(short *)(param_1 + 0x5c) == sVar1) &&
      (sVar1 = FUN_1000c400(param_1 + 0x14), *(short *)(param_1 + 0x62) == sVar1)) &&
     (sVar1 = FUN_1000c400(param_1 + 0x28), *(short *)(param_1 + 0x68) == sVar1)) {
    do {
      iVar2 = FUN_1000c490(param_1,&local_10);
      if (iVar2 != -0x1b56) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_1000c32c(local_10);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    } while (iVar2 != -0x1b56);
    do {
      iVar2 = FUN_1000c490(param_1 + 0x14,&local_10);
      if (iVar2 != -0x1b56) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_1000c32c(local_10);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    } while (iVar2 != -0x1b56);
    do {
      iVar2 = FUN_1000c490(param_1 + 0x28,&local_10);
      if (iVar2 != -0x1b56) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_1000c32c(local_10);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    } while (iVar2 != -0x1b56);
    FUN_1000a1ec(param_1);
    iVar2 = 0;
  }
  else {
    iVar2 = -7999;
  }
  return iVar2;
}


//===== FUN_1000bb60 @ 1000bb60  size=76

undefined4 FUN_1000bb60(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_1000c82c(param_1,0);
  FUN_1000c7d8(param_1,0xffff);
  return 0;
}


//===== FUN_1000bbb0 @ 1000bbb0  size=76

void FUN_1000bbb0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_1000c704(&local_c,param_2,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_1000bb60(local_c), iVar1 == 0)) {
    *param_1 = local_c;
  }
  return;
}


//===== FUN_1000bbfc @ 1000bbfc  size=80

void FUN_1000bbfc(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  
  iVar1 = FUN_1000bbb0(&local_10,param_3,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_1000c468(param_1,local_10), iVar1 == 0)) {
    *param_2 = local_10;
  }
  return;
}


//===== FUN_1000bc4c @ 1000bc4c  size=28

int FUN_1000bc4c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1000c81c();
  return param_1 + 0x2c + (uVar1 & 0xffff);
}


//===== FUN_1000bc68 @ 1000bc68  size=32

void FUN_1000bc68(undefined4 param_1)

{
  FUN_1000c82c(param_1,0);
  FUN_1000bc4c(param_1);
  return;
}


//===== FUN_1000bc88 @ 1000bc88  size=84

int FUN_1000bc88(undefined4 param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1000bc4c();
  iVar3 = FUN_1000bcdc(param_1,param_2);
  if (iVar3 != 0) {
    sVar1 = FUN_1000c81c(param_1);
    FUN_1000c82c(param_1,param_2 + sVar1);
    iVar3 = iVar2;
  }
  return iVar3;
}


//===== FUN_1000bcdc @ 1000bcdc  size=72

bool FUN_1000bcdc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1000c81c();
  uVar2 = FUN_1000c840(param_1);
  return (param_2 & 0xffff) + (uVar1 & 0xffff) <= (uVar2 & 0xffff) - 0x2c;
}


//===== FUN_1000bd38 @ 1000bd38  size=8

undefined4 FUN_1000bd38(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


//===== FUN_1000bd40 @ 1000bd40  size=12

undefined4 FUN_1000bd40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return param_2;
}


//===== FUN_1000bd4c @ 1000bd4c  size=8

undefined4 FUN_1000bd4c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


//===== FUN_1000bd54 @ 1000bd54  size=12

undefined4 FUN_1000bd54(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return param_2;
}


//===== FUN_1000bd60 @ 1000bd60  size=8

undefined4 FUN_1000bd60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}


//===== FUN_1000bd68 @ 1000bd68  size=12

undefined4 FUN_1000bd68(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return param_2;
}


//===== FUN_1000bd88 @ 1000bd88  size=8

undefined4 FUN_1000bd88(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}


//===== FUN_1000bd9c @ 1000bd9c  size=20

void FUN_1000bd9c(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


//===== FUN_1000bdb0 @ 1000bdb0  size=8

undefined4 FUN_1000bdb0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}


//===== FUN_1000bdb8 @ 1000bdb8  size=12

undefined4 FUN_1000bdb8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return param_2;
}


//===== FUN_1000bdc4 @ 1000bdc4  size=8

undefined4 FUN_1000bdc4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


//===== FUN_1000bdcc @ 1000bdcc  size=12

undefined4 FUN_1000bdcc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return param_2;
}


//===== FUN_1000bdd8 @ 1000bdd8  size=8

int FUN_1000bdd8(int param_1)

{
  return param_1 + 0x2c;
}


//===== FUN_1000bde0 @ 1000bde0  size=52

int FUN_1000bde0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1000c840();
  uVar2 = FUN_1000c81c(param_1);
  return (uVar1 & 0xffff) - ((uVar2 & 0xffff) + 0x2c);
}


//===== FUN_1000be14 @ 1000be14  size=96

undefined4 FUN_1000be14(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1000bcdc(param_1,param_3 & 0xffff);
  if (iVar1 == 0) {
    uVar2 = 0xffffe0c2;
  }
  else {
    uVar2 = FUN_1000bc4c(param_1);
    SUSTANDARD_6(uVar2,param_2,param_3);
    FUN_1000bc88(param_1,param_3 & 0xffff);
    uVar2 = 0;
  }
  return uVar2;
}


//===== FUN_1000be78 @ 1000be78  size=72

uint FUN_1000be78(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_1000c81c();
  uVar3 = uVar1 & 0xffff;
  if ((int)param_3 <= (int)(uVar1 & 0xffff)) {
    uVar3 = param_3;
  }
  uVar2 = FUN_1000bdd8(param_1);
  SUSTANDARD_6(param_2,uVar2,uVar3);
  return uVar3;
}


//===== FUN_1000bec0 @ 1000bec0  size=124

undefined4 FUN_1000bec0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_1000c81c(param_2);
  iVar2 = FUN_1000bcdc(param_1,uVar1 * 0x10000 + 0x40000 >> 0x10);
  if (iVar2 == 0) {
    uVar3 = 0xffffe0c2;
  }
  else {
    uVar3 = FUN_1000bc4c(param_1);
    uVar4 = FUN_1000bdd8(param_2);
    SUSTANDARD_6(uVar3,uVar4,uVar1 & 0xffff);
    FUN_1000bc88(param_1,uVar1 & 0xffff);
    uVar3 = 0;
  }
  return uVar3;
}


//===== FUN_1000bf40 @ 1000bf40  size=180

undefined4 FUN_1000bf40(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_1000c840(param_2);
  uVar3 = FUN_1000c81c(param_1);
  if ((uVar2 & 0xffff) - 0x2c < (uVar3 & 0xffff)) {
    uVar4 = 0xffffe0c2;
  }
  else {
    uVar2 = FUN_1000c81c(param_1);
    SUSTANDARD_6(param_2 + 0x10,param_1 + 0x10,(uVar2 & 0xffff) + 0x1c);
    uVar1 = FUN_1000c81c(param_1);
    FUN_1000c82c(param_2,uVar1);
    FUN_1000c7d8(param_2,0xffff);
    uVar1 = FUN_1000c7bc(param_1,0);
    FUN_1000c7bc(param_2,uVar1);
    uVar4 = 0;
  }
  return uVar4;
}


//===== FUN_1000bffc @ 1000bffc  size=16

bool FUN_1000bffc(undefined4 param_1,uint param_2)

{
  return (param_2 & 0xfffffffc) == 0;
}


//===== FUN_1000c00c @ 1000c00c  size=64

void FUN_1000c00c(undefined4 param_1,undefined4 param_2)

{
  ushort local_1c [8];
  
  SUSTANDARD_6(local_1c,param_2,0x10);
  FUN_1000be14(param_1,param_2,local_1c[0] & 0x3ff);
  return;
}


//===== FUN_1000c04c @ 1000c04c  size=116

int FUN_1000c04c(undefined4 param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort auStack_24 [8];
  
  puVar4 = auStack_24;
  if (param_3 != (ushort *)0x0) {
    puVar4 = param_3;
  }
  SUSTANDARD_6(puVar4,param_2,0x10);
  uVar1 = *puVar4;
  uVar2 = FUN_1000c81c(param_1);
  iVar3 = FUN_1000bdd8(param_1);
  if ((int)(((uVar2 & 0xffff) - (param_2 - iVar3)) - (uVar1 & 0x3ff)) < 0x10) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + (uVar1 & 0x3ff);
  }
  return param_2;
}


//===== FUN_1000c0c0 @ 1000c0c0  size=272

undefined4 FUN_1000c0c0(undefined4 param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort local_28 [8];
  
  uVar3 = FUN_1000c81c();
  uVar3 = uVar3 & 0xffff;
  puVar4 = (ushort *)FUN_1000bdd8(param_1);
  while( true ) {
    if (puVar4 == (ushort *)0x0) {
      return 0;
    }
    if ((int)uVar3 < 0x10) break;
    iVar5 = FUN_1000bffc(param_1,puVar4);
    puVar7 = puVar4;
    if (iVar5 == 0) {
      SUSTANDARD_6(local_28,puVar4,0x10);
      puVar7 = local_28;
    }
    uVar1 = *puVar7;
    uVar2 = FUN_1000a6e8(*puVar7);
    *puVar7 = uVar2;
    uVar2 = FUN_1000a6e8(puVar7[1]);
    puVar7[1] = uVar2;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 2));
    *(undefined4 *)(puVar7 + 2) = uVar6;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 4));
    *(undefined4 *)(puVar7 + 4) = uVar6;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 6));
    *(undefined4 *)(puVar7 + 6) = uVar6;
    iVar5 = FUN_1000bffc(param_1,puVar4);
    if (iVar5 == 0) {
      SUSTANDARD_6(puVar4,local_28);
    }
    uVar3 = uVar3 - (uVar1 & 0x3ff);
    if (uVar3 == 0) {
      return 0;
    }
    puVar4 = (ushort *)FUN_1000b0d8(param_1,puVar4,uVar1 & 0x3ff);
  }
  return 0xffffe0c3;
}


//===== FUN_1000c1d4 @ 1000c1d4  size=316

undefined4 FUN_1000c1d4(undefined4 param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort local_24 [8];
  
  uVar3 = FUN_1000c81c();
  uVar3 = uVar3 & 0xffff;
  puVar4 = (ushort *)FUN_1000bdd8(param_1);
  while( true ) {
    if (puVar4 == (ushort *)0x0) {
      return 0;
    }
    if ((int)uVar3 < 0x10) {
      return 0xffffe0c3;
    }
    iVar5 = FUN_1000bffc(param_1,puVar4);
    puVar7 = puVar4;
    if (iVar5 == 0) {
      SUSTANDARD_6(local_24,puVar4,0x10);
      puVar7 = local_24;
    }
    uVar2 = FUN_1000a6e8(*puVar7);
    *puVar7 = uVar2;
    uVar2 = FUN_1000a6e8(puVar7[1]);
    puVar7[1] = uVar2;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 2));
    *(undefined4 *)(puVar7 + 2) = uVar6;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 4));
    *(undefined4 *)(puVar7 + 4) = uVar6;
    uVar6 = FUN_1000a6cc(*(undefined4 *)(puVar7 + 6));
    *(undefined4 *)(puVar7 + 6) = uVar6;
    uVar1 = *puVar7 & 0x3ff;
    if (uVar1 < 0x10 || (int)uVar3 < (int)uVar1) {
      return 0xffffe0c5;
    }
    iVar5 = FUN_1000bffc(param_1,puVar4);
    if (iVar5 == 0) {
      SUSTANDARD_6(puVar4,local_24);
    }
    uVar3 = uVar3 - uVar1;
    if (uVar3 == 0) break;
    if ((int)uVar3 < 0) {
      return 0xffffe0c3;
    }
    puVar4 = (ushort *)FUN_1000b0d8(param_1,puVar4,uVar1);
  }
  return 0;
}


//===== FUN_1000c32c @ 1000c32c  size=20

undefined4 FUN_1000c32c(void)

{
  FUN_1000a1ec();
  return 0;
}


//===== FUN_1000c340 @ 1000c340  size=52

undefined4 FUN_1000c340(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 8))(param_1 + 0x10,1);
  }
  return uVar1;
}


//===== FUN_1000c374 @ 1000c374  size=64

undefined4 FUN_1000c374(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1000a0a0(0x14);
  if (iVar1 == 0) {
    uVar2 = 0xffffe4a9;
  }
  else {
    uVar2 = FUN_1000c3b8(iVar1,param_2);
    *param_1 = iVar1;
  }
  return uVar2;
}


//===== FUN_1000c3b8 @ 1000c3b8  size=72

undefined4 FUN_1000c3b8(int param_1,code *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(code **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 != (code *)0x0) {
    uVar1 = (*param_2)(param_1 + 0x10);
  }
  return uVar1;
}


//===== FUN_1000c400 @ 1000c400  size=16

undefined2 FUN_1000c400(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}


//===== FUN_1000c410 @ 1000c410  size=28

bool FUN_1000c410(int param_1,ushort param_2)

{
  return (*(ushort *)(param_1 + 0xe) & param_2) == param_2;
}


//===== FUN_1000c42c @ 1000c42c  size=28

undefined2 FUN_1000c42c(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) | param_2;
  return *(undefined2 *)(param_1 + 0xe);
}


//===== FUN_1000c448 @ 1000c448  size=32

undefined2 FUN_1000c448(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & ~param_2;
  return *(undefined2 *)(param_1 + 0xe);
}


//===== FUN_1000c468 @ 1000c468  size=40

undefined4 FUN_1000c468(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  *param_2 = param_1;
  puVar1 = *(undefined4 **)(param_1 + 4);
  param_2[1] = (int)puVar1;
  *puVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  return 0;
}


//===== FUN_1000c490 @ 1000c490  size=64

undefined4 FUN_1000c490(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar1 = (int *)*param_1;
  if (piVar1 == param_1) {
    *param_2 = 0;
    uVar3 = 0xffffe4aa;
  }
  else {
    iVar2 = *piVar1;
    *param_1 = iVar2;
    *(int **)(iVar2 + 4) = param_1;
    *param_2 = (int)piVar1;
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) + -1;
  }
  return uVar3;
}


//===== FUN_1000c4d4 @ 1000c4d4  size=84

void FUN_1000c4d4(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000c340(param_1,1);
  if (iVar1 == 0) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
    FUN_1000c340(param_1,2);
  }
  return;
}


//===== FUN_1000c528 @ 1000c528  size=88

void FUN_1000c528(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000c340(param_1,1);
  if (iVar1 == 0) {
    *param_3 = *param_2;
    param_3[1] = (int)param_2;
    *param_2 = (int)param_3;
    *(int **)(*param_3 + 4) = param_3;
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    FUN_1000c340(param_1,2);
  }
  return;
}


//===== FUN_1000c580 @ 1000c580  size=104

void FUN_1000c580(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1000c340(param_1,1);
  if (iVar1 == 0) {
    for (piVar2 = (int *)*param_1; piVar2 != param_1; piVar2 = (int *)*piVar2) {
      iVar1 = (*param_2)(piVar2,param_3);
      if (iVar1 != 0) {
        return;
      }
    }
    FUN_1000c340(param_1,2);
  }
  return;
}


//===== FUN_1000c5e8 @ 1000c5e8  size=100

void FUN_1000c5e8(int *param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  *param_2 = 0;
  piVar2 = (int *)*param_1;
  if (piVar2 != param_1) {
    while (iVar1 = (*param_3)(piVar2,param_4), iVar1 < 1) {
      if (iVar1 < 0) {
        return;
      }
      piVar2 = (int *)*piVar2;
      if (piVar2 == param_1) {
        return;
      }
    }
    *param_2 = (int)piVar2;
  }
  return;
}


//===== FUN_1000c64c @ 1000c64c  size=16

bool FUN_1000c64c(int param_1,int param_2)

{
  return param_1 == param_2;
}


//===== FUN_1000c66c @ 1000c66c  size=68

int FUN_1000c66c(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_1000c340(param_1,3);
    if (iVar1 == 0) {
      FUN_1000a1ec(param_1);
    }
  }
  else {
    iVar1 = -0x1b55;
  }
  return iVar1;
}


//===== FUN_1000c6b4 @ 1000c6b4  size=76

int FUN_1000c6b4(undefined4 param_1)

{
  int iVar1;
  undefined auStack_c [4];
  
  do {
    iVar1 = FUN_1000c490(param_1,auStack_c);
    if (iVar1 == -0x1b56) {
      return 0;
    }
    if (iVar1 == 0) {
      iVar1 = FUN_1000c894();
    }
  } while (iVar1 == 0);
  return iVar1;
}


//===== FUN_1000c704 @ 1000c704  size=84

undefined4 FUN_1000c704(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1000a0a0(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xffffe4a9;
  }
  else {
    *(undefined2 *)(iVar1 + 8) = param_2;
    *(undefined2 *)(iVar1 + 10) = param_3;
    uVar2 = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
    *(undefined2 *)(iVar1 + 0xc) = 0;
    *param_1 = iVar1;
  }
  return uVar2;
}


//===== FUN_1000c75c @ 1000c75c  size=68

void FUN_1000c75c(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000c704(param_2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_1000c468(param_1,*param_2);
  }
  return;
}


//===== FUN_1000c7a0 @ 1000c7a0  size=28

bool FUN_1000c7a0(int param_1,ushort param_2)

{
  return (*(ushort *)(param_1 + 0xe) & param_2) == param_2;
}


//===== FUN_1000c7bc @ 1000c7bc  size=28

undefined2 FUN_1000c7bc(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) | param_2;
  return *(undefined2 *)(param_1 + 0xe);
}


//===== FUN_1000c7d8 @ 1000c7d8  size=32

undefined2 FUN_1000c7d8(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & ~param_2;
  return *(undefined2 *)(param_1 + 0xe);
}


//===== FUN_1000c7f8 @ 1000c7f8  size=16

undefined2 FUN_1000c7f8(int param_1)

{
  return *(undefined2 *)(param_1 + 10);
}


//===== FUN_1000c808 @ 1000c808  size=20

undefined2 FUN_1000c808(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 10) = param_2;
  return *(undefined2 *)(param_1 + 10);
}


//===== FUN_1000c81c @ 1000c81c  size=16

undefined2 FUN_1000c81c(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}


//===== FUN_1000c82c @ 1000c82c  size=20

undefined2 FUN_1000c82c(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  return *(undefined2 *)(param_1 + 0xc);
}


//===== FUN_1000c840 @ 1000c840  size=16

undefined2 FUN_1000c840(int param_1)

{
  return *(undefined2 *)(param_1 + 8);
}


//===== FUN_1000c858 @ 1000c858  size=8

undefined4 FUN_1000c858(undefined4 *param_1)

{
  return *param_1;
}


//===== FUN_1000c860 @ 1000c860  size=8

undefined4 FUN_1000c860(undefined4 *param_1)

{
  return *param_1;
}


//===== FUN_1000c894 @ 1000c894  size=20

undefined4 FUN_1000c894(void)

{
  FUN_1000a1ec();
  return 0;
}


//===== FUN_1000c8a8 @ 1000c8a8  size=116

void FUN_1000c8a8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_5 < 1) {
    param_2 = param_2 - param_3;
  }
  else if (param_4 == 0) {
    param_2 = (param_2 - param_3) + 0x22;
  }
  else {
    param_2 = param_2 - param_4;
  }
  if (param_2 < 0x11) {
    param_2 = 0x11;
  }
  if (31999 < param_2) {
    param_2 = 32000;
  }
  if ((0 < iVar2) && (iVar1 = EUSER_1514(param_2,iVar2), 10 < iVar1)) {
    param_2 = iVar2 * 10;
  }
  *param_1 = param_2;
  return;
}


//===== FUN_1000c91c @ 1000c91c  size=88

undefined4 * FUN_1000c91c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  EUSER_1359();
  *param_1 = &DAT_1000fcf4;
  ESOCK_209(param_1 + 1);
  param_1[2] = 0;
  puVar2 = param_1 + 6;
  iVar1 = 3;
  do {
    FUN_1000cd44(puVar2);
    puVar2 = puVar2 + 0x23e;
    iVar1 = iVar1 + -1;
  } while (iVar1 != -1);
  return param_1;
}


//===== FUN_1000c978 @ 1000c978  size=148

void FUN_1000c978(int param_1)

{
  int iVar1;
  int iVar2;
  undefined auStack_14 [4];
  
  FUN_1000af48(auStack_14);
  ESOCK_48(param_1 + 4,8);
  EUSER_627();
  EUSER_284(param_1 + 8);
  EUSER_627();
  EUSER_1166(param_1 + 0x10);
  iVar2 = param_1 + 0x18;
  iVar1 = 0;
  do {
    FUN_1000ce04(iVar2,param_1);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x8f8;
  } while (iVar1 < 4);
  FUN_1000b0b0(auStack_14);
  FUN_1000b090(auStack_14,1,param_1);
  FUN_1000af54(auStack_14,2);
  return;
}


//===== FUN_1000ca0c @ 1000ca0c  size=156

void FUN_1000ca0c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &DAT_1000fcf4;
  puVar3 = param_1 + 6;
  iVar1 = 0;
  do {
    FUN_1000d638(puVar3);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 0x23e;
  } while (iVar1 < 4);
  EUSER_172(param_1 + 1);
  EUSER_172(param_1 + 2);
  if (param_1 != (undefined4 *)0xffffffe8) {
    piVar2 = param_1 + 0x8fe;
    while (param_1 + 6 != piVar2) {
      piVar2 = piVar2 + -0x23e;
      (**(code **)(*piVar2 + 8))(piVar2,2);
    }
  }
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_1000caac @ 1000caac  size=96

int FUN_1000caac(void)

{
  int iVar1;
  undefined auStack_c [4];
  
  FUN_1000af48(auStack_c);
  iVar1 = EUSER_3(0x23f8);
  if (iVar1 != 0) {
    iVar1 = FUN_1000c91c(iVar1);
  }
  EUSER_858(iVar1);
  FUN_1000c978(iVar1);
  EUSER_828();
  FUN_1000af54(auStack_c,2);
  return iVar1;
}


//===== FUN_1000cb10 @ 1000cb10  size=224

void FUN_1000cb10(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_60;
  undefined auStack_5c [76];
  undefined auStack_10 [4];
  
  FUN_1000af48(auStack_10);
  piVar3 = (int *)0x0;
  iVar1 = EUSER_1148(auStack_5c,&local_60);
  if (iVar1 == 0) {
    FUN_1000b0b0(auStack_10);
    EUSER_1164();
  }
  if (local_60 == 0) {
    iVar1 = EUSER_1148(auStack_5c,&local_60);
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_1000b074(auStack_10,1);
      EUSER_1164();
    }
    piVar2 = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)0x1;
    }
    if (local_60 != 0) {
      piVar2 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000cbb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 8))(piVar3,3);
        return;
      }
      iVar1 = EUSER_1148(auStack_5c,&local_60);
      if (iVar1 == 0) {
        FUN_1000b090(auStack_10,1);
        EUSER_1164();
      }
    }
  }
  FUN_1000af54(auStack_10,2);
  return;
}


//===== FUN_1000cbf0 @ 1000cbf0  size=176

int FUN_1000cbf0(void)

{
  int iVar1;
  undefined auStack_70 [8];
  undefined auStack_68 [8];
  int local_60;
  undefined auStack_5c [76];
  undefined auStack_10 [4];
  
  FUN_1000af48(auStack_10);
  iVar1 = EUSER_1148(auStack_5c,&local_60);
  if (iVar1 == 0) {
    FUN_1000b0b0(auStack_10);
    EUSER_1164();
  }
  if (local_60 != 0) {
    EUSER_1407(auStack_68,L"SNAP");
    EUSER_809(auStack_68,1);
  }
  iVar1 = FUN_1000b074(auStack_10,1);
  if (iVar1 == 0) {
    EUSER_1407(auStack_70,L"SNAP");
    EUSER_809(auStack_70,1);
  }
  EUSER_172(auStack_10);
  FUN_1000af54(auStack_10,2);
  return iVar1;
}


//===== FUN_1000cca4 @ 1000cca4  size=60

int FUN_1000cca4(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + 0x18;
  iVar1 = 0;
  do {
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x8f8;
  } while (iVar1 < 4);
  return -1;
}


//===== FUN_1000cce0 @ 1000cce0  size=100

void FUN_1000cce0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined auStack_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = param_1 + 0x18;
  EUSER_1166(&uStack_1c);
  EUSER_695(auStack_24,&uStack_1c,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x10) = uStack_1c;
  *(undefined4 *)(param_1 + 0x14) = uStack_18;
  iVar1 = 0;
  do {
    FUN_1000d70c(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x8f8;
  } while (iVar1 < 4);
  return;
}


//===== FUN_1000cd44 @ 1000cd44  size=184

undefined4 * FUN_1000cd44(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  EUSER_1359();
  *param_1 = &DAT_1000fd24;
  puVar1 = param_1 + 3;
  ESOCK_217(puVar1);
  EUSER_1395(param_1 + 0xf,0x14);
  param_1[0xf] = &DAT_1000fd00;
  param_1[0x17] = puVar1;
  EUSER_1395(param_1 + 0x18,0x14);
  param_1[0x18] = &DAT_1000fd00;
  param_1[0x20] = puVar1;
  INSOCK_13(param_1 + 0x21);
  INSOCK_13(param_1 + 0x2b);
  EUSER_1367(param_1 + 0x235,param_1 + 0x35,0,0x400);
  EUSER_1367(param_1 + 0x238,param_1 + 0x135,0,0x400);
  EUSER_1432(param_1 + 0x23b,4,4);
  return param_1;
}


//===== FUN_1000ce04 @ 1000ce04  size=48

void FUN_1000ce04(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_13(param_1 + 0x3c);
    EUSER_13(param_1 + 0x60);
  }
  return;
}


//===== FUN_1000ce34 @ 1000ce34  size=84

void FUN_1000ce34(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_1000fd24;
  FUN_1000d638();
  param_1[0x18] = &DAT_1000fd00;
  EUSER_1265(param_1 + 0x18,2);
  param_1[0xf] = &DAT_1000fd00;
  EUSER_1265(param_1 + 0xf,2);
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_1000ce90 @ 1000ce90  size=160

void FUN_1000ce90(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined auStack_18 [8];
  
  iVar1 = ESOCK_129(param_1 + 0xc,*(int *)(param_1 + 4) + 4,param_2,param_3,param_4);
  if (iVar1 != 0) {
    EUSER_1407(auStack_18,L"SNAP");
    EUSER_809(auStack_18,iVar1);
  }
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 8) = 0x81;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
    uVar2 = *(uint *)(param_1 + 0x78) & 0xfffffffe;
    *(uint *)(param_1 + 0x78) = uVar2;
    if (*(int *)(param_1 + 100) != -3) {
      *(uint *)(param_1 + 0x78) = uVar2 | 2;
    }
    FUN_1000d4fc(param_1);
  }
  return;
}


//===== FUN_1000cf34 @ 1000cf34  size=52

void FUN_1000cf34(int param_1,undefined2 param_2)

{
  if (((*(uint *)(param_1 + 8) & 0x80) != 0) && ((*(uint *)(param_1 + 8) & 0x300) != 0)) {
    return;
  }
  ESOCK_177(param_1 + 0xc,param_2);
  return;
}


//===== FUN_1000cf5c @ 1000cf5c  size=152

undefined4 FUN_1000cf5c(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 8) & 0x300) == 0) {
    iVar2 = param_1 + 0x84;
    INSOCK_10(iVar2);
    ESOCK_181(iVar2,param_3);
    if ((*(byte *)(param_1 + 8) & 0x80) != 0) {
      ESOCK_49(param_1 + 0xc,iVar2,param_1 + 100);
      iVar2 = EUSER_294();
      if (iVar2 != 0) {
        EUSER_979(param_1 + 0x60);
      }
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd | 1;
      *(undefined4 *)(param_1 + 0x7c) = 2;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x110;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


//===== FUN_1000cff4 @ 1000cff4  size=228

void FUN_1000cff4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined auStack_20 [8];
  undefined auStack_18 [8];
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_1000cca4(iVar3);
  if (iVar1 == -1) {
    EUSER_1407(auStack_18,L"SNAP");
    EUSER_809(auStack_18,2);
  }
  *(int *)(param_1 + 0x8f4) = iVar1;
  iVar2 = iVar3 + iVar1 * 0x8f8 + 0x18;
  iVar1 = ESOCK_127(iVar2 + 0xc,iVar3 + 4);
  if (iVar1 != 0) {
    EUSER_1407(auStack_20,L"SNAP");
    EUSER_809(auStack_20,iVar1);
  }
  *(undefined4 *)(iVar2 + 8) = 0x81;
  ESOCK_223(param_1 + 0xc,iVar2 + 0xc,param_1 + 0x40);
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_979(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffffd | 1;
  *(undefined4 *)(param_1 + 0x58) = 1;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x402;
  return;
}


//===== FUN_1000d0dc @ 1000d0dc  size=192

int FUN_1000d0dc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 9) & 4) != 0) {
    if ((*(byte *)(param_1 + 8) & 8) != 0) {
      return *(int *)(param_1 + 0x40);
    }
    if ((*(byte *)(param_1 + 0x54) & 2) != 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        iVar3 = *(int *)(param_1 + 0x8f4);
        iVar2 = *(int *)(param_1 + 4) + iVar3 * 0x8f8 + 0x18;
        *(undefined4 *)(iVar2 + 8) = 0x281;
        ESOCK_157(iVar2 + 0xc,iVar2 + 0x84);
        uVar1 = *(uint *)(iVar2 + 0x78) & 0xfffffffe;
        *(uint *)(iVar2 + 0x78) = uVar1;
        if (*(int *)(iVar2 + 100) != -3) {
          *(uint *)(iVar2 + 0x78) = uVar1 | 2;
        }
        FUN_1000d3a0(iVar2);
        FUN_1000cff4(param_1);
        return iVar3;
      }
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
      return *(int *)(param_1 + 0x40);
    }
  }
  return -0x12;
}


//===== FUN_1000d1a0 @ 1000d1a0  size=72

int FUN_1000d1a0(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    iVar1 = -6;
  }
  else if ((*(uint *)(param_1 + 8) & 0x300) == 0) {
    iVar1 = ESOCK_106(param_1 + 0xc);
    if (iVar1 == 0) {
      FUN_1000cff4(param_1);
    }
  }
  else {
    iVar1 = -0xe;
  }
  return iVar1;
}


//===== FUN_1000d1e8 @ 1000d1e8  size=212

int FUN_1000d1e8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    param_3 = -6;
  }
  else if ((*(byte *)(param_1 + 8) & 0x40) == 0) {
    if ((*(byte *)(param_1 + 9) & 2) == 0) {
      param_3 = -0x24;
    }
    else if (param_3 != 0) {
      if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
        param_3 = -0xe;
      }
      else {
        EUSER_243(param_1 + 0x4d4,param_2,param_3);
        if (param_1 + 0x8e0 != 0) {
          EUSER_1367(param_1 + 0x8e0,param_1 + 0x4d4);
        }
        ESOCK_172(param_1 + 0xc,param_1 + 0x8e0,0,param_1 + 100);
        iVar1 = EUSER_294();
        if (iVar1 != 0) {
          EUSER_979(param_1 + 0x60);
        }
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd | 1;
        *(undefined4 *)(param_1 + 0x7c) = 4;
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
      }
    }
  }
  else {
    param_3 = *(int *)(param_1 + 100);
  }
  return param_3;
}


//===== FUN_1000d2bc @ 1000d2bc  size=228

int FUN_1000d2bc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    if ((*(byte *)(param_1 + 8) & 0x40) == 0) {
      if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
        param_3 = -0xe;
      }
      else {
        if (param_3 != 0) {
          EUSER_243(param_1 + 0x4d4,param_2,param_3);
        }
        if (param_1 + 0x8e0 != 0) {
          EUSER_1367(param_1 + 0x8e0,param_1 + 0x4d4);
        }
        EUSER_246(param_1 + 0xac,param_4);
        ESOCK_168(param_1 + 0xc,param_1 + 0x8e0,param_1 + 0xac,0,param_1 + 100);
        iVar1 = EUSER_294();
        if (iVar1 != 0) {
          EUSER_979(param_1 + 0x60);
        }
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd | 1;
        *(undefined4 *)(param_1 + 0x7c) = 4;
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
      }
    }
    else {
      param_3 = *(int *)(param_1 + 100);
    }
  }
  else {
    param_3 = -6;
  }
  return param_3;
}


//===== FUN_1000d3a0 @ 1000d3a0  size=144

void FUN_1000d3a0(int param_1)

{
  int iVar1;
  
  if (param_1 + 0x8d4 != 0) {
    EUSER_1367(param_1 + 0x8d4,param_1 + 0xd4,0x400,0x400);
  }
  ESOCK_152(param_1 + 0xc,param_1 + 0x8d4,0,param_1 + 0x40,param_1 + 0x8ec);
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_979(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffffd | 1;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  return;
}


//===== FUN_1000d430 @ 1000d430  size=204

int FUN_1000d430(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    param_3 = -6;
  }
  else if ((*(byte *)(param_1 + 8) & 8) == 0) {
    if ((*(byte *)(param_1 + 9) & 2) == 0) {
      param_3 = -0x24;
    }
    else if (param_3 != 0) {
      if ((*(byte *)(param_1 + 0x54) & 2) == 0) {
        param_3 = -0x12;
      }
      else {
        if (*(int *)(param_1 + 0x8f4) < param_3) {
          param_3 = *(int *)(param_1 + 0x8f4);
        }
        iVar4 = param_1 + 0x8d4;
        uVar1 = EUSER_855(iVar4);
        EUSER_243(param_2,uVar1,param_3);
        iVar3 = *(int *)(param_1 + 0x8f4) - param_3;
        if (iVar3 == 0) {
          FUN_1000d3a0(param_1);
        }
        else {
          iVar2 = EUSER_855(iVar4);
          if (iVar4 != 0) {
            EUSER_1367(iVar4,iVar2 + param_3);
          }
          *(int *)(param_1 + 0x8f4) = iVar3;
        }
      }
    }
  }
  else {
    param_3 = *(int *)(param_1 + 0x40);
  }
  return param_3;
}


//===== FUN_1000d4fc @ 1000d4fc  size=140

void FUN_1000d4fc(int param_1)

{
  int iVar1;
  
  if (param_1 + 0x8d4 != 0) {
    EUSER_1367(param_1 + 0x8d4,param_1 + 0xd4,0x400,0x400);
  }
  ESOCK_150(param_1 + 0xc,param_1 + 0x8d4,param_1 + 0x84,0,param_1 + 0x40);
  iVar1 = EUSER_294();
  if (iVar1 != 0) {
    EUSER_979(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffffd | 1;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  return;
}


//===== FUN_1000d588 @ 1000d588  size=136

uint FUN_1000d588(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    if ((*(byte *)(param_1 + 8) & 8) == 0) {
      if ((*(byte *)(param_1 + 0x54) & 2) == 0) {
        param_3 = 0xffffffee;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x8d4) & 0xfffffff;
        if ((int)uVar2 < (int)param_3) {
          param_3 = uVar2;
        }
        if (param_3 != 0) {
          uVar1 = EUSER_855(param_1 + 0x8d4);
          EUSER_243(param_2,uVar1,param_3);
        }
        FUN_1000d4fc(param_1);
      }
    }
    else {
      param_3 = *(uint *)(param_1 + 0x40);
    }
  }
  else {
    param_3 = 0xfffffffa;
  }
  return param_3;
}


//===== FUN_1000d610 @ 1000d610  size=40

uint FUN_1000d610(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    if ((*(byte *)(param_1 + 0x54) & 2) == 0) {
      uVar1 = 0xffffffee;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x8d4) & 0xfffffff;
    }
    return uVar1;
  }
  return *(uint *)(param_1 + 0x40);
}


//===== FUN_1000d638 @ 1000d638  size=212

void FUN_1000d638(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 8) & 1) != 0) {
    if ((*(uint *)(param_1 + 8) & 0x400) != 0) {
      FUN_1000d638(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x8f4) * 0x8f8 + 0x18);
    }
    piVar1 = (int *)(param_1 + 0x3c);
    if ((*(byte *)(param_1 + 0x54) & 1) != 0) {
      iVar2 = EUSER_294();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0xc))(piVar1);
      }
      else {
        EUSER_152(piVar1);
      }
    }
    piVar1 = (int *)(param_1 + 0x60);
    if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
      iVar2 = EUSER_294();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0xc))(piVar1);
      }
      else {
        EUSER_152(piVar1);
      }
    }
    ESOCK_45(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


//===== FUN_1000d70c @ 1000d70c  size=584

void FUN_1000d70c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == 0) {
    return;
  }
  if ((uVar2 & 0x48) != 0) {
    return;
  }
  if ((uVar2 & 0x400) != 0) {
    iVar3 = *(int *)(param_1 + 0x40);
    if ((*(byte *)(param_1 + 0x54) & 1) != 0) {
      iVar1 = EUSER_294();
      if (iVar1 != 0) {
        return;
      }
      if (iVar3 == -0x7fffffff) {
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x54) & 0xfffffffe;
      *(uint *)(param_1 + 0x54) = uVar2;
      if (*(int *)(param_1 + 0x40) != -3) {
        *(uint *)(param_1 + 0x54) = uVar2 | 2;
      }
    }
    if (iVar3 == 0) {
      return;
    }
    FUN_1000d638(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x8f4) * 0x8f8 + 0x18);
    uVar2 = *(uint *)(param_1 + 8) & 0xfffffbff | 8;
    goto LAB_1000d948;
  }
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    iVar3 = *(int *)(param_1 + 100);
    if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
      iVar1 = EUSER_294();
      if ((iVar1 != 0) || (iVar3 == -0x7fffffff)) goto LAB_1000d820;
      uVar2 = *(uint *)(param_1 + 0x78) & 0xfffffffe;
      *(uint *)(param_1 + 0x78) = uVar2;
      if (*(int *)(param_1 + 100) != -3) {
        *(uint *)(param_1 + 0x78) = uVar2 | 2;
      }
    }
    uVar2 = *(uint *)(param_1 + 8) & 0xfffffeff;
    *(uint *)(param_1 + 8) = uVar2;
    if (iVar3 == 0) {
      uVar2 = uVar2 | 0x200;
    }
    else {
      uVar2 = uVar2 | 0x48;
    }
    *(uint *)(param_1 + 8) = uVar2;
  }
LAB_1000d820:
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    if (((*(byte *)(param_1 + 0x54) & 2) == 0) && (uVar2 = *(uint *)(param_1 + 8), (uVar2 & 8) == 0)
       ) {
      if ((uVar2 & 0x80) == 0) goto LAB_1000d8d8;
      if ((uVar2 & 0x200) != 0) {
        FUN_1000d3a0(param_1);
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x40);
    if ((*(byte *)(param_1 + 0x54) & 1) != 0) {
      iVar1 = EUSER_294();
      if ((iVar1 != 0) || (iVar3 == -0x7fffffff)) goto LAB_1000d8e0;
      uVar2 = *(uint *)(param_1 + 0x54) & 0xfffffffe;
      *(uint *)(param_1 + 0x54) = uVar2;
      if (*(int *)(param_1 + 0x40) != -3) {
        *(uint *)(param_1 + 0x54) = uVar2 | 2;
      }
    }
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2 & 0xfffffffd;
    if (iVar3 != 0) {
      if ((iVar3 == -0x27) && ((uVar2 & 0x80) == 0)) {
LAB_1000d8d8:
        FUN_1000d4fc(param_1);
      }
      else {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
      }
    }
  }
LAB_1000d8e0:
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 100);
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    iVar1 = EUSER_294();
    if (iVar1 != 0) {
      return;
    }
    if (iVar3 == -0x7fffffff) {
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x78) & 0xfffffffe;
    *(uint *)(param_1 + 0x78) = uVar2;
    if (*(int *)(param_1 + 100) != -3) {
      *(uint *)(param_1 + 0x78) = uVar2 | 2;
    }
  }
  uVar2 = *(uint *)(param_1 + 8) & 0xffffffef;
  *(uint *)(param_1 + 8) = uVar2;
  if (iVar3 == 0) {
    return;
  }
  uVar2 = uVar2 | 0x40;
LAB_1000d948:
  *(uint *)(param_1 + 8) = uVar2;
  return;
}


//===== FUN_1000d954 @ 1000d954  size=244

undefined4 FUN_1000d954(int param_1,short param_2,undefined4 *param_3)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  byte local_18;
  byte local_17;
  undefined2 local_16;
  
  SUSTANDARD_6(&local_16,param_1,2);
  param_1 = param_1 + 2;
  if (0 < (int)((uint)(byte)local_16 | (int)((uint)local_16._1_1_ << 0x18) >> 0x10)) {
    do {
      SUSTANDARD_6(&local_18,param_1,2);
      if (((uint)local_18 | (int)((uint)local_17 << 0x18) >> 0x10) == (int)param_2) {
        SUSTANDARD_6(&local_1c,param_1 + 2,4);
        break;
      }
      param_1 = param_1 + 6;
      sVar1 = local_16 + -1;
      local_16._0_1_ = (byte)sVar1;
      uVar3 = (uint)(byte)local_16;
      local_16._1_1_ = (byte)((ushort)sVar1 >> 8);
      uVar4 = (uint)local_16._1_1_;
      local_16 = sVar1;
    } while (0 < (int)(uVar3 | (int)(uVar4 << 0x18) >> 0x10));
  }
  if (((uint)local_18 | (int)((uint)local_17 << 0x18) >> 0x10) == (int)param_2) {
    *param_3 = local_1c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


//===== FUN_1000da48 @ 1000da48  size=44

undefined4 FUN_1000da48(undefined4 param_1)

{
  undefined2 local_a;
  
  local_a = 0;
  SUSTANDARD_6(param_1,&local_a,2);
  return 0;
}


//===== FUN_1000da74 @ 1000da74  size=276

undefined4 FUN_1000da74(int param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  
  SUSTANDARD_6(&local_1e,param_1,2);
  iVar1 = param_1 + 2;
  uVar3 = 0;
  if (0 < (int)((uint)(byte)local_1e | (int)((uint)local_1e._1_1_ << 0x18) >> 0x10)) {
    iVar2 = iVar1;
    do {
      SUSTANDARD_6(&local_20,iVar2,2);
      iVar1 = iVar2 + 2;
      if (((uint)(byte)local_20 | (int)((uint)local_20._1_1_ << 0x18) >> 0x10) == (int)param_2)
      break;
      iVar1 = iVar2 + 6;
      uVar3 = uVar3 + 1;
      iVar2 = iVar1;
    } while ((int)uVar3 < (int)((uint)(byte)local_1e | (int)((uint)local_1e._1_1_ << 0x18) >> 0x10))
    ;
  }
  if (uVar3 == ((uint)(byte)local_1e | (int)((uint)local_1e._1_1_ << 0x18) >> 0x10)) {
    local_1e = local_1e + 1;
    SUSTANDARD_6(param_1,&local_1e,2);
    local_20 = param_2;
    SUSTANDARD_6(iVar1,&local_20,2);
    iVar1 = iVar1 + 2;
  }
  local_24 = param_3;
  SUSTANDARD_6(iVar1,&local_24,4);
  return 0;
}


//===== FUN_1000db88 @ 1000db88  size=68

int FUN_1000db88(undefined4 param_1)

{
  byte local_a;
  byte local_9;
  
  SUSTANDARD_6(&local_a,param_1,2);
  return ((uint)local_a | (int)((uint)local_9 << 0x18) >> 0x10) * 6 + 2;
}


//===== FUN_1000dbcc @ 1000dbcc  size=224

undefined4 FUN_1000dbcc(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  
  SUSTANDARD_6(&local_12,param_1,2);
  uVar1 = (uint)(byte)local_12 | (int)((uint)local_12._1_1_ << 0x18) >> 0x10;
  local_12 = FUN_1000a6e8(local_12);
  SUSTANDARD_6(param_1,&local_12,2);
  param_1 = param_1 + 2;
  if (0 < (int)uVar1) {
    do {
      SUSTANDARD_6(&local_14,param_1,2);
      local_14 = FUN_1000a6e8(local_14);
      SUSTANDARD_6(param_1,&local_14,2);
      SUSTANDARD_6(&local_18,param_1 + 2,4);
      local_18 = FUN_1000a6cc(local_18);
      SUSTANDARD_6(param_1 + 2,&local_18,4);
      param_1 = param_1 + 6;
      uVar1 = uVar1 - 1;
    } while (0 < (int)uVar1);
  }
  return 0;
}


//===== FUN_1000dcac @ 1000dcac  size=232

undefined4 FUN_1000dcac(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  
  SUSTANDARD_6(&local_12,param_1,2);
  uVar1 = FUN_1000a6e8(local_12);
  local_12._0_1_ = (byte)uVar1;
  local_12._1_1_ = (byte)((ushort)uVar1 >> 8);
  uVar2 = (uint)(byte)local_12 | (int)((uint)local_12._1_1_ << 0x18) >> 0x10;
  local_12 = uVar1;
  SUSTANDARD_6(param_1,&local_12,2);
  param_1 = param_1 + 2;
  if (0 < (int)uVar2) {
    do {
      SUSTANDARD_6(&local_14,param_1,2);
      local_14 = FUN_1000a6e8(local_14);
      SUSTANDARD_6(param_1,&local_14,2);
      SUSTANDARD_6(&local_18,param_1 + 2,4);
      local_18 = FUN_1000a6cc(local_18);
      SUSTANDARD_6(param_1 + 2,&local_18,4);
      param_1 = param_1 + 6;
      uVar2 = uVar2 - 1;
    } while (0 < (int)uVar2);
  }
  return 0;
}


//===== E32Main @ 1000dd94  size=52

int E32Main(void)

{
  int iVar1;
  
  iVar1 = EUSER_3(0x44);
  if (iVar1 != 0) {
    iVar1 = FUN_1000de6c(iVar1);
  }
  EUSER_858(iVar1);
  return iVar1;
}


//===== FUN_1000ddc8 @ 1000ddc8  size=76

void FUN_1000ddc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  EUSER_246(param_1 + 8);
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_5;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  FUN_1000af60(param_1 + 0x38,0xff);
  FUN_100025fc(&DAT_1000fcd0);
  FUN_1000caac();
  return;
}


//===== FUN_1000de18 @ 1000de18  size=84

int * FUN_1000de18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)E32Main();
  (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2,param_3,param_4);
  EUSER_828();
  return piVar1;
}


//===== FUN_1000de6c @ 1000de6c  size=52

undefined4 * FUN_1000de6c(undefined4 *param_1)

{
  EUSER_1359();
  *param_1 = &DAT_1000fd30;
  INSOCK_13(param_1 + 2);
  FUN_1000af48(param_1 + 0xe);
  return param_1;
}


//===== FUN_1000dea4 @ 1000dea4  size=88

void FUN_1000dea4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_1000fd30;
  if (param_1[1] != 0) {
    FUN_10002a98();
  }
  FUN_1000cb10();
  FUN_10002600();
  FUN_1000b0b4(param_1 + 0xe);
  FUN_1000af54(param_1 + 0xe,2);
  EUSER_1262(param_1,param_2);
  return;
}


//===== FUN_1000df00 @ 1000df00  size=316

void FUN_1000df00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  undefined auStack_6c [48];
  undefined auStack_3c [28];
  
  EUSER_1431(auStack_3c,0x14);
  EUSER_1283(auStack_6c,0x14);
  if (param_1[1] == 0) {
    INSOCK_9(param_1 + 2,auStack_6c);
    EUSER_247(auStack_3c,auStack_6c);
    EUSER_85(auStack_3c,0);
    uVar1 = EUSER_855(auStack_3c);
    iVar2 = FUN_100026a0(uVar1,*(undefined2 *)(param_1 + 0xc),param_1[0x10]);
    param_1[1] = iVar2;
    if (iVar2 < 0) {
      return;
    }
    FUN_10009f98(param_1[1],param_1 + 0xd);
    (**(code **)(*param_1 + 0x94))(param_1,param_1[0xf]);
  }
  INSOCK_9(param_6,auStack_6c);
  EUSER_247(auStack_3c,auStack_6c);
  EUSER_85(auStack_3c,0);
  uVar1 = EUSER_855(auStack_3c);
  FUN_100061e8(param_1[1],param_2,param_3,param_4,param_5,uVar1,param_7,param_8,param_9,param_10,
               param_11);
  return;
}


//===== FUN_1000e054 @ 1000e054  size=48

void FUN_1000e054(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_100066fc(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6);
  return;
}


//===== FUN_1000e08c @ 1000e08c  size=56

void FUN_1000e08c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_10006a0c(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


//===== FUN_1000e0d4 @ 1000e0d4  size=36

void FUN_1000e0d4(int param_1)

{
  FUN_1000702c(*(undefined4 *)(param_1 + 4));
  return;
}


//===== FUN_1000e108 @ 1000e108  size=40

void FUN_1000e108(int param_1)

{
  FUN_100073e4(*(undefined4 *)(param_1 + 4));
  return;
}


//===== FUN_1000e190 @ 1000e190  size=44

void FUN_1000e190(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  FUN_10008558(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}


//===== FUN_1000e1e4 @ 1000e1e4  size=44

void FUN_1000e1e4(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10008b04(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}


//===== FUN_1000e220 @ 1000e220  size=44

void FUN_1000e220(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10008f98(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}


//===== FUN_1000e24c @ 1000e24c  size=56

int FUN_1000e24c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10003dc0(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0x27) {
    FUN_10002a98(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return iVar1;
}


//===== FUN_1000e284 @ 1000e284  size=832

undefined4 FUN_1000e284(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),1,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),2,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),3,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),4,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),5,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),6,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),7,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),8,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),9,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),10,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0xb,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0xc,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0xd,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0xe,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0xf,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x10,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x11,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x12,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x13,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x14,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x15,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x16,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x17,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x18,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x19,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1a,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1b,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1c,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1d,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1e,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x1f,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x20,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x21,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x22,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x23,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x24,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x25,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x26,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x27,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x28,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x29,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2a,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2b,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2c,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2d,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2e,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x2f,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x30,param_2);
  FUN_10002a6c(*(undefined4 *)(param_1 + 4),0x31,param_2);
  return uVar1;
}


//===== FUN_1000e5cc @ 1000e5cc  size=36

void FUN_1000e5cc(int param_1)

{
  FUN_10009100(*(undefined4 *)(param_1 + 4));
  return;
}


//===== FUN_1000e600 @ 1000e600  size=24

void FUN_1000e600(undefined4 param_1)

{
  EUSER_335(0x10000000,param_1);
  return;
}


//===== FUN_1000e610 @ 1000e610  size=20

void FUN_1000e610(void)

{
  EUSER_336(0x10000000);
  return;
}


//===== FUN_1000eb48 @ 1000eb48  size=100

void FUN_1000eb48(int param_1)

{
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
  switch(*(undefined4 *)(param_1 + 0x1c)) {
  case 1:
    ESOCK_25(*(undefined4 *)(param_1 + 0x20));
    break;
  case 2:
    ESOCK_27(*(undefined4 *)(param_1 + 0x20));
    break;
  case 3:
    ESOCK_30(*(undefined4 *)(param_1 + 0x20));
    break;
  case 4:
    ESOCK_32(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


//===== ESOCK_25 @ 10300000  size=4

void ESOCK_25(void)

{
  return;
}


//===== ESOCK_27 @ 10300008  size=4

void ESOCK_27(void)

{
  return;
}


//===== ESOCK_30 @ 10300010  size=4

void ESOCK_30(void)

{
  return;
}


//===== ESOCK_32 @ 10300018  size=4

void ESOCK_32(void)

{
  return;
}


//===== ESOCK_45 @ 10300020  size=4

void ESOCK_45(void)

{
  return;
}


//===== ESOCK_48 @ 10300028  size=4

void ESOCK_48(void)

{
  return;
}


//===== ESOCK_49 @ 10300030  size=4

void ESOCK_49(void)

{
  return;
}


//===== ESOCK_106 @ 10300038  size=4

void ESOCK_106(void)

{
  return;
}


//===== ESOCK_127 @ 10300040  size=4

void ESOCK_127(void)

{
  return;
}


//===== ESOCK_129 @ 10300048  size=4

void ESOCK_129(void)

{
  return;
}


//===== ESOCK_131 @ 10300050  size=4

void ESOCK_131(void)

{
  return;
}


//===== ESOCK_150 @ 10300058  size=4

void ESOCK_150(void)

{
  return;
}


//===== ESOCK_152 @ 10300060  size=4

void ESOCK_152(void)

{
  return;
}


//===== ESOCK_157 @ 10300068  size=4

void ESOCK_157(void)

{
  return;
}


//===== ESOCK_168 @ 10300070  size=4

void ESOCK_168(void)

{
  return;
}


//===== ESOCK_172 @ 10300078  size=4

void ESOCK_172(void)

{
  return;
}


//===== ESOCK_177 @ 10300080  size=4

void ESOCK_177(void)

{
  return;
}


//===== ESOCK_181 @ 10300088  size=4

void ESOCK_181(void)

{
  return;
}


//===== ESOCK_209 @ 10300090  size=4

void ESOCK_209(void)

{
  return;
}


//===== ESOCK_217 @ 10300098  size=4

void ESOCK_217(void)

{
  return;
}


//===== ESOCK_223 @ 103000a0  size=4

void ESOCK_223(void)

{
  return;
}


//===== EUSER_3 @ 103000a8  size=4

void EUSER_3(void)

{
  return;
}


//===== EUSER_13 @ 103000b0  size=4

void EUSER_13(void)

{
  return;
}


//===== EUSER_23 @ 103000b8  size=4

void EUSER_23(void)

{
  return;
}


//===== EUSER_45 @ 103000c0  size=4

void EUSER_45(void)

{
  return;
}


//===== EUSER_85 @ 103000c8  size=4

void EUSER_85(void)

{
  return;
}


//===== EUSER_89 @ 103000d0  size=4

void EUSER_89(void)

{
  return;
}


//===== EUSER_151 @ 103000d8  size=4

void EUSER_151(void)

{
  return;
}


//===== EUSER_152 @ 103000e0  size=4

void EUSER_152(void)

{
  return;
}


//===== EUSER_172 @ 103000e8  size=4

void EUSER_172(void)

{
  return;
}


//===== EUSER_243 @ 103000f0  size=4

void EUSER_243(void)

{
  return;
}


//===== EUSER_246 @ 103000f8  size=4

void EUSER_246(void)

{
  return;
}


//===== EUSER_247 @ 10300100  size=4

void EUSER_247(void)

{
  return;
}


//===== EUSER_284 @ 10300108  size=4

void EUSER_284(void)

{
  return;
}


//===== EUSER_294 @ 10300110  size=4

void EUSER_294(void)

{
  return;
}


//===== EUSER_328 @ 10300118  size=4

void EUSER_328(void)

{
  return;
}


//===== EUSER_335 @ 10300120  size=4

void EUSER_335(void)

{
  return;
}


//===== EUSER_336 @ 10300128  size=4

void EUSER_336(void)

{
  return;
}


//===== EUSER_411 @ 10300130  size=4

void EUSER_411(void)

{
  return;
}


//===== EUSER_476 @ 10300138  size=4

void EUSER_476(void)

{
  return;
}


//===== EUSER_627 @ 10300140  size=4

void EUSER_627(void)

{
  return;
}


//===== EUSER_695 @ 10300148  size=4

void EUSER_695(void)

{
  return;
}


//===== EUSER_809 @ 10300150  size=4

void EUSER_809(void)

{
  return;
}


//===== EUSER_828 @ 10300158  size=4

void EUSER_828(void)

{
  return;
}


//===== EUSER_855 @ 10300160  size=4

void EUSER_855(void)

{
  return;
}


//===== EUSER_858 @ 10300168  size=4

void EUSER_858(void)

{
  return;
}


//===== EUSER_962 @ 10300170  size=4

void EUSER_962(void)

{
  return;
}


//===== EUSER_979 @ 10300178  size=4

void EUSER_979(void)

{
  return;
}


//===== EUSER_1148 @ 10300180  size=4

void EUSER_1148(void)

{
  return;
}


//===== EUSER_1164 @ 10300188  size=4

void EUSER_1164(void)

{
  return;
}


//===== EUSER_1166 @ 10300190  size=4

void EUSER_1166(void)

{
  return;
}


//===== EUSER_1209 @ 10300198  size=4

void EUSER_1209(void)

{
  return;
}


//===== EUSER_1262 @ 103001a0  size=4

void EUSER_1262(void)

{
  return;
}


//===== EUSER_1265 @ 103001a8  size=4

void EUSER_1265(void)

{
  return;
}


//===== EUSER_1283 @ 103001b0  size=4

void EUSER_1283(void)

{
  return;
}


//===== EUSER_1359 @ 103001b8  size=4

void EUSER_1359(void)

{
  return;
}


//===== EUSER_1367 @ 103001c0  size=4

void EUSER_1367(void)

{
  return;
}


//===== EUSER_1379 @ 103001c8  size=4

void EUSER_1379(void)

{
  return;
}


//===== EUSER_1395 @ 103001d0  size=4

void EUSER_1395(void)

{
  return;
}


//===== EUSER_1407 @ 103001d8  size=4

void EUSER_1407(void)

{
  return;
}


//===== EUSER_1431 @ 103001e0  size=4

void EUSER_1431(void)

{
  return;
}


//===== EUSER_1432 @ 103001e8  size=4

void EUSER_1432(void)

{
  return;
}


//===== EUSER_1504 @ 103001f0  size=4

void EUSER_1504(void)

{
  return;
}


//===== EUSER_1514 @ 103001f8  size=4

void EUSER_1514(void)

{
  return;
}


//===== EUSER_1530 @ 10300200  size=4

void EUSER_1530(void)

{
  return;
}


//===== EUSER_1616 @ 10300208  size=4

void EUSER_1616(void)

{
  return;
}


//===== INSOCK_3 @ 10300210  size=4

void INSOCK_3(void)

{
  return;
}


//===== INSOCK_9 @ 10300218  size=4

void INSOCK_9(void)

{
  return;
}


//===== INSOCK_10 @ 10300220  size=4

void INSOCK_10(void)

{
  return;
}


//===== INSOCK_13 @ 10300228  size=4

void INSOCK_13(void)

{
  return;
}


//===== INSOCK_16 @ 10300230  size=4

void INSOCK_16(void)

{
  return;
}


//===== SUSTANDARD_2 @ 10300238  size=4

void SUSTANDARD_2(void)

{
  return;
}


//===== SUSTANDARD_3 @ 10300240  size=4

void SUSTANDARD_3(void)

{
  return;
}


//===== SUSTANDARD_4 @ 10300248  size=4

void SUSTANDARD_4(void)

{
  return;
}


//===== SUSTANDARD_5 @ 10300250  size=4

void SUSTANDARD_5(void)

{
  return;
}


//===== SUSTANDARD_6 @ 10300258  size=4

void SUSTANDARD_6(void)

{
  return;
}


//===== SUSTANDARD_7 @ 10300260  size=4

void SUSTANDARD_7(void)

{
  return;
}


//===== SUSTANDARD_11 @ 10300268  size=4

void SUSTANDARD_11(void)

{
  return;
}


//===== SUSTANDARD_12 @ 10300270  size=4

void SUSTANDARD_12(void)

{
  return;
}


//===== SUSTANDARD_15 @ 10300278  size=4

void SUSTANDARD_15(void)

{
  return;
}


//===== SUSTANDARD_17 @ 10300280  size=4

void SUSTANDARD_17(void)

{
  return;
}


//===== SUSTANDARD_20 @ 10300288  size=4

void SUSTANDARD_20(void)

{
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6c58e0
 * Signature: undefined FUN_006c58e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: float10 | float10
 */

void FUN_006c58e0(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 char param_11,float *param_12,float *param_13,float *param_14,undefined4 param_15,
                 float param_16)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  char cVar8;
  undefined1 uVar9;
  float *pfVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  short sVar17;
  float10 fVar18;
  uint *puStack_424;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_350;
  float fStack_34c;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [28];
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e0;
  float fStack_2cc;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float afStack_290 [82];
  float afStack_148 [82];
  
  fStack_400 = param_5 - param_2;
  fStack_3fc = param_6 - param_3;
  fStack_3f8 = param_7 - param_4;
  fStack_3f0 = fStack_400;
  fStack_3ec = fStack_3fc;
  fStack_3e8 = fStack_3f8;
  FUN_0059c910();
  fStack_3c0 = fStack_3f8 * 3.0;
  param_5 = fStack_400 * 3.0 + param_5;
  param_6 = fStack_3fc * 3.0 + param_6;
  param_7 = fStack_3c0 + param_7;
  cVar8 = FUN_0056ba00(&param_2,&param_5,&fStack_2bc,auStack_338,1,0,0,0,0,0,0,0);
  if (cVar8 != '\0') {
    param_5 = fStack_2bc;
    param_6 = fStack_2b8;
    param_7 = fStack_2b4;
  }
  fStack_3c0 = fStack_3f8 * 100.0;
  fStack_38c = fStack_400 * 100.0 + param_2;
  fStack_388 = fStack_3fc * 100.0 + param_3;
  fStack_384 = fStack_3c0 + param_4;
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_3d8 = pfVar10[2] - param_4;
  fStack_3dc = pfVar10[1] - param_3;
  fStack_3e0 = *pfVar10 - param_2;
  FUN_0059c910();
  fVar1 = fStack_3d8 * fStack_3f8 + fStack_3dc * fStack_3fc + fStack_3e0 * fStack_400;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  uVar11 = FUN_00821b40(&param_2,fVar1 * fVar1 * fVar1 * fVar1 * fVar1 * fVar1 * 20.0,0x42c80000,0,0
                        ,1,0,0,0,0,0x3fc00000,0,0x41700000,0,0);
  FUN_006fc580(param_1,0,200,200,0xff,uVar11);
  fStack_3f4 = 0.0;
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  puStack_424 = (uint *)0x0;
  do {
    uStack_344 = 0;
    uStack_340 = 0;
    uStack_33c = 0x3f800000;
    FUN_0059c730(&fStack_3a4,&fStack_400,&uStack_344);
    FUN_0059c910();
    FUN_0059c730(&fStack_368,&fStack_3a4,&fStack_400);
    FUN_0059c910();
    fVar18 = (float10)fsin((float10)(int)puStack_424 * (float10)0.15707964);
    fVar1 = (float)fVar18;
    fVar18 = (float10)fcos((float10)(int)puStack_424 * (float10)0.15707964);
    fVar2 = (float)fVar18;
    fStack_304 = fStack_3a4 * fVar1;
    fStack_35c = fStack_304 * param_16;
    fStack_358 = fStack_3a0 * fVar1 * param_16;
    fStack_2cc = fStack_360 * fVar2;
    fStack_380 = fStack_368 * fVar2 * param_16;
    fStack_37c = fStack_364 * fVar2 * param_16;
    fStack_378 = fStack_2cc * param_16;
    fVar3 = fStack_380 + fStack_35c + param_2;
    fVar4 = fStack_37c + fStack_358 + param_3;
    fVar5 = fStack_378 + fStack_39c * fVar1 * param_16 + param_4;
    fStack_350 = fStack_304 * param_8;
    fStack_34c = fStack_3a0 * fVar1 * param_8;
    fStack_3b0 = fStack_368 * fVar2 * param_8;
    fStack_3ac = fStack_364 * fVar2 * param_8;
    fStack_3a8 = fStack_2cc * param_8;
    fVar1 = fStack_3a8 + fStack_39c * fVar1 * param_8 + fStack_384;
    fVar2 = (fVar5 - param_7) / (fVar5 - fVar1);
    fStack_2ec = (fStack_350 + fStack_38c + fStack_3b0) - fVar3;
    fStack_3c8 = fStack_2ec * fVar2;
    fStack_3c4 = ((fStack_3ac + fStack_34c + fStack_388) - fVar4) * fVar2;
    fStack_414 = fStack_3c8 + fVar3;
    fStack_410 = fStack_3c4 + fVar4;
    fStack_40c = (fVar1 - fVar5) * fVar2 + fVar5;
    fVar1 = fStack_31c;
    fVar2 = fStack_318;
    fVar7 = fStack_314;
    if ((((puStack_424 != (uint *)0x0) && (puStack_424 != (uint *)0xa)) &&
        (fVar1 = fStack_414, fVar2 = fStack_410, fVar7 = fStack_40c, puStack_424 != (uint *)0x14))
       && (fVar1 = fStack_31c, fVar2 = fStack_318, fVar7 = fStack_314, puStack_424 == (uint *)0x1e))
    {
      fStack_310 = fStack_414;
      fStack_30c = fStack_410;
      fStack_308 = fStack_40c;
    }
    fStack_314 = fVar7;
    fStack_318 = fVar2;
    fStack_31c = fVar1;
    fVar1 = fStack_414 - fVar3;
    fVar2 = fStack_410 - fVar4;
    fStack_3e4 = fStack_40c - fVar5;
    fStack_3d4 = fStack_414;
    fStack_3d0 = fStack_410;
    fStack_3cc = fStack_40c;
    fStack_2e0 = fStack_304;
    fStack_2c0 = fStack_2cc;
    if (100.0 < SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fStack_3e4 * fStack_3e4)) {
      fStack_3bc = fVar1;
      fStack_3b8 = fVar2;
      fStack_3b4 = fStack_3e4;
      FUN_0059c910();
      fStack_2f0 = fStack_3b4 * 100.0;
      fStack_414 = fStack_3bc * 100.0 + fVar3;
      fStack_410 = fStack_3b8 * 100.0 + fVar4;
      fStack_40c = fStack_2f0 + fVar5;
      fStack_398 = fStack_414;
      fStack_394 = fStack_410;
      fStack_390 = fStack_40c;
    }
    iVar14 = DAT_00c4b950;
    fVar2 = DAT_008d12c0 * 0.15;
    (&DAT_00c4d958)[DAT_00c4b950 * 9] = fVar3;
    (&DAT_00c4d95c)[iVar14 * 9] = fVar4;
    fStack_3f0 = fVar3 - param_2;
    (&DAT_00c4d960)[iVar14 * 9] = fVar5;
    (&DAT_00c4d97c)[iVar14 * 9] = fStack_414;
    fStack_3ec = fVar4 - param_3;
    (&DAT_00c4d980)[iVar14 * 9] = fStack_410;
    (&DAT_00c4d984)[iVar14 * 9] = fStack_40c;
    fStack_3e8 = fVar5 - param_4;
    FUN_0059c910();
    fVar1 = fStack_3ec * fStack_3dc + fStack_3e8 * fStack_3d8 + fStack_3f0 * fStack_3e0;
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    fVar1 = fVar1 * fVar1;
    if (fStack_3f4 < fVar1) {
      fStack_3f4 = fVar1;
    }
    afStack_148[DAT_00c4b950] = fVar2 + 0.1;
    afStack_148[DAT_00c4b950 + 1] = 0.0;
    afStack_290[DAT_00c4b950] = fVar1;
    afStack_290[DAT_00c4b950 + 1] = fVar1;
    iVar14 = DAT_00c4b954;
    if (puStack_424 != (uint *)0x28) {
      sVar17 = (short)DAT_00c4b950;
      (&DAT_00c4b958)[DAT_00c4b954] = sVar17;
      (&DAT_00c4b95a)[DAT_00c4b954] = sVar17 + 3;
      (&DAT_00c4b95c)[DAT_00c4b954] = sVar17 + 1;
      iVar14 = DAT_00c4b954 + 3;
      if (0.0 < param_16) {
        (&DAT_00c4b958)[iVar14] = sVar17;
        (&DAT_00c4b95a)[iVar14] = sVar17 + 2;
        (&DAT_00c4b95c)[iVar14] = sVar17 + 3;
        iVar14 = DAT_00c4b954 + 6;
      }
    }
    DAT_00c4b954 = iVar14;
    iVar14 = DAT_00c4b950 + 2;
    puStack_424 = (uint *)((int)puStack_424 + 1);
    DAT_00c4b950 = iVar14;
  } while ((int)puStack_424 < 0x29);
  iVar16 = 0;
  if (3 < iVar14) {
    puStack_424 = (uint *)0x3;
    puVar15 = &DAT_00c4d994;
    do {
      uVar12 = FUN_00821b40();
      uVar13 = FUN_00821b40();
      puVar15[-9] = ((uVar12 & 0xff) << 8 | uVar12 & 0xff) << 8 | uVar13 & 0xff;
      uVar12 = FUN_00821b40();
      uVar13 = FUN_00821b40();
      *puVar15 = ((uVar12 & 0xff) << 8 | uVar12 & 0xff) << 8 | uVar13 & 0xff;
      uVar12 = FUN_00821b40();
      uVar13 = FUN_00821b40();
      puVar15[9] = ((uVar12 & 0xff) << 8 | uVar12 & 0xff) << 8 | uVar13 & 0xff;
      uVar12 = FUN_00821b40();
      uVar13 = FUN_00821b40();
      puStack_424 = (uint *)((int)puStack_424 + 4);
      puVar15[0x12] = ((uVar12 & 0xff) << 8 | uVar12 & 0xff) << 8 | uVar13 & 0xff;
      iVar16 = iVar16 + 4;
      puVar15 = puVar15 + 0x24;
    } while ((int)puStack_424 < iVar14);
  }
  iVar6 = DAT_00c4b954;
  if (iVar16 < iVar14) {
    puStack_424 = &DAT_00c4d970 + iVar16 * 9;
    do {
      uVar12 = FUN_00821b40();
      uVar13 = FUN_00821b40();
      *puStack_424 = ((uVar12 & 0xff) << 8 | uVar12 & 0xff) << 8 | uVar13 & 0xff;
      iVar16 = iVar16 + 1;
      puStack_424 = puStack_424 + 9;
    } while (iVar16 < iVar14);
  }
  if ((0 < iVar6) && (iVar14 = FUN_007ef450(&DAT_00c4d958,iVar14,0,0x18), iVar14 != 0)) {
    FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
    FUN_007ef520();
  }
  *param_12 = param_5;
  param_12[1] = param_6;
  param_12[2] = param_7;
  fStack_374 = param_5;
  *param_13 = fStack_31c - param_5;
  fStack_370 = param_6;
  param_13[1] = fStack_318 - param_6;
  param_13[2] = fStack_314 - param_7;
  *param_14 = fStack_310 - param_5;
  param_14[1] = fStack_30c - param_6;
  param_14[2] = fStack_308 - param_7;
  if (param_11 != '\0') {
    fStack_36c = param_7 + 5.0;
    fVar1 = (fStack_31c - param_5) * 1.2;
    fVar2 = (fStack_318 - param_6) * 1.2;
    fVar3 = (fStack_310 - param_5) * 1.2;
    fVar4 = (fStack_30c - param_6) * 1.2;
    if ((SQRT(fVar2 * fVar2 + fVar1 * fVar1) < 100.0) &&
       (SQRT(fVar4 * fVar4 + fVar3 * fVar3) < 100.0)) {
      if (DAT_00b6f03c == 0) {
        pfVar10 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar10 = (float *)(DAT_00b6f03c + 0x30);
      }
      if (SQRT((param_5 - *pfVar10) * (param_5 - *pfVar10) +
               (param_6 - pfVar10[1]) * (param_6 - pfVar10[1])) <= 25.0) {
        uVar9 = FUN_00821b40();
        uVar11 = FUN_00821b40(0x41700000,1,0x3f800000,0,0);
        uVar11 = FUN_00821b40(uVar9,uVar9,uVar11);
        FUN_00707390(2,DAT_00c403f4,&fStack_374,fVar1,fVar2,fVar3,fVar4,uVar11);
        return;
      }
    }
  }
  return;
}


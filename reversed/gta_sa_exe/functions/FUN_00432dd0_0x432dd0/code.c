/*
 * Decompiled function
 * Entry address: 0x432dd0
 * Signature: undefined FUN_00432dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_004325c0 @ 0x4325c0 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * CALLEE: FUN_00459440 @ 0x459440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432dd0(float param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  
  iVar9 = (int)param_1;
  iVar13 = (int)*(char *)((int)param_1 + 0x424);
  if (iVar13 < 0) {
    *param_4 = 0.0;
    *param_3 = 0.0;
    *param_2 = 0.0;
    *param_5 = 0;
    *(undefined1 *)((int)param_1 + 0x3ba) = 0xb;
    return;
  }
  iVar11 = (&DAT_0097d800)[iVar13];
  if (iVar11 == 0) {
    *param_4 = 0.0;
    *param_3 = 0.0;
    *param_2 = 0.0;
    *param_5 = 0;
    *(undefined1 *)((int)param_1 + 0x3ba) = 0xb;
    return;
  }
  if ((&DAT_0097d6d0)[iVar13] != '\0') {
    *param_3 = 0.0;
    *param_2 = 0.0;
    *param_4 = 0.5;
    *param_5 = 0;
    return;
  }
  iVar4 = (&DAT_0097d7c0)[iVar13];
  puVar1 = &DAT_0097d7c0 + iVar13;
  iVar12 = iVar4 + iVar11;
  iVar5 = *(int *)((int)param_1 + 0x14);
  pfVar10 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar10 = (float *)((int)param_1 + 4);
  }
  fVar7 = *pfVar10 - *(float *)(iVar4 + 0x14 + iVar11);
  fVar3 = pfVar10[1] - *(float *)(iVar4 + 0x18 + iVar11);
  fVar2 = pfVar10[2] - *(float *)(iVar4 + 0x1c + iVar11);
  fVar7 = fVar7 * fVar7 + fVar3 * fVar3 + fVar2 * fVar2;
  if (iVar5 == 0) {
    pfVar10 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar10 = (float *)(iVar5 + 0x30);
  }
  fVar8 = *pfVar10 - *(float *)(iVar12 + 0x34);
  fVar3 = pfVar10[1] - *(float *)(iVar12 + 0x38);
  fVar2 = pfVar10[2] - *(float *)(iVar12 + 0x3c);
  while( true ) {
    if ((10.0 <= SQRT(fVar7)) &&
       (SQRT(fVar7) <= SQRT(fVar8 * fVar8 + fVar3 * fVar3 + fVar2 * fVar2))) break;
    uVar6 = *puVar1;
    *puVar1 = uVar6 + 0x20;
    if ((&DAT_0097d780)[iVar13] - 0x20 <= uVar6 + 0x20) {
      FUN_00459440(iVar13);
      *(undefined1 *)((int)param_1 + 0x424) = 0xff;
      *param_4 = 0.0;
      *param_3 = 0.0;
      *param_2 = 0.0;
      *param_5 = 0;
      *(undefined1 *)((int)param_1 + 0x3ba) = 0xb;
      return;
    }
    iVar4 = *(int *)((int)param_1 + 0x14);
    pfVar10 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar10 = (float *)((int)param_1 + 4);
    }
    fVar3 = *pfVar10 - *(float *)(uVar6 + 0x34 + iVar11);
    fVar2 = pfVar10[1] - *(float *)(uVar6 + 0x38 + iVar11);
    fVar7 = pfVar10[2] - *(float *)(uVar6 + 0x3c + iVar11);
    fVar7 = fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7;
    if (iVar4 == 0) {
      pfVar10 = (float *)((int)param_1 + 4);
    }
    else {
      pfVar10 = (float *)(iVar4 + 0x30);
    }
    fVar8 = *pfVar10 - *(float *)(uVar6 + 0x54 + iVar11);
    fVar3 = pfVar10[1] - *(float *)(uVar6 + 0x58 + iVar11);
    fVar2 = pfVar10[2] - *(float *)(uVar6 + 0x5c + iVar11);
  }
  fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x10),
                                 *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x14));
  iVar4 = *(int *)((int)param_1 + 0x14);
  iVar11 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar11 = (int)param_1 + 4;
    pfVar10 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar10 = (float *)(iVar4 + 0x30);
  }
  fVar15 = (float10)FUN_0053cc70(*(float *)(iVar12 + 0x14) - *pfVar10,
                                 *(float *)(iVar12 + 0x18) - *(float *)(iVar11 + 4));
  fVar15 = (float10)FUN_004325c0(param_1,0,(float)fVar15,(float)fVar14,0x40000000);
  fVar15 = fVar15 - (float10)(float)fVar14;
  if (fVar15 < (float10)-3.1415927) {
    do {
      fVar15 = fVar15 + (float10)6.2831855;
    } while (fVar15 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar15) {
    do {
      fVar15 = fVar15 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar15);
  }
  param_1 = (float)fVar15;
  fVar14 = (float10)FUN_00427fe0(iVar9);
  if ((float10)param_1 < -fVar14) {
    param_1 = (float)-fVar14;
  }
  if (fVar14 < (float10)param_1) {
    param_1 = (float)fVar14;
  }
  fVar7 = (float)(int)*(short *)(iVar12 + 6) * 6.103702e-05;
  fVar2 = (float)(int)*(short *)(iVar12 + 4) * 6.103702e-05;
  fVar7 = SQRT(fVar7 * fVar7 + fVar2 * fVar2) * (float)(&DAT_0097d700)[iVar13] * 60.0;
  if ((*puVar1 < 0x321) && (fVar7 <= 5.0)) {
    fVar7 = 5.0;
  }
  fVar2 = *(float *)(iVar9 + 0x48);
  fVar3 = *(float *)(iVar9 + 0x44);
  *param_4 = 0.0;
  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3) * 60.0;
  fVar7 = fVar7 - fVar2;
  if (fVar7 <= 0.0) {
    fVar7 = fVar7 * -0.05;
    *param_3 = 0.0;
    if (0.5 < fVar7) {
      fVar7 = 0.5;
    }
  }
  else {
    if (_FUN_00858ca0 <= fVar2) {
      fVar7 = fVar7 * 0.125;
      if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      *param_3 = fVar7;
      goto LAB_0043321a;
    }
    fVar7 = fVar7 * 0.25;
    param_4 = param_3;
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
  }
  *param_4 = fVar7;
LAB_0043321a:
  *param_2 = param_1;
  *param_5 = 0;
  return;
}


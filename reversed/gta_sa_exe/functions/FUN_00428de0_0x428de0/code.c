/*
 * Decompiled function
 * Entry address: 0x428de0
 * Signature: undefined FUN_00428de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0073df00 @ 0x73df00 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428de0(float param_1,float *param_2,float *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_1c;
  float fStack_18;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar7 = (int)param_1;
  pfVar9 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
  if (*(int *)((int)param_1 + 0x14) == 0) {
    pfVar9 = (float *)((int)param_1 + 4);
  }
  pfVar8 = (float *)FUN_0056e010(&fStack_c,0xffffffff);
  fVar6 = SQRT((*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) +
               (pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
               (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2]));
  fStack_1c = fVar6 * 0.05;
  if (_FUN_00858ca0 <= fStack_1c) {
    fStack_1c = 2.0;
  }
  piVar1 = (int *)((int)param_1 + 0x14);
  param_1 = *(float *)(*piVar1 + 0x14);
  fStack_18 = *(float *)(*piVar1 + 0x10);
  fVar2 = SQRT(fStack_18 * fStack_18 + param_1 * param_1);
  if (fVar2 == 0.0) {
    fStack_18 = 1.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    fStack_18 = fVar2 * fStack_18;
    param_1 = fVar2 * param_1;
  }
  pfVar9 = (float *)FUN_0056e090(0xffffffff);
  pfVar8 = (float *)FUN_0056e010(&fStack_c,0xffffffff);
  fVar2 = *pfVar9;
  fVar3 = *pfVar8;
  iVar10 = FUN_0056e090(0xffffffff);
  fVar4 = *(float *)(iVar10 + 4);
  iVar11 = FUN_0056e010(&fStack_c,0xffffffff);
  iVar5 = *(int *)(iVar7 + 0x14);
  iVar10 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar10 = iVar7 + 4;
    pfVar9 = (float *)(iVar7 + 4);
  }
  else {
    pfVar9 = (float *)(iVar5 + 0x30);
  }
  fVar12 = (float10)FUN_0053cc70((fStack_1c * fVar2 * 60.0 + fVar3) - *pfVar9,
                                 (fStack_1c * fVar4 * 60.0 + *(float *)(iVar11 + 4)) -
                                 *(float *)(iVar10 + 4));
  fVar13 = (float10)FUN_0053cc70(fStack_18,param_1);
  fVar13 = (float10)(float)fVar12 - fVar13;
  if (fVar13 < (float10)-3.1415927) {
    do {
      fVar13 = fVar13 + (float10)6.2831855;
    } while (fVar13 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar13) {
    do {
      fVar13 = fVar13 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar13);
  }
  fStack_c = *(float *)(iVar7 + 0x44);
  fStack_8 = *(float *)(iVar7 + 0x48);
  uStack_4 = *(undefined4 *)(iVar7 + 0x4c);
  fVar2 = (float)*(byte *)(iVar7 + 0x3d0) - SQRT(fStack_c * fStack_c + fStack_8 * fStack_8) * 60.0;
  if (fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = fVar2 / (float)*(byte *)(iVar7 + 0x3d0);
    if (fVar2 <= 0.25) {
      *param_3 = 1.0 - (0.25 - fVar2) * 4.0;
    }
    else {
      *param_3 = 1.0;
    }
  }
  else {
    *param_3 = -0.1;
    if (fVar2 < -5.0) {
      *param_3 = -0.2;
    }
  }
  *param_4 = 0;
  *param_2 = (float)fVar13;
  *param_5 = 0;
  if (((*(short *)(iVar7 + 0x22) == 0x1ae) && (fVar6 < 40.0)) && (fVar13 < (float10)0.15)) {
    FUN_0073df00();
    return;
  }
  return;
}


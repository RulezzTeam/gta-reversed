/*
 * Decompiled function
 * Entry address: 0x426bc0
 * Signature: undefined FUN_00426bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156c780 @ 0x4212c0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_00426bc0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_18;
  float fStack_14;
  
  uVar5 = (uint)*(short *)(param_1 + 0x22);
  if (uVar5 == DAT_008cd4f4) {
    fStack_18 = 2.957;
    fStack_14 = 0.147;
    goto LAB_00426c74;
  }
  if (uVar5 == DAT_008cd518) {
    fStack_18 = 0.744;
  }
  else if (uVar5 == DAT_008cd51c) {
    fStack_18 = 0.043;
  }
  else {
    if (uVar5 == DAT_008cd520) {
      fStack_18 = 1.143;
      fStack_14 = 0.145;
      goto LAB_00426c74;
    }
    if (uVar5 == DAT_008cd524) {
      fStack_18 = 0.0;
      fStack_14 = -0.048;
      goto LAB_00426c74;
    }
    iVar6 = thunk_FUN_0156c780();
    if (iVar6 == 0) {
      return;
    }
    fStack_18 = 0.0;
  }
  fStack_14 = 0.0;
LAB_00426c74:
  iVar6 = *(int *)(param_1 + 0x14);
  pfVar7 = (float *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  fVar3 = *pfVar7;
  fVar4 = pfVar7[1];
  if (iVar6 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  fVar1 = *(float *)(iVar6 + 0x10);
  fVar2 = **(float **)(param_1 + 0x14);
  if (*(float **)(param_1 + 0x14) == (float *)0x0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar8 = *(int *)(param_2 + 0x14);
  pfVar7 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar7 = (float *)(param_2 + 4);
  }
  fVar3 = (fStack_18 * fVar2 + fStack_14 * fVar1 + fVar3) - *pfVar7;
  if (iVar8 == 0) {
    iVar8 = param_2 + 4;
  }
  else {
    iVar8 = iVar8 + 0x30;
  }
  fVar4 = (fStack_14 * *(float *)(iVar6 + 0x14) +
           fStack_18 * *(float *)(*(int *)(param_1 + 0x14) + 4) + fVar4) - *(float *)(iVar8 + 4);
  fVar9 = (float10)FUN_0053cc70(fVar3,fVar4);
  fVar10 = fVar9 - (float10)*param_3;
  if (fVar10 < (float10)-3.1415927) {
    do {
      fVar10 = fVar10 + (float10)6.2831855;
    } while (fVar10 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar10) {
    do {
      fVar10 = fVar10 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar10);
  }
  if (fVar10 < (float10)0.0) {
    fVar10 = -fVar10;
  }
  fVar3 = ((*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc) * 2.4 +
           0.3) / SQRT(fVar3 * fVar3 + fVar4 * fVar4)) * 0.5;
  if ((fVar10 < (float10)fVar3) &&
     (*param_3 = (float)(fVar9 - (float10)fVar3), fVar9 - (float10)fVar3 < (float10)-3.1415927)) {
    fVar4 = *param_3;
    do {
      fVar4 = fVar4 + 6.2831855;
    } while (fVar4 < -3.1415927);
    *param_3 = fVar4;
  }
  fVar10 = fVar9 - (float10)*param_4;
  if (fVar10 < (float10)-3.1415927) {
    do {
      fVar10 = fVar10 + (float10)6.2831855;
    } while (fVar10 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar10) {
    do {
      fVar10 = fVar10 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar10);
  }
  if (fVar10 < (float10)0.0) {
    fVar10 = -fVar10;
  }
  if ((fVar10 < (float10)fVar3) &&
     (*param_4 = (float)(fVar9 + (float10)fVar3), (float10)3.1415927 < fVar9 + (float10)fVar3)) {
    fVar3 = *param_4;
    do {
      fVar3 = fVar3 - 6.2831855;
    } while (3.1415927 < fVar3);
    *param_4 = fVar3;
    return;
  }
  return;
}


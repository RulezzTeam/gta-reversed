/*
 * Decompiled function
 * Entry address: 0x429090
 * Signature: undefined FUN_00429090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00429090(float param_1,float *param_2,float *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  iVar6 = (int)param_1;
  pfVar8 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
  if (*(int *)((int)param_1 + 0x14) == 0) {
    pfVar8 = (float *)((int)param_1 + 4);
  }
  pfVar7 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  fVar1 = pfVar7[1];
  fVar2 = pfVar8[1];
  fVar3 = *pfVar7;
  fVar4 = *pfVar8;
  FUN_0059c910();
  if ((*(byte *)((int)param_1 + 0x20) & 1) == 0) {
    fStack_18 = (fVar1 - fVar2) * 26.0;
    fStack_14 = -(fVar3 - fVar4) * 26.0;
  }
  else {
    fStack_18 = (fVar1 - fVar2) * -12.0;
    fStack_14 = -(fVar3 - fVar4) * -12.0;
  }
  pfVar8 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  iVar5 = *(int *)((int)param_1 + 0x14);
  param_1 = *(float *)(iVar5 + 0x14);
  fStack_20 = *(float *)(iVar5 + 0x10);
  fVar1 = SQRT(fStack_20 * fStack_20 + param_1 * param_1);
  if (fVar1 == 0.0) {
    fStack_20 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fStack_20 = fVar1 * fStack_20;
    param_1 = fVar1 * param_1;
  }
  iVar9 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar9 = iVar6 + 4;
    pfVar7 = (float *)(iVar6 + 4);
  }
  else {
    pfVar7 = (float *)(iVar5 + 0x30);
  }
  fVar10 = (float10)FUN_0053cc70((fStack_18 + *pfVar8) - *pfVar7,
                                 (fStack_14 + pfVar8[1]) - *(float *)(iVar9 + 4));
  fVar11 = (float10)FUN_0053cc70(fStack_20,param_1);
  fVar11 = (float10)(float)fVar10 - fVar11;
  if (fVar11 < (float10)-3.1415927) {
    do {
      fVar11 = fVar11 + (float10)6.2831855;
    } while (fVar11 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar11) {
    do {
      fVar11 = fVar11 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar11);
  }
  fVar1 = (float)*(byte *)(iVar6 + 0x3d0) -
          SQRT(*(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
               *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48)) * 60.0;
  if (fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar1 = fVar1 / (float)*(byte *)(iVar6 + 0x3d0);
    if (fVar1 <= 0.25) {
      *param_3 = 1.0 - (0.25 - fVar1) * 4.0;
    }
    else {
      *param_3 = 1.0;
    }
  }
  else {
    *param_3 = -0.1;
    if (fVar1 < -5.0) {
      *param_3 = -0.2;
    }
  }
  *param_4 = 0;
  *param_2 = (float)fVar11;
  *param_5 = 0;
  return;
}


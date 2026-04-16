/*
 * Decompiled function
 * Entry address: 0x428be0
 * Signature: undefined FUN_00428be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_00428be0(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fStack_10;
  
  iVar3 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x14);
  param_1 = *(float *)(iVar1 + 0x14);
  fStack_10 = *(float *)(iVar1 + 0x10);
  fVar2 = SQRT(fStack_10 * fStack_10 + param_1 * param_1);
  if (fVar2 == 0.0) {
    fStack_10 = 1.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    fStack_10 = fVar2 * fStack_10;
    param_1 = fVar2 * param_1;
  }
  iVar5 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar5 = iVar3 + 4;
    pfVar4 = (float *)(iVar3 + 4);
  }
  else {
    pfVar4 = (float *)(iVar1 + 0x30);
  }
  fVar6 = (float10)FUN_0053cc70(param_2 - *pfVar4,param_3 - *(float *)(iVar5 + 4));
  fVar7 = (float10)FUN_0053cc70(fStack_10,param_1);
  fVar7 = (float10)(float)fVar6 - fVar7;
  if (fVar7 < (float10)-3.1415927) {
    do {
      fVar7 = fVar7 + (float10)6.2831855;
    } while (fVar7 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar7) {
    do {
      fVar7 = fVar7 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar7);
  }
  if ((float10)-0.5 <= fVar7) {
    if ((float10)0.5 < fVar7) {
      fVar7 = (float10)0.5;
    }
  }
  else {
    fVar7 = (float10)-0.5;
  }
  fVar2 = (float)*(byte *)(iVar3 + 0x3d0) -
          SQRT(*(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44) +
               *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48)) * 60.0;
  if (fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = fVar2 / (float)*(byte *)(iVar3 + 0x3d0);
    if (fVar2 <= 0.25) {
      *param_5 = 1.0 - (0.25 - fVar2) * 4.0;
    }
    else {
      *param_5 = 1.0;
    }
    *param_6 = 0;
    *param_4 = (float)fVar7;
    return;
  }
  *param_5 = -0.1;
  if (fVar2 < -5.0) {
    *param_5 = -0.2;
  }
  *param_6 = 0;
  *param_4 = (float)(fVar7 * (float10)-1.0);
  return;
}


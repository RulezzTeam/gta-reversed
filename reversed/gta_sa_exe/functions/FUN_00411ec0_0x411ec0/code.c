/*
 * Decompiled function
 * Entry address: 0x411ec0
 * Signature: undefined FUN_00411ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00411ec0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar3 = *param_2 - (param_1[3] + *param_1) * 0.5;
  fVar1 = param_2[1] - (param_1[4] + param_1[1]) * 0.5;
  fVar2 = param_2[2] - (param_1[5] + param_1[2]) * 0.5;
  if (fVar3 <= 0.0) {
    fVar4 = *param_2 - *param_1;
  }
  else {
    fVar4 = param_1[3] - *param_2;
  }
  if (fVar1 <= 0.0) {
    fVar5 = param_2[1] - param_1[1];
  }
  else {
    fVar5 = param_1[4] - param_2[1];
  }
  if (fVar2 <= 0.0) {
    fVar6 = param_2[2] - param_1[2];
  }
  else {
    fVar6 = param_1[5] - param_2[2];
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  if ((fVar4 < fVar5) && (fVar4 < fVar6)) {
    fStack_18 = 1.0;
    if (fVar3 <= 0.0) {
      fStack_18 = -1.0;
    }
    param_3[10] = fVar4;
    param_3[4] = fStack_18;
    param_3[5] = 0.0;
    param_3[6] = 0.0;
    return;
  }
  if ((fVar5 < fVar4) && (fVar5 < fVar6)) {
    fStack_14 = 1.0;
    param_3[4] = 0.0;
    if (fVar1 <= 0.0) {
      fStack_14 = -1.0;
    }
    param_3[5] = fStack_14;
    param_3[6] = 0.0;
    param_3[10] = fVar5;
    return;
  }
  fStack_10 = 1.0;
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  if (fVar2 <= 0.0) {
    fStack_10 = -1.0;
  }
  param_3[6] = fStack_10;
  param_3[10] = fVar6;
  return;
}


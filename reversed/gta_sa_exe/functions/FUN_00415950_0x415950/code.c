/*
 * Decompiled function
 * Entry address: 0x415950
 * Signature: undefined FUN_00415950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00415950(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
          (*param_2 - *param_1) * (*param_2 - *param_1) +
          (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]);
  fVar2 = *param_2 - param_1[3];
  fVar2 = fVar2 * fVar2 +
          (param_2[1] - param_1[4]) * (param_2[1] - param_1[4]) +
          (param_2[2] - param_1[5]) * (param_2[2] - param_1[5]);
  fVar3 = *param_2 - param_1[6];
  fVar3 = fVar3 * fVar3 +
          (param_2[1] - param_1[7]) * (param_2[1] - param_1[7]) +
          (param_2[2] - param_1[8]) * (param_2[2] - param_1[8]);
  if (fVar2 <= fVar1) {
    if (fVar2 < fVar3) {
      *param_2 = param_1[3];
      param_2[1] = param_1[4];
      param_2[2] = param_1[5];
      return;
    }
  }
  else if (fVar1 < fVar3) {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    return;
  }
  *param_2 = param_1[6];
  param_2[1] = param_1[7];
  param_2[2] = param_1[8];
  return;
}


/*
 * Decompiled function
 * Entry address: 0x415230
 * Signature: undefined FUN_00415230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_00415230(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[3];
  if (*param_3 <= *param_2) {
    *param_1 = *param_3 - fVar1;
    fVar2 = *param_2;
  }
  else {
    *param_1 = *param_2 - fVar1;
    fVar2 = *param_3;
  }
  param_1[3] = fVar1 + fVar2;
  if (param_3[1] <= param_2[1]) {
    param_1[1] = param_3[1] - fVar1;
    fVar2 = param_2[1];
  }
  else {
    param_1[1] = param_2[1] - fVar1;
    fVar2 = param_3[1];
  }
  param_1[4] = fVar1 + fVar2;
  if (param_2[2] < param_3[2]) {
    param_1[2] = param_2[2] - fVar1;
    param_1[5] = fVar1 + param_3[2];
    return;
  }
  param_1[2] = param_3[2] - fVar1;
  param_1[5] = fVar1 + param_2[2];
  return;
}


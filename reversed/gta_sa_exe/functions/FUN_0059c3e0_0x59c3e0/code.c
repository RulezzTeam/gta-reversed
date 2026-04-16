/*
 * Decompiled function
 * Entry address: 0x59c3e0
 * Signature: undefined FUN_0059c3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0059c3e0(float *param_1)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = param_1[5] + *param_1 + param_1[10];
  if (0.0 <= fVar1) {
    fVar1 = SQRT(fVar1 + 1.0);
    in_ECX[3] = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    *in_ECX = (param_1[6] - param_1[9]) * fVar1;
    in_ECX[1] = (param_1[8] - param_1[2]) * fVar1;
    in_ECX[2] = (param_1[1] - param_1[4]) * fVar1;
    return;
  }
  fVar1 = (*param_1 - param_1[5]) - param_1[10];
  if (0.0 <= fVar1) {
    fVar1 = SQRT(fVar1 + 1.0);
    *in_ECX = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    in_ECX[1] = (param_1[4] + param_1[1]) * fVar1;
    in_ECX[2] = (param_1[8] + param_1[2]) * fVar1;
    in_ECX[3] = (param_1[6] - param_1[9]) * fVar1;
    return;
  }
  fVar1 = (param_1[5] - *param_1) - param_1[10];
  if (0.0 <= fVar1) {
    fVar1 = SQRT(fVar1 + 1.0);
    in_ECX[1] = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    in_ECX[3] = (param_1[8] - param_1[2]) * fVar1;
    *in_ECX = (param_1[4] - param_1[1]) * fVar1;
    in_ECX[2] = (param_1[9] + param_1[6]) * fVar1;
    return;
  }
  fVar1 = SQRT((param_1[10] - (param_1[5] + *param_1)) + 1.0);
  in_ECX[2] = fVar1 * 0.5;
  fVar1 = 0.5 / fVar1;
  in_ECX[3] = (param_1[1] - param_1[4]) * fVar1;
  *in_ECX = (param_1[8] + param_1[2]) * fVar1;
  in_ECX[1] = (param_1[9] + param_1[6]) * fVar1;
  return;
}


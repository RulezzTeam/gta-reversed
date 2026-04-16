/*
 * Decompiled function
 * Entry address: 0x5832f5
 * Signature: undefined FUN_005832f5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

float10 FUN_005832f5(float *param_1)

{
  char in_AL;
  float10 fVar1;
  
  if (in_AL != '\0') {
    return SQRT((float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
  }
  fVar1 = SQRT((float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
  if ((float10)1.0 < fVar1) {
    *param_1 = (float)(((float10)1.0 / fVar1) * (float10)*param_1);
    param_1[1] = (float)(((float10)1.0 / fVar1) * (float10)param_1[1]);
  }
  return fVar1;
}


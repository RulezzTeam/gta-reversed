/*
 * Decompiled function
 * Entry address: 0x410040
 * Signature: undefined FUN_00410040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

undefined4 FUN_00410040(float *param_1)

{
  float *in_ECX;
  
  if ((in_ECX[1] - param_1[1]) * (in_ECX[1] - param_1[1]) +
      (*in_ECX - *param_1) * (*in_ECX - *param_1) +
      (in_ECX[2] - param_1[2]) * (in_ECX[2] - param_1[2]) < in_ECX[3] * in_ECX[3]) {
    return 1;
  }
  return 0;
}


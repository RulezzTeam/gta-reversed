/*
 * Decompiled function
 * Entry address: 0x411e70
 * Signature: undefined FUN_00411e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

undefined4 FUN_00411e70(float *param_1,float *param_2)

{
  if ((param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
      (*param_1 - *param_2) * (*param_1 - *param_2) +
      (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) <
      (param_1[3] + param_2[3]) * (param_1[3] + param_2[3])) {
    return 1;
  }
  return 0;
}


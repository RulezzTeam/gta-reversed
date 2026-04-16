/*
 * Decompiled function
 * Entry address: 0x769b42
 * Signature: undefined FUN_00769b42(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00769b42(float *param_1,float *param_2,float param_3)

{
  *param_1 = (*param_2 - 0.5) * param_3 + 0.5;
  param_1[1] = (param_2[1] - 0.5) * param_3 + 0.5;
  param_1[2] = (param_2[2] - 0.5) * param_3 + 0.5;
  param_1[3] = param_2[3];
  return;
}


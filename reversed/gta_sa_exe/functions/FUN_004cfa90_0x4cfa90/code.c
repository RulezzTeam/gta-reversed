/*
 * Decompiled function
 * Entry address: 0x4cfa90
 * Signature: undefined FUN_004cfa90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: short * | short
 */

void FUN_004cfa90(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 * 0.00024414063;
  param_1[1] = (float)(int)param_2[1] * 0.00024414063;
  param_1[2] = (float)(int)param_2[2] * 0.00024414063;
  param_1[3] = (float)(int)param_2[3] * 0.00024414063;
  return;
}


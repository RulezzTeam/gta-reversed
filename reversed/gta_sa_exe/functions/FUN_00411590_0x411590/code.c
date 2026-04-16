/*
 * Decompiled function
 * Entry address: 0x411590
 * Signature: undefined FUN_00411590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 * TYPE: float * | float
 */

void FUN_00411590(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 * 0.0078125;
  param_1[1] = (float)(int)param_2[1] * 0.0078125;
  param_1[2] = (float)(int)param_2[2] * 0.0078125;
  return;
}


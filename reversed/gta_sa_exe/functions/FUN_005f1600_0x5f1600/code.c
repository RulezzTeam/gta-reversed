/*
 * Decompiled function
 * Entry address: 0x5f1600
 * Signature: undefined FUN_005f1600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_005f1600(float param_1,float *param_2,float *param_3)

{
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_3[2] = param_1;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  *param_3 = param_2[3] + *param_3;
  param_3[1] = param_2[4] + param_3[1];
  *param_3 = param_2[6] + *param_3;
  param_3[1] = param_2[7] + param_3[1];
  *param_3 = param_2[9] + *param_3;
  param_3[1] = param_2[10] + param_3[1];
  *param_3 = *param_3 * 0.25;
  param_3[1] = param_3[1] * 0.25;
  return;
}


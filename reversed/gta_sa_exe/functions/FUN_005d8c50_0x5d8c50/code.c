/*
 * Decompiled function
 * Entry address: 0x5d8c50
 * Signature: undefined FUN_005d8c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: float * | float
 */

void FUN_005d8c50(char *param_1,float *param_2)

{
  *param_2 = (float)(int)*param_1 * 0.125;
  param_2[1] = (float)(int)param_1[1] * 0.125;
  param_2[2] = (float)(int)param_1[2] * 0.125;
  param_2[3] = (float)(int)param_1[3] * 0.125;
  param_2[4] = (float)(byte)param_1[4] * 0.003921569;
  param_2[5] = *(float *)(param_1 + 8);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x40f640
 * Signature: undefined FUN_0040f640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_0040f640(float *param_1,int param_2)

{
  int in_ECX;
  
  param_2 = param_2 * 6;
  *param_1 = (float)(int)*(short *)(param_2 + *(int *)(in_ECX + 0x28)) * 0.0078125;
  param_1[1] = (float)(int)*(short *)(param_2 + 2 + *(int *)(in_ECX + 0x28)) * 0.0078125;
  param_1[2] = (float)(int)*(short *)(param_2 + 4 + *(int *)(in_ECX + 0x28)) * 0.0078125;
  return;
}


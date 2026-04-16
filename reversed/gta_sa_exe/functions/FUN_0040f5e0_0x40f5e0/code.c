/*
 * Decompiled function
 * Entry address: 0x40f5e0
 * Signature: undefined FUN_0040f5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_0040f5e0(float *param_1,int param_2)

{
  int in_ECX;
  
  param_2 = param_2 * 6;
  *param_1 = (float)(int)*(short *)(*(int *)(in_ECX + 0x14) + param_2) * 0.0078125;
  param_1[1] = (float)(int)*(short *)(*(int *)(in_ECX + 0x14) + 2 + param_2) * 0.0078125;
  param_1[2] = (float)(int)*(short *)(*(int *)(in_ECX + 0x14) + 4 + param_2) * 0.0078125;
  return;
}


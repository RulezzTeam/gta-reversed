/*
 * Decompiled function
 * Entry address: 0x499860
 * Signature: undefined FUN_00499860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_00499860(float *param_1)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x1a);
  *param_1 = (float)(int)*(short *)(in_ECX + 0x18) * 0.25;
  param_1[1] = (float)(int)sVar1 * 0.25;
  return;
}


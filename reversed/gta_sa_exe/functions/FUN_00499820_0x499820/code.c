/*
 * Decompiled function
 * Entry address: 0x499820
 * Signature: undefined FUN_00499820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_00499820(float *param_1)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x16);
  *param_1 = (float)(int)*(short *)(in_ECX + 0x14) * 0.25;
  param_1[1] = (float)(int)sVar1 * 0.25;
  return;
}


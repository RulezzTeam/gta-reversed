/*
 * Decompiled function
 * Entry address: 0x4549a0
 * Signature: undefined FUN_004549a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004549a0(float *param_1)

{
  short sVar1;
  short sVar2;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x14);
  sVar2 = *(short *)(in_ECX + 0x12);
  *param_1 = (float)(int)*(short *)(in_ECX + 0x10) * 0.125;
  param_1[1] = (float)(int)sVar2 * 0.125;
  param_1[2] = (float)(int)sVar1 * 0.125;
  return;
}


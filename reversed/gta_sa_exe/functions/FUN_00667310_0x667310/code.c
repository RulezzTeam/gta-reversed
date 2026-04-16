/*
 * Decompiled function
 * Entry address: 0x667310
 * Signature: undefined FUN_00667310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float * | float
 */

void FUN_00667310(float *param_1)

{
  short sVar1;
  short sVar2;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 10);
  sVar2 = *(short *)(in_ECX + 0xc);
  *param_1 = (float)(int)*(short *)(in_ECX + 8) * 0.125;
  param_1[1] = (float)(int)sVar1 * 0.125;
  param_1[2] = (float)(int)sVar2 * 0.125;
  return;
}


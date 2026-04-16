/*
 * Decompiled function
 * Entry address: 0x50c030
 * Signature: undefined FUN_0050c030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0050c030(float param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc2c) = param_3;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  *(float *)(in_ECX + 0xc24) = param_1 * 0.01;
  *(float *)(in_ECX + 0xc28) = param_2 * 0.01;
  return;
}


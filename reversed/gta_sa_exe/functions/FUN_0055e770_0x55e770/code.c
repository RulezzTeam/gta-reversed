/*
 * Decompiled function
 * Entry address: 0x55e770
 * Signature: undefined FUN_0055e770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055e770(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x94 + param_1 * 0xc) >> 0x12 & 1;
}


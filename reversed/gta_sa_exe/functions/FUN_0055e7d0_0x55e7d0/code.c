/*
 * Decompiled function
 * Entry address: 0x55e7d0
 * Signature: undefined FUN_0055e7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055e7d0(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x94 + param_1 * 0xc) >> 0x15 & 1;
}


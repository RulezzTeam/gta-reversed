/*
 * Decompiled function
 * Entry address: 0x55e9b0
 * Signature: undefined FUN_0055e9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055e9b0(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x98 + param_1 * 0xc) >> 6 & 1;
}


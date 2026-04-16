/*
 * Decompiled function
 * Entry address: 0x55e630
 * Signature: undefined FUN_0055e630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055e630(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x94 + param_1 * 0xc) >> 3 & 3;
}


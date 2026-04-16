/*
 * Decompiled function
 * Entry address: 0x55ea10
 * Signature: undefined FUN_0055ea10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055ea10(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x98 + param_1 * 0xc) >> 9 & 1;
}


/*
 * Decompiled function
 * Entry address: 0x59f320
 * Signature: undefined FUN_0059f320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0059f320(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x140) >> 9 & 0xffffff01;
}


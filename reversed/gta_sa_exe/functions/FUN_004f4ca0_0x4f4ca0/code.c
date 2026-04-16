/*
 * Decompiled function
 * Entry address: 0x4f4ca0
 * Signature: undefined FUN_004f4ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

byte FUN_004f4ca0(void)

{
  int in_ECX;
  
  return *(byte *)(in_ECX + 0x428) >> 5 & 1;
}


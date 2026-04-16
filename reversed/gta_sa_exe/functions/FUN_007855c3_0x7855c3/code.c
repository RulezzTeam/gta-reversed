/*
 * Decompiled function
 * Entry address: 0x7855c3
 * Signature: undefined FUN_007855c3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

bool FUN_007855c3(void)

{
  uint *in_ECX;
  
  return (*in_ECX & 0xf0000000) == 0x20000000;
}


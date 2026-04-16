/*
 * Decompiled function
 * Entry address: 0x785569
 * Signature: undefined FUN_00785569(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

bool FUN_00785569(void)

{
  uint *in_ECX;
  
  return (*in_ECX & 0xff000000) == 0x30000000;
}


/*
 * Decompiled function
 * Entry address: 0x6c2130
 * Signature: undefined FUN_006c2130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

uint FUN_006c2130(byte param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x10) >> ((param_1 & 0xf) << 1) & 3;
}


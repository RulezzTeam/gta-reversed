/*
 * Decompiled function
 * Entry address: 0x6c2180
 * Signature: undefined FUN_006c2180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

uint FUN_006c2180(byte param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x14) >> ((param_1 & 7) << 2) & 0xf;
}


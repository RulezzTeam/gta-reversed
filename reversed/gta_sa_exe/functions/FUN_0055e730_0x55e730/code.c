/*
 * Decompiled function
 * Entry address: 0x55e730
 * Signature: undefined FUN_0055e730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

byte FUN_0055e730(int param_1)

{
  int in_ECX;
  
  return *(byte *)(in_ECX + 0x96 + param_1 * 0xc) & 1;
}


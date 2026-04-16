/*
 * Decompiled function
 * Entry address: 0x541f70
 * Signature: undefined FUN_00541f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

char FUN_00541f70(void)

{
  int in_ECX;
  
  return '\x01' - ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0);
}


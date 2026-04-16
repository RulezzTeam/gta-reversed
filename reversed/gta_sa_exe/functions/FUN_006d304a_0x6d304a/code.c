/*
 * Decompiled function
 * Entry address: 0x6d304a
 * Signature: undefined FUN_006d304a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006d304a(void)

{
  byte in_AL;
  int in_ECX;
  byte in_DL;
  
  *(byte *)(in_ECX + 0x486) = in_DL & ~in_AL;
  return;
}


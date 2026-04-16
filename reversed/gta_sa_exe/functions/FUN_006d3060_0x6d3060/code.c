/*
 * Decompiled function
 * Entry address: 0x6d3060
 * Signature: undefined FUN_006d3060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_006d3060(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x487) = *(byte *)(in_ECX + 0x487) & ~param_1;
  return;
}


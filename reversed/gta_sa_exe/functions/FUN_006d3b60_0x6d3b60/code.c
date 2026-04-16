/*
 * Decompiled function
 * Entry address: 0x6d3b60
 * Signature: undefined FUN_006d3b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006d3b60(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x4a8) =
       *(byte *)(in_ECX + 0x4a8) ^ (param_1 << 5 ^ *(byte *)(in_ECX + 0x4a8)) & 0x60;
  return;
}


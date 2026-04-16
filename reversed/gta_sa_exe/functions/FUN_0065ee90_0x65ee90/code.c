/*
 * Decompiled function
 * Entry address: 0x65ee90
 * Signature: undefined FUN_0065ee90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0065ee90(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x3d) =
       *(byte *)(in_ECX + 0x3d) ^ (param_1 << 2 ^ *(byte *)(in_ECX + 0x3d)) & 4;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4aa910
 * Signature: undefined FUN_004aa910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004aa910(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x62) =
       *(byte *)(in_ECX + 0x62) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x62)) & 2;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4aac70
 * Signature: undefined FUN_004aac70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004aac70(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x62) =
       *(byte *)(in_ECX + 0x62) ^ (param_1 << 5 ^ *(byte *)(in_ECX + 0x62)) & 0x20;
  return;
}


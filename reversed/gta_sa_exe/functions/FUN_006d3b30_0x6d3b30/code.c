/*
 * Decompiled function
 * Entry address: 0x6d3b30
 * Signature: undefined FUN_006d3b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006d3b30(byte param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(byte *)(in_ECX + 0x51b) = *(byte *)(in_ECX + 0x51b) | '\x01' << (param_1 & 0x1f);
    return;
  }
  *(byte *)(in_ECX + 0x51b) = *(byte *)(in_ECX + 0x51b) ^ '\x01' << (param_1 & 0x1f);
  return;
}


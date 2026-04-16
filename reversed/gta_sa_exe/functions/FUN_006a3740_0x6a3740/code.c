/*
 * Decompiled function
 * Entry address: 0x6a3740
 * Signature: undefined FUN_006a3740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_006a3740(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x868) = *(byte *)(in_ECX + 0x868) ^ (*(byte *)(in_ECX + 0x868) ^ param_1) & 1;
  return;
}


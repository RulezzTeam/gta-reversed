/*
 * Decompiled function
 * Entry address: 0x6d3000
 * Signature: undefined FUN_006d3000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006d3000(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x486) = *(byte *)(in_ECX + 0x486) | param_1;
  return;
}


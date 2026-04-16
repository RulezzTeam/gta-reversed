/*
 * Decompiled function
 * Entry address: 0x1561090
 * Signature: undefined FUN_01561090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_01561090(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x46c) =
       *(uint *)(in_ECX + 0x46c) ^ ((uint)param_1 << 0x16 ^ *(uint *)(in_ECX + 0x46c)) & 0x400000;
  return;
}


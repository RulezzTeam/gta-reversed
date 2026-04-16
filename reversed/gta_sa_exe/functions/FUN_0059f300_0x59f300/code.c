/*
 * Decompiled function
 * Entry address: 0x59f300
 * Signature: undefined FUN_0059f300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_0059f300(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x140) =
       *(uint *)(in_ECX + 0x140) ^ ((uint)param_1 << 9 ^ *(uint *)(in_ECX + 0x140)) & 0x200;
  return;
}


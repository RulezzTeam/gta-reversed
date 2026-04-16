/*
 * Decompiled function
 * Entry address: 0x481090
 * Signature: undefined thunk_FUN_0156d8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void thunk_FUN_0156d8b0(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x46c) =
       *(uint *)(in_ECX + 0x46c) ^ ((uint)param_1 << 0x15 ^ *(uint *)(in_ECX + 0x46c)) & 0x200000;
  return;
}


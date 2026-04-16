/*
 * Decompiled function
 * Entry address: 0x40fb60
 * Signature: undefined thunk_FUN_0156c690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566620 @ 0x40faf0 | (global)
 * TYPE: int | int
 */

void thunk_FUN_0156c690(void)

{
  int in_ECX;
  
  thunk_FUN_01566620();
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(byte *)(in_ECX + 0x29) = *(byte *)(in_ECX + 0x29) & 0xfc | 4;
  return;
}


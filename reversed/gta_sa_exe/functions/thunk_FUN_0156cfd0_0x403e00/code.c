/*
 * Decompiled function
 * Entry address: 0x403e00
 * Signature: undefined thunk_FUN_0156cfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532a90 @ 0x532a90 | (global)
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_0156cfd0(void)

{
  undefined4 *in_ECX;
  
  FUN_00532a90();
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 0xf9 | 1;
  in_ECX[7] = in_ECX[7] | 1;
  *in_ECX = &PTR_FUN_008585c8;
  return;
}


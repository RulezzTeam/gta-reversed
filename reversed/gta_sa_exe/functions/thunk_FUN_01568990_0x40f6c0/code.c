/*
 * Decompiled function
 * Entry address: 0x40f6c0
 * Signature: undefined thunk_FUN_01568990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01568990(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 3 + *(short *)(in_ECX + 4) * 10 & 0xfffffffc) = param_1;
  return;
}


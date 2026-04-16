/*
 * Decompiled function
 * Entry address: 0x47c0e0
 * Signature: undefined thunk_FUN_015689b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f32c0 @ 0x6f32c0 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void thunk_FUN_015689b0(undefined2 param_1)

{
  int in_ECX;
  
  FUN_006f32c0();
  *(undefined2 *)(in_ECX + 0x1a) = param_1;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x450d70
 * Signature: undefined thunk_FUN_0156a6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00450a60 @ 0x450a60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_0156a6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c70) = param_1;
  *(undefined4 *)(in_ECX + 0x3c74) = param_2;
  *(undefined1 *)(in_ECX + 0x3c6c) = 1;
  *(undefined4 *)(in_ECX + 0x3c78) = param_3;
  *(undefined4 *)(in_ECX + 0x3c7c) = param_4;
  FUN_00450a60(1);
  return;
}


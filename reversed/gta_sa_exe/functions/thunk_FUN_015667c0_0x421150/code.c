/*
 * Decompiled function
 * Entry address: 0x421150
 * Signature: undefined thunk_FUN_015667c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void thunk_FUN_015667c0(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_00858eb0;
  *(undefined1 *)(in_ECX + 4) = param_2;
  *(undefined1 *)((int)in_ECX + 0x11) = param_3;
  return;
}


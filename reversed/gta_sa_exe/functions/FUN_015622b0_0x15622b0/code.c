/*
 * Decompiled function
 * Entry address: 0x15622b0
 * Signature: undefined FUN_015622b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_015622b0(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = param_1;
  *in_ECX = &PTR_FUN_0085a334;
  *(undefined1 *)((int)in_ECX + 9) = param_2;
  *(undefined1 *)((int)in_ECX + 10) = param_3;
  return;
}


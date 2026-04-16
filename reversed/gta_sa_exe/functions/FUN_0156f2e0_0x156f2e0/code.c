/*
 * Decompiled function
 * Entry address: 0x156f2e0
 * Signature: undefined FUN_0156f2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_0156f2e0(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = param_1;
  *in_ECX = &PTR_FUN_00859ebc;
  return;
}


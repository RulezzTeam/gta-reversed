/*
 * Decompiled function
 * Entry address: 0x46a470
 * Signature: undefined thunk_FUN_01565670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01565670(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00859da0;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4512d0
 * Signature: undefined FUN_004512d0(undefined4 param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01560c20 @ 0x44e000 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004512d0(undefined4 param_1,undefined4 param_2)

{
  thunk_FUN_01560c20(param_1,param_2);
  thunk_FUN_01560c20(param_2,param_1);
  return;
}


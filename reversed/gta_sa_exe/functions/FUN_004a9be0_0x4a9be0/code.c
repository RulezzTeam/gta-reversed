/*
 * Decompiled function
 * Entry address: 0x4a9be0
 * Signature: undefined FUN_004a9be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9360 @ 0x4a9360 | (global)
 * CALLEE: thunk_FUN_0040183f @ 0x4a96b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004a9be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a9360(param_1);
  thunk_FUN_0040183f(uVar1,param_2,param_3,param_4);
  return;
}


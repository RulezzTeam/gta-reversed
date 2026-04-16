/*
 * Decompiled function
 * Entry address: 0x46ced0
 * Signature: undefined thunk_FUN_01562360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569100 @ 0x46aa30 | (global)
 * CALLEE: FUN_0046cd80 @ 0x46cd80 | (global)
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01562360(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = thunk_FUN_01569100(param_1,param_3);
  if (-1 < (short)uVar1) {
    FUN_0046cd80(uVar1,param_2,param_3,1);
  }
  return;
}


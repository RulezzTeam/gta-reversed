/*
 * Decompiled function
 * Entry address: 0x5f3660
 * Signature: undefined FUN_005f3660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_005f3660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [48];
  
  thunk_FUN_00403aa0(param_1,param_2,auStack_30);
  FUN_005f1670(param_1,auStack_30,param_3,param_4);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x5f36f0
 * Signature: undefined FUN_005f36f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f2c10 @ 0x5f2c10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005f36f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_30 [48];
  
  thunk_FUN_00403aa0(*(undefined4 *)(param_1 + 8),param_2,auStack_30);
  FUN_005f2c10(param_1,auStack_30,param_3);
  return;
}


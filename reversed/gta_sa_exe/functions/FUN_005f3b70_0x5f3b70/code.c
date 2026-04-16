/*
 * Decompiled function
 * Entry address: 0x5f3b70
 * Signature: undefined FUN_005f3b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f2c10 @ 0x5f2c10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005f3b70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [48];
  
  iVar1 = *(int *)(param_1 + 0x14) + 0x30;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = param_1 + 4;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar1 + 8),param_2,auStack_30);
  FUN_005f2c10(iVar1,auStack_30,param_3);
  return;
}


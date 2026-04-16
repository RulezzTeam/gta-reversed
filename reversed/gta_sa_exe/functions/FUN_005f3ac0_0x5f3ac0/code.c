/*
 * Decompiled function
 * Entry address: 0x5f3ac0
 * Signature: undefined FUN_005f3ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1600 @ 0x5f1600 | (global)
 * CALLEE: FUN_005f1750 @ 0x5f1750 | (global)
 * CALLEE: FUN_005f1450 @ 0x5f1450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005f3ac0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  thunk_FUN_00403aa0(uVar1,param_2,auStack_60);
  FUN_005f1600(uVar1,auStack_60,auStack_7c);
  FUN_005f1750(auStack_60,auStack_7c,auStack_30,auStack_70);
  FUN_005f1450(param_1,auStack_30,auStack_70);
  return;
}


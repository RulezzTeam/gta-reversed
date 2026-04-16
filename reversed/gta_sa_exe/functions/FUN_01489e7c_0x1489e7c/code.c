/*
 * Decompiled function
 * Entry address: 0x1489e7c
 * Signature: undefined FUN_01489e7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01489ecc @ 0x1489ecc | (global)
 * CALLEE: FUN_0148a60c @ 0x148a60c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01489eec @ 0x1489eec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01489e7c(int param_1)

{
  undefined4 uVar1;
  
  FUN_01489ecc();
  uVar1 = FUN_0148a60c();
  if (*(int *)(param_1 + 4) == 2) {
    (**(code **)(*_DAT_10014834 + 4))();
  }
  FUN_01489eec();
  return uVar1;
}


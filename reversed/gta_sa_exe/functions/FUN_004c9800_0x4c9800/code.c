/*
 * Decompiled function
 * Entry address: 0x4c9800
 * Signature: undefined FUN_004c9800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_004c9800(float param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_008219f0((double)(param_1 * 1000.0));
  uVar1 = FUN_00821b40();
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00749b70(*(int *)(in_ECX + 0x1c),&LAB_004c9430,uVar1);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x53cdc0
 * Signature: undefined FUN_0053cdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_0053cdc0(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0053cbe0(param_1,param_2,0,0);
  if (fVar1 < (float10)0.0) {
    fVar1 = fVar1 + (float10)6.2831855;
  }
  fVar1 = ((float10)6.2831855 - fVar1) + (float10)0.3926991;
  if ((float10)6.2831855 <= fVar1) {
    fVar1 = fVar1 - (float10)6.2831855;
  }
  FUN_008219f0((double)(fVar1 * (float10)0.15915494 * (float10)8.0));
  FUN_00821b40();
  return;
}


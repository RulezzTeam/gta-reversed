/*
 * Decompiled function
 * Entry address: 0x536e90
 * Signature: undefined FUN_00536e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined2 | undefined2
 */

void FUN_00536e90(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_00821b40();
  *param_1 = uVar1;
  uVar1 = FUN_00821b40();
  param_1[1] = uVar1;
  uVar1 = FUN_00821b40();
  param_1[2] = uVar1;
  return;
}


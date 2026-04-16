/*
 * Decompiled function
 * Entry address: 0x4cfa30
 * Signature: undefined FUN_004cfa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined2 | undefined2
 */

void FUN_004cfa30(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_00821b40();
  *param_1 = uVar1;
  uVar1 = FUN_00821b40();
  param_1[1] = uVar1;
  uVar1 = FUN_00821b40();
  param_1[2] = uVar1;
  uVar1 = FUN_00821b40();
  param_1[3] = uVar1;
  return;
}


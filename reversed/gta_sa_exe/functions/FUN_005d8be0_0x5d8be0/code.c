/*
 * Decompiled function
 * Entry address: 0x5d8be0
 * Signature: undefined FUN_005d8be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_005d8be0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00821b40();
  *param_2 = uVar1;
  uVar1 = FUN_00821b40();
  param_2[1] = uVar1;
  uVar1 = FUN_00821b40();
  param_2[2] = uVar1;
  uVar1 = FUN_00821b40();
  param_2[3] = uVar1;
  uVar1 = FUN_00821b40();
  param_2[4] = uVar1;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(param_2 + 6) = 0;
  return;
}


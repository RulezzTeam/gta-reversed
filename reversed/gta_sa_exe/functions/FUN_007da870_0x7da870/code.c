/*
 * Decompiled function
 * Entry address: 0x7da870
 * Signature: undefined FUN_007da870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007da870(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_007d3510(param_1,s_It_s_an_error_to_set_both_read_d_008dfc00);
    FUN_007d3510(param_1,s_same_structure__Resetting_write__008dfbcc);
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}


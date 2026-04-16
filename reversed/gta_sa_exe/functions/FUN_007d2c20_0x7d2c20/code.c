/*
 * Decompiled function
 * Entry address: 0x7d2c20
 * Signature: undefined FUN_007d2c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d2c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x14c) = param_4;
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_007d3510(param_1,s_Attempted_to_set_both_read_data__008df67c);
    FUN_007d3510(param_1,s_the_same_structure__Resetting_re_008df644);
  }
  return;
}


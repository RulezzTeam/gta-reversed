/*
 * Decompiled function
 * Entry address: 0x731680
 * Signature: undefined FUN_00731680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_007f39c0 @ 0x7f39c0 | (global)
 * TYPE: int | int
 */

int FUN_00731680(int param_1)

{
  if (1 < *(int *)(param_1 + 0x54)) {
    FUN_007f3820(param_1);
    FUN_007f39c0(param_1);
  }
  return param_1;
}


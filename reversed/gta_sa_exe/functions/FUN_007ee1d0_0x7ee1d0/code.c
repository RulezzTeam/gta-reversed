/*
 * Decompiled function
 * Entry address: 0x7ee1d0
 * Signature: undefined FUN_007ee1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee200 @ 0x7ee200 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007ee1d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  FUN_007ee200(param_1);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f0910(*(int *)(param_1 + 4));
  }
  return param_1;
}


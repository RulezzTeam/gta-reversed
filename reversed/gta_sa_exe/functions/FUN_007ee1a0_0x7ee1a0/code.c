/*
 * Decompiled function
 * Entry address: 0x7ee1a0
 * Signature: undefined FUN_007ee1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007ee1a0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x78) = *param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_2[1];
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f0910(*(int *)(param_1 + 4));
  }
  return param_1;
}


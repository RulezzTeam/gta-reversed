/*
 * Decompiled function
 * Entry address: 0x751a70
 * Signature: undefined FUN_00751a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00751a70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f0910(*(int *)(param_1 + 4));
  }
  return param_1;
}


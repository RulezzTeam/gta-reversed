/*
 * Decompiled function
 * Entry address: 0x7ee410
 * Signature: undefined FUN_007ee410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007ee410(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x68) = *param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_2[1];
  *(float *)(param_1 + 0x70) = 1.0 / *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x74) = 1.0 / *(float *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f0910(*(int *)(param_1 + 4));
  }
  return param_1;
}


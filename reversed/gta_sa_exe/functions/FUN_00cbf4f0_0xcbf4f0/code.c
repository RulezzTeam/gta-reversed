/*
 * Decompiled function
 * Entry address: 0xcbf4f0
 * Signature: undefined FUN_00cbf4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00cbf4f0(int param_1)

{
  if (*(int *)(DAT_013018ac + 0x363) <= param_1) {
    param_1 = (*(int *)(DAT_013018ac + 0x69) + param_1) - *(int *)(DAT_013018ac + 0x363);
  }
  return param_1;
}


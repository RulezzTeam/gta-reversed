/*
 * Decompiled function
 * Entry address: 0x773063
 * Signature: undefined FUN_00773063(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00773063(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *param_1 = 0xffffffff;
      param_1 = param_1 + 1;
    }
  }
  return 0;
}


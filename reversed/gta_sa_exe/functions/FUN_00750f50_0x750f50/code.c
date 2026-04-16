/*
 * Decompiled function
 * Entry address: 0x750f50
 * Signature: undefined FUN_00750f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00750f50(undefined4 param_1,int param_2)

{
  param_2 = param_2 + DAT_00c925a4;
  if (*(int *)(param_2 + 0xc) != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    return param_1;
  }
  return 0;
}


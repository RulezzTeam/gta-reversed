/*
 * Decompiled function
 * Entry address: 0x49cc90
 * Signature: undefined thunk_FUN_01562110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01562110(undefined4 param_1)

{
  *(undefined4 *)(&DAT_00a9a8c0 + DAT_00a9ad70 * 8) = param_1;
  (&DAT_00a9a8c4)[DAT_00a9ad70 * 8] = 0;
  DAT_00a9ad70 = DAT_00a9ad70 + 1;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x409710
 * Signature: undefined thunk_FUN_01561520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01561520(int param_1)

{
  if (param_1 != 0) {
    if (param_1 == DAT_008e48a0) {
      *(undefined4 *)(_DAT_01560478 ^ 0xdb527ae9) = *(undefined4 *)(DAT_008e48a0 + 4);
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = DAT_00965510;
    *(int *)(DAT_00965510 + 4) = param_1;
    *(undefined **)(param_1 + 4) = &DAT_00965508;
    DAT_00965510 = param_1;
  }
  return;
}


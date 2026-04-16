/*
 * Decompiled function
 * Entry address: 0x407800
 * Signature: undefined thunk_FUN_01565170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_01565170(int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 5) >> 8),*(int *)(&DAT_008e4ccc + param_1 * 0x14) != 0);
}


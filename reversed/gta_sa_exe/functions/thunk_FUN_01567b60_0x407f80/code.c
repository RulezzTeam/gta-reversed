/*
 * Decompiled function
 * Entry address: 0x407f80
 * Signature: undefined thunk_FUN_01567b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_01567b60(int param_1)

{
  param_1 = param_1 * 0x14;
  if (((&DAT_008e4cd0)[param_1] == '\x01') &&
     ((-1 < *(short *)(&DAT_008e4cc0 + param_1) || (-1 < *(short *)(&DAT_008e4cc2 + param_1))))) {
    return 1;
  }
  return 0;
}


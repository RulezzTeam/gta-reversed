/*
 * Decompiled function
 * Entry address: 0x4072e0
 * Signature: undefined thunk_FUN_01570050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 */

void thunk_FUN_01570050(void)

{
  if (DAT_00b7cd78 != -1) {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
    return;
  }
  thunk_FUN_00408258();
  DAT_00b7cd78 = 1;
  return;
}


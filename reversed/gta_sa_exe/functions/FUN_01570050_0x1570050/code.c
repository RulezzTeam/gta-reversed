/*
 * Decompiled function
 * Entry address: 0x1570050
 * Signature: undefined FUN_01570050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 */

void FUN_01570050(void)

{
  if (DAT_00b7cd78 != -1) {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
    return;
  }
  thunk_FUN_00408258();
  DAT_00b7cd78 = 1;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x40e460
 * Signature: undefined FUN_0040e460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040e170 @ 0x40e170 | (global)
 * CALLEE: thunk_FUN_0156cd80 @ 0x406460 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e460(void)

{
  if (DAT_008e4b78 == 2) {
    FUN_0040e170(1);
  }
  if (DAT_008e4ae0 == 1) {
    thunk_FUN_0156cd80(0);
    DAT_008e4ae4 = 100;
    FUN_0040e170(0);
  }
  if (DAT_008e4ae0 == 2) {
    FUN_0040e170(0);
  }
  if (DAT_008e4b78 == 1) {
    thunk_FUN_0156cd80(1);
    _DAT_008e4b7c = 100;
    FUN_0040e170(1);
  }
  if (DAT_008e4b78 == 2) {
    FUN_0040e170(1);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x40e3a0
 * Signature: undefined thunk_FUN_015670a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040e170 @ 0x40e170 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0040cba0 @ 0x40cba0 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015670a0(void)

{
  if (DAT_008e4a58 != '\0') {
    DAT_00965534 = 0;
  }
  if ((&DAT_008e4ae0)[DAT_00965534 * 0x26] != 0) {
    FUN_0040e170(DAT_00965534);
  }
  if (DAT_008e4a58 == '\0') {
    if ((&DAT_008e4b78)[DAT_00965534 * -0x26] == 0) {
      LOCK();
      UNLOCK();
      return;
    }
    if ((&DAT_008e4ae0)[DAT_00965534 * 0x26] == 0) {
      FUN_0040cba0(DAT_00965534);
    }
  }
  if ((&DAT_008e4ae0)[DAT_00965534 * 0x26] != 2) {
    DAT_00965534 = 1 - DAT_00965534;
  }
  return;
}


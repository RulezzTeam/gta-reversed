/*
 * Decompiled function
 * Entry address: 0x43aae0
 * Signature: undefined thunk_FUN_015635e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e3960 @ 0x4e3960 | (global)
 */

void thunk_FUN_015635e0(void)

{
  if (DAT_00969a20 != 0) {
    FUN_004e3960();
    DAT_00969a20 = 0;
  }
  DAT_009691c0 = 0;
  DAT_009691b4 = 0;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x45ec90
 * Signature: undefined FUN_0045ec90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004058d5 @ 0x45d430 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ec90(void)

{
  if (DAT_00a43088 != '\x01') {
    DAT_0097fb70 = 0;
    _DAT_0097fb80 = 0;
    DAT_0097fb78 = 0;
    DAT_0097fb74 = &DAT_0097fb88;
    _DAT_0097fb7c = 2;
    DAT_0097fb88 = 0;
    thunk_FUN_004058d5();
    return;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0xd58370
 * Signature: undefined FUN_00d58370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01139838 @ 0x1139820 | (global)
 * CALLEE: thunk_FUN_01139098 @ 0x1139080 | (global)
 */

undefined4 FUN_00d58370(void)

{
  if (DAT_01393bfc != 0) {
    thunk_FUN_01139838(DAT_01393bfc);
    thunk_FUN_01139098(DAT_01393bfc);
    DAT_01393bfc = 0;
  }
  return 1;
}


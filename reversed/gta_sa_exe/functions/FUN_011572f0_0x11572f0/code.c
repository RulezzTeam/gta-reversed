/*
 * Decompiled function
 * Entry address: 0x11572f0
 * Signature: undefined FUN_011572f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011599b0 @ 0x11599b0 | (global)
 * CALLEE: FUN_011591b0 @ 0x11591b0 | (global)
 * CALLEE: FUN_01158500 @ 0x1158500 | (global)
 */

void FUN_011572f0(void)

{
  if (DAT_014cac8c == 1) {
    FUN_011599b0();
    return;
  }
  if (DAT_014cac8c == 2) {
    FUN_011591b0();
    return;
  }
  FUN_01158500();
  return;
}


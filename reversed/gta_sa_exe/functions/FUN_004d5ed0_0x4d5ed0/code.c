/*
 * Decompiled function
 * Entry address: 0x4d5ed0
 * Signature: undefined FUN_004d5ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005afd60 @ 0x5afd60 | (global)
 * CALLEE: FUN_00409c90 @ 0x409c90 | (global)
 * CALLEE: FUN_004d5c10 @ 0x4d5c10 | (global)
 */

void FUN_004d5ed0(void)

{
  FUN_005afd60();
  FUN_00409c90(1);
  if (DAT_00b5f85c != '\0') {
    FUN_004d5c10();
    return;
  }
  return;
}


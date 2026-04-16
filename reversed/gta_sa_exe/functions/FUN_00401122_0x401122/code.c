/*
 * Decompiled function
 * Entry address: 0x401122
 * Signature: undefined FUN_00401122(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00620278 @ 0x620278 | (global)
 */

void FUN_00401122(void)

{
  LOCK();
  UNLOCK();
  FUN_00620278();
  return;
}


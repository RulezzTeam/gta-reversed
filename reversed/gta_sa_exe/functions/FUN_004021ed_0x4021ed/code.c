/*
 * Decompiled function
 * Entry address: 0x4021ed
 * Signature: undefined FUN_004021ed(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004684f7 @ 0x4684f7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004021ed(void)

{
  LOCK();
  UNLOCK();
  FUN_004684f7();
  return;
}


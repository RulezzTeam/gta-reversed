/*
 * Decompiled function
 * Entry address: 0x40136c
 * Signature: undefined FUN_0040136c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005e8627 @ 0x5e8627 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040136c(void)

{
  LOCK();
  UNLOCK();
  FUN_005e8627();
  return;
}


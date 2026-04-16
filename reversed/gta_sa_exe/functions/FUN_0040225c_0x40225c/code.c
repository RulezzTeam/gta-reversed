/*
 * Decompiled function
 * Entry address: 0x40225c
 * Signature: undefined FUN_0040225c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00633a97 @ 0x633a97 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040225c(void)

{
  LOCK();
  UNLOCK();
  FUN_00633a97();
  return;
}


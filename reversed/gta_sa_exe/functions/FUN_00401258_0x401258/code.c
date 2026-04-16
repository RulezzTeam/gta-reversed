/*
 * Decompiled function
 * Entry address: 0x401258
 * Signature: undefined FUN_00401258(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0069c3f7 @ 0x69c3f7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401258(void)

{
  LOCK();
  UNLOCK();
  FUN_0069c3f7();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x401a1d
 * Signature: undefined FUN_00401a1d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0043b9a0 @ 0x43b9a0 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401a1d(void)

{
  LOCK();
  UNLOCK();
  FUN_0043b9a0();
  return;
}


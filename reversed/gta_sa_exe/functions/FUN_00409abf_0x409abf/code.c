/*
 * Decompiled function
 * Entry address: 0x409abf
 * Signature: undefined FUN_00409abf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0053064a @ 0x53064a | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409abf(void)

{
  LOCK();
  UNLOCK();
  FUN_0053064a();
  return;
}


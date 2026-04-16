/*
 * Decompiled function
 * Entry address: 0x4038eb
 * Signature: undefined FUN_004038eb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0052913d @ 0x52913d | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004038eb(void)

{
  LOCK();
  UNLOCK();
  FUN_0052913d();
  return;
}


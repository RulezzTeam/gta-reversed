/*
 * Decompiled function
 * Entry address: 0x402061
 * Signature: undefined FUN_00402061(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005fa13d @ 0x5fa13d | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402061(void)

{
  LOCK();
  UNLOCK();
  FUN_005fa13d();
  return;
}


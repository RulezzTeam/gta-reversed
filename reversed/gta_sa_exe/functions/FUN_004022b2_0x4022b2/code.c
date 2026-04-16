/*
 * Decompiled function
 * Entry address: 0x4022b2
 * Signature: undefined FUN_004022b2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006f2947 @ 0x6f2947 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004022b2(void)

{
  LOCK();
  UNLOCK();
  FUN_006f2947();
  return;
}


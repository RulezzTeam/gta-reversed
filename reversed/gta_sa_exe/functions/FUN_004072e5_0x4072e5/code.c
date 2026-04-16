/*
 * Decompiled function
 * Entry address: 0x4072e5
 * Signature: undefined FUN_004072e5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006930f7 @ 0x6930f7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004072e5(void)

{
  LOCK();
  UNLOCK();
  FUN_006930f7();
  return;
}


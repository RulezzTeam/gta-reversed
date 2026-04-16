/*
 * Decompiled function
 * Entry address: 0x40727c
 * Signature: undefined FUN_0040727c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004f6427 @ 0x4f6427 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040727c(void)

{
  LOCK();
  UNLOCK();
  FUN_004f6427();
  return;
}


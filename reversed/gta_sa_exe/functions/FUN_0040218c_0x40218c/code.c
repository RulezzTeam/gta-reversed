/*
 * Decompiled function
 * Entry address: 0x40218c
 * Signature: undefined FUN_0040218c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004aea57 @ 0x4aea57 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040218c(void)

{
  LOCK();
  UNLOCK();
  FUN_004aea57();
  return;
}


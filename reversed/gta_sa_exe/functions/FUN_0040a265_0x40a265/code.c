/*
 * Decompiled function
 * Entry address: 0x40a265
 * Signature: undefined FUN_0040a265(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004dcbe7 @ 0x4dcbe7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a265(void)

{
  LOCK();
  UNLOCK();
  FUN_004dcbe7();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x403c19
 * Signature: undefined FUN_00403c19(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00741367 @ 0x741367 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c19(void)

{
  LOCK();
  UNLOCK();
  FUN_00741367();
  return;
}


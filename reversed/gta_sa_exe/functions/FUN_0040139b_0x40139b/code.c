/*
 * Decompiled function
 * Entry address: 0x40139b
 * Signature: undefined FUN_0040139b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00507759 @ 0x507759 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040139b(void)

{
  LOCK();
  UNLOCK();
  FUN_00507759();
  return;
}


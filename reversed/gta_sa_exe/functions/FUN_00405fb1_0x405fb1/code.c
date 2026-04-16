/*
 * Decompiled function
 * Entry address: 0x405fb1
 * Signature: undefined FUN_00405fb1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005b6d0d @ 0x5b6d0d | (global)
 */

void FUN_00405fb1(void)

{
  LOCK();
  UNLOCK();
  FUN_005b6d0d();
  return;
}


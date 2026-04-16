/*
 * Decompiled function
 * Entry address: 0x403cc5
 * Signature: undefined FUN_00403cc5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00655577 @ 0x655577 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403cc5(void)

{
  LOCK();
  UNLOCK();
  FUN_00655577();
  return;
}


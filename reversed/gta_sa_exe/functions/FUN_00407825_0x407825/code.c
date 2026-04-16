/*
 * Decompiled function
 * Entry address: 0x407825
 * Signature: undefined FUN_00407825(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004ad837 @ 0x4ad837 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407825(void)

{
  LOCK();
  UNLOCK();
  FUN_004ad837();
  return;
}


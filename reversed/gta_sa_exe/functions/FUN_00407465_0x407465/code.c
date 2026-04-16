/*
 * Decompiled function
 * Entry address: 0x407465
 * Signature: undefined FUN_00407465(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004619c7 @ 0x4619c7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407465(void)

{
  LOCK();
  UNLOCK();
  FUN_004619c7();
  return;
}


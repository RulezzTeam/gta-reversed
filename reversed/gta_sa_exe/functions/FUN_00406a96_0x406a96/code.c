/*
 * Decompiled function
 * Entry address: 0x406a96
 * Signature: undefined FUN_00406a96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004acdd7 @ 0x4acdd7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406a96(void)

{
  LOCK();
  UNLOCK();
  FUN_004acdd7();
  return;
}


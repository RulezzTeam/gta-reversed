/*
 * Decompiled function
 * Entry address: 0x407ded
 * Signature: undefined FUN_00407ded(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006b0a97 @ 0x6b0a97 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407ded(void)

{
  LOCK();
  UNLOCK();
  FUN_006b0a97();
  return;
}


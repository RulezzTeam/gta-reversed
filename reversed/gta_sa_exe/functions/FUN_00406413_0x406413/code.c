/*
 * Decompiled function
 * Entry address: 0x406413
 * Signature: undefined FUN_00406413(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004c75aa @ 0x4c75aa | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406413(void)

{
  LOCK();
  UNLOCK();
  FUN_004c75aa();
  return;
}


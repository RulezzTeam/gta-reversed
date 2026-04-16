/*
 * Decompiled function
 * Entry address: 0x407e24
 * Signature: undefined FUN_00407e24(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0067b4e7 @ 0x67b4e7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e24(void)

{
  LOCK();
  UNLOCK();
  FUN_0067b4e7();
  return;
}


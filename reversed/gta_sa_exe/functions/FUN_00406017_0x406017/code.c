/*
 * Decompiled function
 * Entry address: 0x406017
 * Signature: undefined FUN_00406017(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006220a7 @ 0x6220a7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406017(void)

{
  LOCK();
  UNLOCK();
  FUN_006220a7();
  return;
}


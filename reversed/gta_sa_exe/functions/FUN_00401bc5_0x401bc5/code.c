/*
 * Decompiled function
 * Entry address: 0x401bc5
 * Signature: undefined FUN_00401bc5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00569694 @ 0x569694 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401bc5(void)

{
  LOCK();
  UNLOCK();
  FUN_00569694();
  return;
}


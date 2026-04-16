/*
 * Decompiled function
 * Entry address: 0x401355
 * Signature: undefined FUN_00401355(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006e2b47 @ 0x6e2b47 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401355(void)

{
  LOCK();
  UNLOCK();
  FUN_006e2b47();
  return;
}


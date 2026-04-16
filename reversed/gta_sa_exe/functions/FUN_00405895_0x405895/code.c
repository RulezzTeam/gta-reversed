/*
 * Decompiled function
 * Entry address: 0x405895
 * Signature: undefined FUN_00405895(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006bf437 @ 0x6bf437 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405895(void)

{
  LOCK();
  UNLOCK();
  FUN_006bf437();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x40162c
 * Signature: undefined FUN_0040162c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006b57a7 @ 0x6b57a7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040162c(void)

{
  LOCK();
  UNLOCK();
  FUN_006b57a7();
  return;
}


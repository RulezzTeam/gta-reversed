/*
 * Decompiled function
 * Entry address: 0x4084ca
 * Signature: undefined FUN_004084ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005de927 @ 0x5de927 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004084ca(void)

{
  LOCK();
  UNLOCK();
  FUN_005de927();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x409ba4
 * Signature: undefined FUN_00409ba4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004ae077 @ 0x4ae077 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409ba4(void)

{
  LOCK();
  UNLOCK();
  FUN_004ae077();
  return;
}


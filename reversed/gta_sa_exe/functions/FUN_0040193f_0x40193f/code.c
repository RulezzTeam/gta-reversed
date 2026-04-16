/*
 * Decompiled function
 * Entry address: 0x40193f
 * Signature: undefined FUN_0040193f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00499697 @ 0x499697 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040193f(void)

{
  LOCK();
  UNLOCK();
  FUN_00499697();
  return;
}


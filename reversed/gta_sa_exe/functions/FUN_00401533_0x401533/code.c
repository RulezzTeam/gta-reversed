/*
 * Decompiled function
 * Entry address: 0x401533
 * Signature: undefined FUN_00401533(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00506b27 @ 0x506b27 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401533(void)

{
  LOCK();
  UNLOCK();
  FUN_00506b27();
  return;
}


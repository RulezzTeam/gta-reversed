/*
 * Decompiled function
 * Entry address: 0x401b61
 * Signature: undefined FUN_00401b61(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004869c4 @ 0x4869c4 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b61(void)

{
  LOCK();
  UNLOCK();
  FUN_004869c4();
  return;
}


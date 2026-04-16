/*
 * Decompiled function
 * Entry address: 0x401400
 * Signature: undefined FUN_00401400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006d03a7 @ 0x6d03a7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401400(void)

{
  LOCK();
  UNLOCK();
  FUN_006d03a7();
  return;
}


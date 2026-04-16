/*
 * Decompiled function
 * Entry address: 0x401be0
 * Signature: undefined FUN_00401be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004b0707 @ 0x4b0707 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401be0(void)

{
  LOCK();
  UNLOCK();
  FUN_004b0707();
  return;
}


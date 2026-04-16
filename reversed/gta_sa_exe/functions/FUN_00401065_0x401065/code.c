/*
 * Decompiled function
 * Entry address: 0x401065
 * Signature: undefined FUN_00401065(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00537587 @ 0x537587 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401065(void)

{
  LOCK();
  UNLOCK();
  FUN_00537587();
  return;
}


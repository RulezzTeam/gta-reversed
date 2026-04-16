/*
 * Decompiled function
 * Entry address: 0x401d02
 * Signature: undefined FUN_00401d02(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006478b7 @ 0x6478b7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401d02(void)

{
  LOCK();
  UNLOCK();
  FUN_006478b7();
  return;
}


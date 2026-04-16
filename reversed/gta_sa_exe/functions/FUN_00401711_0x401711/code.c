/*
 * Decompiled function
 * Entry address: 0x401711
 * Signature: undefined FUN_00401711(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005594cf @ 0x5594cf | (global)
 */

void FUN_00401711(void)

{
  LOCK();
  UNLOCK();
  FUN_005594cf();
  return;
}


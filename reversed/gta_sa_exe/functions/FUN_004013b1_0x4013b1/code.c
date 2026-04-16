/*
 * Decompiled function
 * Entry address: 0x4013b1
 * Signature: undefined FUN_004013b1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00501c5a @ 0x501c5a | (global)
 */

void FUN_004013b1(void)

{
  LOCK();
  UNLOCK();
  FUN_00501c5a();
  return;
}


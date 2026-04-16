/*
 * Decompiled function
 * Entry address: 0x4014c1
 * Signature: undefined FUN_004014c1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004bfec9 @ 0x4bfec9 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004014c1(void)

{
  LOCK();
  UNLOCK();
  FUN_004bfec9();
  return;
}


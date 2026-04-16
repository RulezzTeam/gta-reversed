/*
 * Decompiled function
 * Entry address: 0x4038ab
 * Signature: undefined FUN_004038ab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0060e537 @ 0x60e537 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004038ab(void)

{
  LOCK();
  UNLOCK();
  FUN_0060e537();
  return;
}


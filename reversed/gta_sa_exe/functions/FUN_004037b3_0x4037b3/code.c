/*
 * Decompiled function
 * Entry address: 0x4037b3
 * Signature: undefined FUN_004037b3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005a4037 @ 0x5a4037 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004037b3(void)

{
  LOCK();
  UNLOCK();
  FUN_005a4037();
  return;
}


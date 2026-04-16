/*
 * Decompiled function
 * Entry address: 0x406864
 * Signature: undefined FUN_00406864(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004e2bb7 @ 0x4e2bb7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406864(void)

{
  LOCK();
  UNLOCK();
  FUN_004e2bb7();
  return;
}


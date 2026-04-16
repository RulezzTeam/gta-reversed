/*
 * Decompiled function
 * Entry address: 0x403c53
 * Signature: undefined FUN_00403c53(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006913a7 @ 0x6913a7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c53(void)

{
  LOCK();
  UNLOCK();
  FUN_006913a7();
  return;
}


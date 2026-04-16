/*
 * Decompiled function
 * Entry address: 0x403a25
 * Signature: undefined FUN_00403a25(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0063bf97 @ 0x63bf97 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403a25(void)

{
  LOCK();
  UNLOCK();
  FUN_0063bf97();
  return;
}


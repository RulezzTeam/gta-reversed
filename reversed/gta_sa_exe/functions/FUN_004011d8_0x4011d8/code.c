/*
 * Decompiled function
 * Entry address: 0x4011d8
 * Signature: undefined FUN_004011d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0065dc77 @ 0x65dc77 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004011d8(void)

{
  LOCK();
  UNLOCK();
  FUN_0065dc77();
  return;
}


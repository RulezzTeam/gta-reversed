/*
 * Decompiled function
 * Entry address: 0x4015a0
 * Signature: undefined FUN_004015a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0073af18 @ 0x73af18 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004015a0(void)

{
  LOCK();
  UNLOCK();
  FUN_0073af18();
  return;
}


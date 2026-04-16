/*
 * Decompiled function
 * Entry address: 0x40a4b9
 * Signature: undefined FUN_0040a4b9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0063ad77 @ 0x63ad77 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a4b9(void)

{
  LOCK();
  UNLOCK();
  FUN_0063ad77();
  return;
}


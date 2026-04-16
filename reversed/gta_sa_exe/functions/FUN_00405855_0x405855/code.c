/*
 * Decompiled function
 * Entry address: 0x405855
 * Signature: undefined FUN_00405855(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00668797 @ 0x668797 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405855(void)

{
  LOCK();
  UNLOCK();
  FUN_00668797();
  return;
}


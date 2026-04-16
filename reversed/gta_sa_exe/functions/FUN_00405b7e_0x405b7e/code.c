/*
 * Decompiled function
 * Entry address: 0x405b7e
 * Signature: undefined FUN_00405b7e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00503cf0 @ 0x503cf0 | (global)
 */

void FUN_00405b7e(void)

{
  LOCK();
  UNLOCK();
  FUN_00503cf0();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4045b5
 * Signature: undefined FUN_004045b5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005980fd @ 0x5980fd | (global)
 */

void FUN_004045b5(void)

{
  LOCK();
  UNLOCK();
  FUN_005980fd();
  return;
}


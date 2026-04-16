/*
 * Decompiled function
 * Entry address: 0x401bfa
 * Signature: undefined FUN_00401bfa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00646fe7 @ 0x646fe7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401bfa(void)

{
  LOCK();
  UNLOCK();
  FUN_00646fe7();
  return;
}


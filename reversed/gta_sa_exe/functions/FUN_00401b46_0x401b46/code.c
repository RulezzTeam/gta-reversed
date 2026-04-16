/*
 * Decompiled function
 * Entry address: 0x401b46
 * Signature: undefined FUN_00401b46(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004f39ca @ 0x4f39ca | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b46(void)

{
  LOCK();
  UNLOCK();
  FUN_004f39ca();
  return;
}


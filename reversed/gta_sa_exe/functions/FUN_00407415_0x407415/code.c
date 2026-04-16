/*
 * Decompiled function
 * Entry address: 0x407415
 * Signature: undefined FUN_00407415(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00660a37 @ 0x660a37 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407415(void)

{
  LOCK();
  UNLOCK();
  FUN_00660a37();
  return;
}


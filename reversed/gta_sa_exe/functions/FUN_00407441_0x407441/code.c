/*
 * Decompiled function
 * Entry address: 0x407441
 * Signature: undefined FUN_00407441(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0066ea37 @ 0x66ea37 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407441(void)

{
  LOCK();
  UNLOCK();
  FUN_0066ea37();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x40166a
 * Signature: undefined FUN_0040166a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0048e227 @ 0x48e227 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040166a(void)

{
  LOCK();
  UNLOCK();
  FUN_0048e227();
  return;
}


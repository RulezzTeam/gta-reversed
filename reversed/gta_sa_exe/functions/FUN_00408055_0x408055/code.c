/*
 * Decompiled function
 * Entry address: 0x408055
 * Signature: undefined FUN_00408055(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006836f7 @ 0x6836f7 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408055(void)

{
  LOCK();
  UNLOCK();
  FUN_006836f7();
  return;
}


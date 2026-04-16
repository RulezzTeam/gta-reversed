/*
 * Decompiled function
 * Entry address: 0x148f9df
 * Signature: undefined FUN_0148f9df(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100141ac, 4) | (global)
 * CALLEE: FUN_0148f9b2 @ 0x148f9b2 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148f9df(void)

{
  if (_DAT_100141ac != (code *)0x0) {
    (*_DAT_100141ac)();
  }
  FUN_0148f9b2();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x148f9b2
 * Signature: undefined FUN_0148f9b2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10014988, 4) | (global)
 * CALLEE: _abort @ 0x14928b9 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148f9b2(void)

{
  if (_DAT_10014988 != (code *)0x0) {
    (*_DAT_10014988)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


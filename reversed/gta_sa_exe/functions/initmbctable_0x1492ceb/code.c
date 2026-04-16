/*
 * Decompiled function
 * Entry address: 0x1492ceb
 * Signature: undefined ___initmbctable(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __setmbcp @ 0x1492b05 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (_DAT_10015f70 == 0) {
    __setmbcp(-3);
    _DAT_10015f70 = 1;
  }
  return 0;
}


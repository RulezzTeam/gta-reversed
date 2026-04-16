/*
 * Decompiled function
 * Entry address: 0x14b534a
 * Signature: undefined ___initmbctable(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __setmbcp @ 0x14b5164 | (global)
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_0041dbf4 == 0) {
    __setmbcp(-3);
    DAT_0041dbf4 = 1;
  }
  return 0;
}


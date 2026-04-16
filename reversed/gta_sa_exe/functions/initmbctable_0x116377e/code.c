/*
 * Decompiled function
 * Entry address: 0x116377e
 * Signature: undefined ___initmbctable(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __setmbcp @ 0x1163598 | (global)
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_014256b4 == 0) {
    __setmbcp(-3);
    DAT_014256b4 = 1;
  }
  return 0;
}


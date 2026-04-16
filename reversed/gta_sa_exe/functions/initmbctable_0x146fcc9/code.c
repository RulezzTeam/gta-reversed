/*
 * Decompiled function
 * Entry address: 0x146fcc9
 * Signature: undefined ___initmbctable(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __setmbcp @ 0x146fae3 | (global)
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_00427d6c == 0) {
    __setmbcp(-3);
    DAT_00427d6c = 1;
  }
  return 0;
}


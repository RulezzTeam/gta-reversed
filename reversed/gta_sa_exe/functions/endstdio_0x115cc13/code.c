/*
 * Decompiled function
 * Entry address: 0x115cc13
 * Signature: undefined ___endstdio(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flushall @ 0x115cd2c | (global)
 * CALLEE: __fcloseall @ 0x11612ce | (global)
 */

/* Library Function - Single Match
    ___endstdio
   
   Library: Visual Studio 2003 Release */

void ___endstdio(void)

{
  __flushall();
  if (DAT_0142282c != '\0') {
    __fcloseall();
    return;
  }
  return;
}


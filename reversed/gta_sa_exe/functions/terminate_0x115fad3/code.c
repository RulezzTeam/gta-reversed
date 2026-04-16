/*
 * Decompiled function
 * Entry address: 0x115fad3
 * Signature: void terminate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1422890, 4) | (global)
 * CALLEE: _abort @ 0x11632a3 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  if (DAT_01422890 != (code *)0x0) {
    (*DAT_01422890)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


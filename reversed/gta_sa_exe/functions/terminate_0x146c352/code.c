/*
 * Decompiled function
 * Entry address: 0x146c352
 * Signature: void terminate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5338ec83, 4) | (global)
 * CALLEE: _abort @ 0x146f04f | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  (*(code *)0x5338ec83)();
                    /* WARNING: Subroutine does not return */
  _abort();
}


/*
 * Decompiled function
 * Entry address: 0x14b4067
 * Signature: void terminate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xc8e9fffe, 4) | (global)
 * CALLEE: _abort @ 0x14b55e1 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  (*(code *)0xc8e9fffe)();
                    /* WARNING: Subroutine does not return */
  _abort();
}


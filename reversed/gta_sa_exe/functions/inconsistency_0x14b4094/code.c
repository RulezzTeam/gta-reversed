/*
 * Decompiled function
 * Entry address: 0x14b4094
 * Signature: void _inconsistency(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3302eb00, 4) | (global)
 * CALLEE: terminate @ 0x14b4067 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  (*(code *)0x3302eb00)();
  terminate();
  return;
}


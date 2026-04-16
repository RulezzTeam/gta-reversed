/*
 * Decompiled function
 * Entry address: 0x146c37f
 * Signature: void _inconsistency(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe75e1d9, 4) | (global)
 * CALLEE: terminate @ 0x146c352 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  (*(code *)0xe75e1d9)();
  terminate();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x827adf
 * Signature: void _inconsistency(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000033, 4) | (global)
 * CALLEE: terminate @ 0x827a92 | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  if (PTR_terminate_008e310c != (undefined *)0x0) {
    (*(code *)PTR_terminate_008e310c)();
  }
  terminate();
  return;
}


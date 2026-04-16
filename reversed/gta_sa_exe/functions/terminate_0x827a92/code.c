/*
 * Decompiled function
 * Entry address: 0x827a92
 * Signature: void terminate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ? @ (unique, 0x10000059, 4) | (global)
 * CALLEE: _abort @ 0x832ee7 | (global)
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->ptlocinfo != (pthreadlocinfo)0x0) {
    p_Var1 = __getptd();
    (*(code *)p_Var1->ptlocinfo)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


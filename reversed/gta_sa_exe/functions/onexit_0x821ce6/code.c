/*
 * Decompiled function
 * Entry address: 0x821ce6
 * Signature: _onexit_t __onexit(_onexit_t _Func)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823b2e @ 0x823b2e | (global)
 * CALLEE: __onexit_lk @ 0x821c3e | (global)
 * CALLEE: FUN_00821d18 @ 0x821d18 | (global)
 * TYPE: typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_00823b2e();
  p_Var1 = (_onexit_t)__onexit_lk();
  FUN_00821d18();
  return p_Var1;
}


/*
 * Decompiled function
 * Entry address: 0x115c1dd
 * Signature: int _atexit(_func_4879 * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __onexit @ 0x115c15b | (global)
 * TYPE: _func_4879 * | _func_4879
 * TYPE: typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t
 */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2003 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}


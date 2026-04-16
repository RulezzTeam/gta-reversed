/*
 * Decompiled function
 * Entry address: 0x832ecf
 * Signature: int _ValidateExecute(_func_int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858038 | (global)
 * TYPE: _func_int * | _func_int
 * TYPE: typedef BOOL int | typedef BOOL int
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}


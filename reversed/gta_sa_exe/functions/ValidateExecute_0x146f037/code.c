/*
 * Decompiled function
 * Entry address: 0x146f037
 * Signature: int _ValidateExecute(_func_int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00858ca0 @ 0x858ca0 | (global)
 * TYPE: _func_int * | _func_int
 * TYPE: int | int
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00858ca0(param_1);
  return (uint)(iVar1 == 0);
}


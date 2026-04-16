/*
 * Decompiled function
 * Entry address: 0x14b55c9
 * Signature: int _ValidateExecute(_func_int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4418b04, 4) | (global)
 * TYPE: int | int
 * TYPE: _func_int * | _func_int
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)0x4418b04)(param_1);
  return (uint)(iVar1 == 0);
}


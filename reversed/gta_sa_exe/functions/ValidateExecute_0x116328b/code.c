/*
 * Decompiled function
 * Entry address: 0x116328b
 * Signature: int _ValidateExecute(_func_int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15575f2, 4) | (global)
 * TYPE: _func_int * | _func_int
 * TYPE: int | int
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_015575f2)(param_1);
  return (uint)(iVar1 == 0);
}


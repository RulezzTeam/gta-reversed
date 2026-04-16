/*
 * Decompiled function
 * Entry address: 0x1492909
 * Signature: int _ValidateExecute(_func_int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110d0, 4) | (global)
 * TYPE: _func_int * | _func_int
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  int iVar1;
  
  iVar1 = (*_DAT_100110d0)(param_1);
  return (uint)(iVar1 == 0);
}


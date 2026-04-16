/*
 * Decompiled function
 * Entry address: 0x14b5591
 * Signature: int _ValidateRead(void * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x50890451, 4) | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)0x50890451)(param_1,param_2);
  return (uint)(iVar1 == 0);
}


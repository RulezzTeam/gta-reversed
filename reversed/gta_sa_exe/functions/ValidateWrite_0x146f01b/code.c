/*
 * Decompiled function
 * Entry address: 0x146f01b
 * Signature: int _ValidateWrite(void * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa01dd8e0, 4) | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)0xa01dd8e0)(param_1,param_2);
  return (uint)(iVar1 == 0);
}


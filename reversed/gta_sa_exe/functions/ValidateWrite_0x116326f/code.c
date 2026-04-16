/*
 * Decompiled function
 * Entry address: 0x116326f
 * Signature: int _ValidateWrite(void * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155775a, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_0155775a)(param_1,param_2);
  return (uint)(iVar1 == 0);
}


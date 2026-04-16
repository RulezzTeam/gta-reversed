/*
 * Decompiled function
 * Entry address: 0x14b55ad
 * Signature: undefined FID_conflict:_ValidateRead(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 2003 Release */

bool FID_conflict__ValidateRead(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)0x90909090)(param_1,param_2);
  return iVar1 == 0;
}


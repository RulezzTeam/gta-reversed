/*
 * Decompiled function
 * Entry address: 0x1163253
 * Signature: int _ValidateRead(void * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15575f6, 4) | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_015575f6)(param_1,param_2);
  return (uint)(iVar1 == 0);
}


/*
 * Decompiled function
 * Entry address: 0x834334
 * Signature: int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833ff8 @ 0x833ff8 | (global)
 * CALLEE: FUN_00834379 @ 0x834379 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[5] | undefined4[5
 * TYPE: char * | char
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 2003 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  int iVar1;
  undefined4 in_stack_00000010;
  undefined1 auStack_24 [4];
  undefined4 auStack_20 [5];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x834340;
  auStack_20[0] = 0;
  uStack_8 = 0;
  iVar1 = FUN_00833ff8(auStack_20,auStack_24,_Filename,_OpenFlag,in_stack_00000010);
  uStack_8 = 0xffffffff;
  FUN_00834379();
  return iVar1;
}


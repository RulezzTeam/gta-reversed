/*
 * Decompiled function
 * Entry address: 0x82374f
 * Signature: int _fseek(FILE * _File, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __fseek_lk @ 0x8236c0 | (global)
 * CALLEE: FUN_0082378e @ 0x82378e | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: long | long
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fseek
   
   Library: Visual Studio 2003 Release */

int __cdecl _fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  
  __lock_file(_File);
  iVar1 = __fseek_lk(_File,_Offset,_Origin);
  FUN_0082378e();
  return iVar1;
}


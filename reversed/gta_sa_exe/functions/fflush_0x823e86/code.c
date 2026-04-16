/*
 * Decompiled function
 * Entry address: 0x823e86
 * Signature: int _fflush(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: flsall @ 0x823db1 | (global)
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __fflush_lk @ 0x823d83 | (global)
 * CALLEE: FUN_00823ecc @ 0x823ecc | (global)
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 2003 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    __lock_file(_File);
    iVar1 = __fflush_lk(_File);
    FUN_00823ecc();
  }
  return iVar1;
}


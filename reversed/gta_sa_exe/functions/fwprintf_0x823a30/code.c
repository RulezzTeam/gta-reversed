/*
 * Decompiled function
 * Entry address: 0x823a30
 * Signature: int _fwprintf(FILE * _File, wchar_t * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __stbuf @ 0x827dec | (global)
 * CALLEE: FUN_00827f4b @ 0x827f4b | (global)
 * CALLEE: __ftbuf @ 0x827e74 | (global)
 * CALLEE: FUN_00823a84 @ 0x823a84 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: wchar_t * | wchar_t
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _fprintf
    _fwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  __lock_file(_File);
  _Flag = __stbuf(_File);
  iVar1 = FUN_00827f4b(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  FUN_00823a84();
  return iVar1;
}


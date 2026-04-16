/*
 * Decompiled function
 * Entry address: 0x821982
 * Signature: int FID_conflict:_wprintf(char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file2 @ 0x823fd1 | (global)
 * CALLEE: __stbuf @ 0x827dec | (global)
 * CALLEE: FUN_00827f4b @ 0x827f4b | (global)
 * CALLEE: __ftbuf @ 0x827e74 | (global)
 * CALLEE: FUN_008219dd @ 0x8219dd | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  __lock_file2(1,&DAT_008e2c50);
  _Flag = __stbuf((FILE *)&DAT_008e2c50);
  iVar1 = FUN_00827f4b(&DAT_008e2c50,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)&DAT_008e2c50);
  FUN_008219dd();
  return iVar1;
}


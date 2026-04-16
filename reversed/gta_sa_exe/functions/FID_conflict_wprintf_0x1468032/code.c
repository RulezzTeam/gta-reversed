/*
 * Decompiled function
 * Entry address: 0x1468032
 * Signature: int FID_conflict:_wprintf(char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stbuf @ 0x146ad73 | (global)
 * CALLEE: FUN_0146a49b @ 0x146a49b | (global)
 * CALLEE: __ftbuf @ 0x146adfb | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf((FILE *)0x4254d8);
  iVar1 = FUN_0146a49b(0x4254d8,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)0x4254d8);
  return iVar1;
}


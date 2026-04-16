/*
 * Decompiled function
 * Entry address: 0x1468063
 * Signature: int FID_conflict:_fwprintf(FILE * _File, wchar_t * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stbuf @ 0x146ad73 | (global)
 * CALLEE: FUN_0146a49b @ 0x146a49b | (global)
 * CALLEE: __ftbuf @ 0x146adfb | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: wchar_t * | wchar_t
 */

/* Library Function - Multiple Matches With Different Base Names
    _fprintf
    _fwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = FUN_0146a49b(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}


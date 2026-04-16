/*
 * Decompiled function
 * Entry address: 0x12aa773
 * Signature: int _fwprintf(FILE * _File, wchar_t * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stbuf @ 0x116137d | (global)
 * CALLEE: __woutput @ 0x12ab790 | (global)
 * CALLEE: __ftbuf @ 0x1161405 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: wchar_t * | wchar_t
 */

/* Library Function - Single Match
    _fwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __woutput(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}


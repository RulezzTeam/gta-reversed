/*
 * Decompiled function
 * Entry address: 0x115cd35
 * Signature: int _fprintf(FILE * _File, char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stbuf @ 0x116137d | (global)
 * CALLEE: __output @ 0x115de75 | (global)
 * CALLEE: __ftbuf @ 0x1161405 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __output(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}


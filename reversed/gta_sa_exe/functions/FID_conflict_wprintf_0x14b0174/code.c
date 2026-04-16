/*
 * Decompiled function
 * Entry address: 0x14b0174
 * Signature: int FID_conflict:_wprintf(char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stbuf @ 0x14b15f8 | (global)
 * CALLEE: FUN_014b174a @ 0x14b174a | (global)
 * CALLEE: __ftbuf @ 0x14b1680 | (global)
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
  
  _Flag = __stbuf((FILE *)&DAT_0041bd48);
  iVar1 = FUN_014b174a(&DAT_0041bd48,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)&DAT_0041bd48);
  return iVar1;
}


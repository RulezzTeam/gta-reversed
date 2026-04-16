/*
 * Decompiled function
 * Entry address: 0x12aa551
 * Signature: int __stricmp(char * _Str1, char * _Str2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___ascii_stricmp @ 0x12ab660 | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __stricmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_01422868 == 0) {
    iVar1 = ___ascii_stricmp(_Str1,_Str2);
    return iVar1;
  }
  do {
    iVar1 = _tolower((uint)(byte)*_Str1);
    _Str1 = _Str1 + 1;
    iVar2 = _tolower((uint)(byte)*_Str2);
    _Str2 = _Str2 + 1;
    if (iVar1 == 0) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}


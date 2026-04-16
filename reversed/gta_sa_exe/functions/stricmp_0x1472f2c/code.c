/*
 * Decompiled function
 * Entry address: 0x1472f2c
 * Signature: int __stricmp(char * _Str1, char * _Str2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _tolower @ 0x146972e | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Removing unreachable block (ram,0x01472f35) */
/* Library Function - Single Match
    __stricmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = _tolower((uint)(byte)*_Str1);
    _Str1 = _Str1 + 1;
    iVar2 = _tolower((uint)(byte)*_Str2);
    _Str2 = _Str2 + 1;
    if (iVar1 == 0) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}


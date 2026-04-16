/*
 * Decompiled function
 * Entry address: 0x14680d7
 * Signature: int __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _tolower @ 0x146972e | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x014680e9) */
/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int iVar1;
  int iVar2;
  
  if (_MaxCount == 0) {
    return 0;
  }
  do {
    iVar1 = _tolower((uint)(byte)*_Str1);
    _Str1 = _Str1 + 1;
    iVar2 = _tolower((uint)(byte)*_Str2);
    _Str2 = _Str2 + 1;
    _MaxCount = _MaxCount - 1;
    if ((_MaxCount == 0) || (iVar1 == 0)) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}


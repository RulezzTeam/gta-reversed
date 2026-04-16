/*
 * Decompiled function
 * Entry address: 0x115d434
 * Signature: int __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___ascii_strnicmp @ 0x1161ad0 | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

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
  if (DAT_01422868 == 0) {
    iVar1 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
    return iVar1;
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


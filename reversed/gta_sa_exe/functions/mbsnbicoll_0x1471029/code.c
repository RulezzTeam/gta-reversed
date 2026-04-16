/*
 * Decompiled function
 * Entry address: 0x1471029
 * Signature: int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtCompareStringA @ 0x14713cc | (global)
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  int unaff_EBP;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = ___crtCompareStringA
                    (DAT_004279e4,(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,(int)_Str2,
                     (LPCSTR)_MaxCount,DAT_00427b04,unaff_EBP);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


/*
 * Decompiled function
 * Entry address: 0x12aa8ac
 * Signature: wchar_t * _wcscat(wchar_t * _Dest, wchar_t * _Source)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: wchar_t * | wchar_t
 */

/* Library Function - Single Match
    _wcscat
   
   Library: Visual Studio 2003 Release */

wchar_t * __cdecl _wcscat(wchar_t *_Dest,wchar_t *_Source)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Dest;
  wVar1 = *_Dest;
  while (wVar1 != L'\0') {
    _Dest = _Dest + 1;
    wVar1 = *_Dest;
  }
  do {
    wVar1 = *_Source;
    *_Dest = wVar1;
    _Dest = _Dest + 1;
    _Source = _Source + 1;
  } while (wVar1 != L'\0');
  return pwVar2;
}


/*
 * Decompiled function
 * Entry address: 0x11616c1
 * Signature: errno_t __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fltout @ 0x11645c9 | (global)
 * CALLEE: __fptostr @ 0x1164498 | (global)
 * CALLEE: __shift @ 0x11615b3 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: int | int
 * TYPE: typedef STRFLT _strflt * | typedef STRFLT _strflt
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 * TYPE: double * | double
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x14229b8 | DAT_014229b8 | read | type:— | value:../../data/globals/DAT_014229b8/code.c | xrefs:../../data/globals/DAT_014229b8/references.md
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  int *_Digits;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  STRFLT _PtFlt;
  
  _Digits = DAT_014229b8;
  if (DAT_014229bc == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout(_PtFlt,*(undefined4 *)((int)_Value + 4));
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,_PtFlt);
  }
  else if (DAT_014229c0 == _SizeInBytes) {
    iVar1 = (*DAT_014229b8 == 0x2d) + DAT_014229c0;
    _Buf[iVar1] = '0';
    (_Buf + iVar1)[1] = '\0';
  }
  pcVar2 = _Buf;
  if (*_Digits == 0x2d) {
    *_Buf = '-';
    pcVar2 = _Buf + 1;
  }
  if (_Digits[1] < 1) {
    __shift();
    *pcVar2 = '0';
    pcVar2 = pcVar2 + 1;
  }
  else {
    pcVar2 = pcVar2 + _Digits[1];
  }
  if (0 < (int)_SizeInBytes) {
    __shift();
    *pcVar2 = DAT_014cafa8;
    if (_Digits[1] < 0) {
      sVar3 = -_Digits[1];
      if ((DAT_014229bc != '\0') || ((int)sVar3 <= (int)_SizeInBytes)) {
        _SizeInBytes = sVar3;
      }
      __shift();
      _memset(pcVar2 + 1,0x30,_SizeInBytes);
    }
  }
  return (errno_t)_Buf;
}


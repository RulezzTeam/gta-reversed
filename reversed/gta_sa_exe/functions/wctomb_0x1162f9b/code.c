/*
 * Decompiled function
 * Entry address: 0x1162f9b
 * Signature: int _wctomb(char * _MbCh, wchar_t _WCh)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155770a, 4) | (global)
 * TYPE: char * | char
 * TYPE: wchar_t | wchar_t
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 2003 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = _MbCh;
  if (_MbCh == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    if (DAT_01422868 == 0) {
      if ((ushort)_WCh < 0x100) {
        *_MbCh = (char)_WCh;
        return 1;
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar2 = (*DAT_0155770a)(DAT_01422878,0,&_WCh,1,pcVar1,DAT_014cafa4,0,&_MbCh);
      if ((iVar2 != 0) && (_MbCh == (char *)0x0)) {
        return iVar2;
      }
    }
    _DAT_014227e8 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}


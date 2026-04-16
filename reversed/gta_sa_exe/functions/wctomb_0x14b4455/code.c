/*
 * Decompiled function
 * Entry address: 0x14b4455
 * Signature: int _wctomb(char * _MbCh, wchar_t _WCh)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * TYPE: char * | char
 * TYPE: wchar_t | wchar_t
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x014b446e) */
/* WARNING: Removing unreachable block (ram,0x014b4479) */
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
    _MbCh = (char *)0x0;
    iVar2 = (*(code *)0x90909090)(0x7370b7ff,0,&_WCh,1,pcVar1,0x1520fbe8,0,&_MbCh);
    if ((iVar2 == 0) || (_MbCh != (char *)0x0)) {
      _DAT_0041c610 = 0x2a;
      iVar2 = -1;
    }
  }
  return iVar2;
}


/*
 * Decompiled function
 * Entry address: 0x146e59b
 * Signature: int _wctomb(char * _MbCh, wchar_t _WCh)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4188180c, 4) | (global)
 * TYPE: char * | char
 * TYPE: wchar_t | wchar_t
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0146e5b4) */
/* WARNING: Removing unreachable block (ram,0x0146e5bf) */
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
    iVar2 = (*(code *)0x4188180c)(0xe80096f9,0,&_WCh,1,pcVar1,0xd83c2444,0,&_MbCh);
    if ((iVar2 == 0) || (_MbCh != (char *)0x0)) {
      _DAT_004276b0 = 0x2a;
      iVar2 = -1;
    }
  }
  return iVar2;
}


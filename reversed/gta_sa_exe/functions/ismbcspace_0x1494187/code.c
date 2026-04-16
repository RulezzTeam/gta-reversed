/*
 * Decompiled function
 * Entry address: 0x1494187
 * Signature: int __ismbcspace(uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtGetStringTypeA @ 0x1493aaf | (global)
 * CALLEE: __isctype @ 0x1494250 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef BOOL int | typedef BOOL int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 uStack_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    if (1 < _DAT_10014804) {
      iVar4 = __isctype(_Ch,8);
      return iVar4;
    }
    return *(byte *)(_DAT_100147f0 + _Ch * 2) & 8;
  }
  uStack_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if (_DAT_10015be8 != 0) {
    BVar3 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&uStack_8,_DAT_10015d04,
                       _DAT_10015be4,1);
    if (((BVar3 != 0) && (uStack_8._2_2_ == 0)) && ((uStack_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}


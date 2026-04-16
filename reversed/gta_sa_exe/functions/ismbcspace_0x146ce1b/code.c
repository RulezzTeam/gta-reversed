/*
 * Decompiled function
 * Entry address: 0x146ce1b
 * Signature: int __ismbcspace(uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtGetStringTypeA @ 0x146eda6 | (global)
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x0146ce91) */
/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 uStack_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    return *(byte *)(_Ch * 2 + 0x1ce) & 8;
  }
  uStack_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if ((((DAT_004279e8 != 0) &&
       (BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&uStack_8,DAT_00427b04,
                           DAT_004279e4,1), BVar3 != 0)) && (uStack_8._2_2_ == 0)) &&
     ((uStack_8 & 8) != 0)) {
    return 1;
  }
  return 0;
}


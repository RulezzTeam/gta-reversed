/*
 * Decompiled function
 * Entry address: 0x14b6152
 * Signature: int __ismbcspace(uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtGetStringTypeA @ 0x14b5b4c | (global)
 * CALLEE: __isctype @ 0x14b4a20 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x014b61d4) */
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
    iVar4 = __isctype(_Ch,8);
    return iVar4;
  }
  uStack_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if ((((DAT_0041c85c != 0) &&
       (BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&uStack_8,DAT_0041c964,
                           DAT_0041c858,1), BVar3 != 0)) && (uStack_8._2_2_ == 0)) &&
     ((uStack_8 & 8) != 0)) {
    return 1;
  }
  return 0;
}


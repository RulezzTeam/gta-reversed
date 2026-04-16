/*
 * Decompiled function
 * Entry address: 0x1160a50
 * Signature: int __isctype(int _C, int _Type)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtGetStringTypeA @ 0x11639a8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int | int
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 2003 Release */

int __cdecl __isctype(int _C,int _Type)

{
  undefined4 uVar1;
  LPCSTR _LpSrcStr;
  BOOL BVar2;
  undefined4 in_ECX;
  undefined4 uStack_8;
  
  if (_C + 1U < 0x101) {
    _C._2_2_ = *(ushort *)(PTR_DAT_014cb0e8 + _C * 2);
  }
  else {
    uStack_8._2_2_ = (undefined2)((uint)in_ECX >> 0x10);
    if ((PTR_DAT_014cb0e8[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      uStack_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      uStack_8 = CONCAT31(CONCAT21(uStack_8._2_2_,(byte)_C),(char)((uint)_C >> 8));
      uVar1 = uStack_8;
      uStack_8._3_1_ = (undefined1)((uint)in_ECX >> 0x18);
      uStack_8._0_2_ = (ushort)uVar1;
      uStack_8._0_3_ = (uint3)(ushort)uStack_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    BVar2 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(DWORD)&uStack_8,_LpSrcStr,(int)&_C + 2,DAT_01422878,
                       DAT_01422868,1);
    if (BVar2 == 0) {
      return 0;
    }
  }
  return (uint)_C._2_2_ & _Type;
}


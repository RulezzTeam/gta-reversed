/*
 * Decompiled function
 * Entry address: 0x115c403
 * Signature: int _tolower(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * CALLEE: ___crtLCMapStringA @ 0x1160694 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((DAT_01422868 == (_locale_t)0x0) || ((DAT_014cafa0 != 0 && ((uint)_C < 0x80)))) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    uStack_c = in_ECX;
    uStack_8 = in_ECX;
    if ((uint)_C < 0x100) {
      if (DAT_014cafa4 < 2) {
        uVar1 = (byte)PTR_DAT_014cb0e8[_C * 2] & 1;
      }
      else {
        uVar1 = __isctype(_C,1);
      }
      if (uVar1 == 0) {
        return _C;
      }
    }
    uVar1 = uStack_8;
    if ((PTR_DAT_014cb0e8[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      uStack_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      uStack_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
      uStack_8._3_1_ = SUB41(uVar1,3);
      uStack_8._0_3_ = (uint3)(ushort)uStack_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    iVar2 = ___crtLCMapStringA(DAT_01422868,(LPCWSTR)0x100,(DWORD)&uStack_8,_LpSrcStr,(int)&uStack_c
                               ,(LPSTR)0x3,DAT_01422878,1,unaff_EDI);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        return (uint)CONCAT11((undefined1)uStack_c,uStack_c._1_1_);
      }
      return uStack_c & 0xff;
    }
  }
  return _C;
}


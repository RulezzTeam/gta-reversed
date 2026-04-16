/*
 * Decompiled function
 * Entry address: 0x146972e
 * Signature: int _tolower(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtLCMapStringA @ 0x146b15b | (global)
 * TYPE: undefined1[2] | undefined1[2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: uint | uint
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Removing unreachable block (ram,0x0146976c) */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  LPCSTR _LpSrcStr;
  int iVar1;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 uStack_c;
  undefined1 auStack_8 [2];
  undefined2 uStack_6;
  
  if ((uint)_C < 0x80) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else if ((0xff < (uint)_C) || ((*(byte *)(_C * 2 + 0x1ce) & 1) != 0)) {
    uStack_6 = (undefined2)(in_ECX >> 0x10);
    if ((*(byte *)((_C >> 8 & 0xffU) * 2 + 0x1cf) & 0x80) == 0) {
      auStack_8 = (undefined1  [2])CONCAT11(0,(byte)_C);
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      auStack_8 = (undefined1  [2])CONCAT11((byte)_C,(char)((uint)_C >> 8));
      uStack_6._1_1_ = (undefined1)(in_ECX >> 0x18);
      _auStack_8 = CONCAT12(0,auStack_8);
      _LpSrcStr = (LPCSTR)0x2;
    }
    uStack_c = in_ECX;
    iVar1 = ___crtLCMapStringA((_locale_t)0x3ffe181,(LPCWSTR)0x100,(DWORD)auStack_8,_LpSrcStr,
                               (int)&uStack_c,(LPSTR)0x3,-0x17ff6907,1,unaff_EDI);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return uStack_c & 0xff;
      }
      return (uint)CONCAT11((undefined1)uStack_c,uStack_c._1_1_);
    }
  }
  return _C;
}


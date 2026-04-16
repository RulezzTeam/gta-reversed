/*
 * Decompiled function
 * Entry address: 0x14b1ffe
 * Signature: int _tolower(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x14b4a20 | (global)
 * CALLEE: ___crtLCMapStringA @ 0x14b4664 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x014b2047) */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  int iVar2;
  LPCSTR _LpSrcStr;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((uint)_C < 0x80) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    uStack_c = in_ECX;
    uStack_8 = in_ECX;
    if ((0xff < (uint)_C) || (iVar2 = __isctype(_C,1), iVar2 != 0)) {
      uVar1 = uStack_8;
      if ((*(byte *)((_C >> 8 & 0xffU) * 2 + 0x2b5995) & 0x80) == 0) {
        uStack_8._0_2_ = (ushort)(byte)_C;
        _LpSrcStr = (LPCSTR)0x1;
      }
      else {
        uStack_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
        uStack_8._3_1_ = SUB41(uVar1,3);
        uStack_8._0_3_ = (uint3)(ushort)uStack_8;
        _LpSrcStr = (LPCSTR)0x2;
      }
      iVar2 = ___crtLCMapStringA((_locale_t)0x8f6ae982,(LPCWSTR)0x100,(DWORD)&uStack_8,_LpSrcStr,
                                 (int)&uStack_c,(LPSTR)0x3,0x7370b7ff,1,unaff_EDI);
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          return uStack_c & 0xff;
        }
        return (uint)CONCAT11((undefined1)uStack_c,uStack_c._1_1_);
      }
    }
  }
  return _C;
}


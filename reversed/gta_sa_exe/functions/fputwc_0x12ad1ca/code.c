/*
 * Decompiled function
 * Entry address: 0x12ad1ca
 * Signature: wint_t _fputwc(wchar_t _Ch, FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _wctomb @ 0x1162f9b | (global)
 * CALLEE: __flsbuf @ 0x115dcd1 | (global)
 * CALLEE: __flswbuf @ 0x12ad49f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: wchar_t | wchar_t
 * TYPE: undefined * | undefined
 * TYPE: FILE * | FILE
 * TYPE: int * | int
 * TYPE: uint | uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _fputwc
   
   Library: Visual Studio 2003 Release */

wint_t __cdecl _fputwc(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char acStack_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  if ((_File->_flag & 0x40) == 0) {
    uVar4 = _File->_file;
    if (uVar4 == 0xffffffff) {
      puVar2 = &DAT_014cb0e0;
    }
    else {
      puVar2 = (undefined *)((&DAT_01424560)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    }
    if ((puVar2[4] & 0x80) != 0) {
      iVar3 = _wctomb(acStack_10,_Ch);
      if (iVar3 == -1) {
        _DAT_014227e8 = 0x2a;
      }
      else {
        iVar5 = 0;
        if (iVar3 < 1) {
          return _Ch;
        }
        while( true ) {
          piVar1 = &_File->_cnt;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            uVar4 = __flsbuf((int)acStack_10[iVar5],_File);
          }
          else {
            *_File->_ptr = acStack_10[iVar5];
            uVar4 = (uint)(byte)*_File->_ptr;
            _File->_ptr = _File->_ptr + 1;
          }
          if (uVar4 == 0xffffffff) break;
          iVar5 = iVar5 + 1;
          if (iVar3 <= iVar5) {
            return _Ch;
          }
        }
      }
      return 0xffff;
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    iVar3 = __flswbuf((uint)(ushort)_Ch,_File);
    _Ch = (wchar_t)iVar3;
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
  return _Ch;
}


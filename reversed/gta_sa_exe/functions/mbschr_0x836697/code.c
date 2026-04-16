/*
 * Decompiled function
 * Entry address: 0x836697
 * Signature: uchar * __mbschr(uchar * _Str, uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: FUN_0083312f @ 0x83312f | (global)
 * CALLEE: _strchr @ 0x8213d0 | (global)
 * TYPE: uint | uint
 * TYPE: uchar * | uchar
 * TYPE: byte | byte
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: void * | void
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 2003 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  byte bVar2;
  _ptiddata p_Var3;
  void *pvVar4;
  uchar *puVar5;
  byte *pbVar6;
  uint uVar7;
  
  p_Var3 = __getptd();
  pvVar4 = p_Var3->_tpxcptinfoptrs;
  if (pvVar4 != DAT_00c9c084) {
    pvVar4 = (void *)FUN_0083312f();
  }
  if (*(int *)((int)pvVar4 + 8) == 0) {
    puVar5 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar5;
  }
  while( true ) {
    bVar2 = *_Str;
    uVar7 = (uint)bVar2;
    if (bVar2 == 0) break;
    if ((*(byte *)(uVar7 + 0x1d + (int)pvVar4) & 4) == 0) {
      pbVar6 = _Str;
      if (_Ch == uVar7) break;
    }
    else {
      bVar1 = _Str[1];
      if (bVar1 == 0) {
        return (uchar *)0x0;
      }
      pbVar6 = _Str + 1;
      if (_Ch == CONCAT11(bVar2,bVar1)) {
        return _Str;
      }
    }
    _Str = pbVar6 + 1;
  }
  return (uchar *)(~-(uint)(_Ch != uVar7) & (uint)_Str);
}


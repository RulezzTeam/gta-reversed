/*
 * Decompiled function
 * Entry address: 0x8370d0
 * Signature: uint __mbctoupper(uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: FUN_0083312f @ 0x83312f | (global)
 * CALLEE: FUN_0082bb1e @ 0x82bb1e | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

/* Library Function - Single Match
    __mbctoupper
   
   Library: Visual Studio 2003 Release */

uint __cdecl __mbctoupper(uint _Ch)

{
  _ptiddata p_Var1;
  void *pvVar2;
  int iVar3;
  undefined2 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  p_Var1 = __getptd();
  pvVar2 = p_Var1->_tpxcptinfoptrs;
  if (pvVar2 != DAT_00c9c084) {
    pvVar2 = (void *)FUN_0083312f();
  }
  if (_Ch < 0x100) {
    if ((*(byte *)((int)pvVar2 + _Ch + 0x1d) & 0x20) != 0) {
      _Ch = (uint)*(char *)((int)pvVar2 + _Ch + 0x11d);
    }
  }
  else {
    _uStack_8 = CONCAT11((char)_Ch,(char)(_Ch >> 8));
    if (((*(byte *)((_Ch >> 8 & 0xff) + 0x1d + (int)pvVar2) & 4) != 0) &&
       (iVar3 = FUN_0082bb1e(*(undefined4 *)((int)pvVar2 + 0xc),0x200,&uStack_8,2,&uStack_c,2,
                             *(undefined4 *)((int)pvVar2 + 4),1), iVar3 != 0)) {
      _Ch = (uint)CONCAT11((undefined1)uStack_c,uStack_c._1_1_);
    }
  }
  return _Ch;
}


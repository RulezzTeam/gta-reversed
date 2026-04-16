/*
 * Decompiled function
 * Entry address: 0x8228b5
 * Signature: int _isprint(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: FUN_0082aae2 @ 0x82aae2 | (global)
 * TYPE: int | int
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

/* Library Function - Single Match
    _isprint
   
   Library: Visual Studio 2003 Release */

int __cdecl _isprint(int _C)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    ptVar2 = ___updatetlocinfo();
  }
  if (1 < (int)ptVar2->lc_category[1].refcount) {
    iVar3 = FUN_0082aae2(ptVar2,_C,0x157);
    return iVar3;
  }
  return *(ushort *)((int)ptVar2->lc_category[3].refcount + _C * 2) & 0x157;
}


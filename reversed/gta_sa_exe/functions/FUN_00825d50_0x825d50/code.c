/*
 * Decompiled function
 * Entry address: 0x825d50
 * Signature: undefined FUN_00825d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: FUN_00825c88 @ 0x825c88 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

void FUN_00825d50(undefined4 param_1)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    ptVar2 = ___updatetlocinfo();
  }
  FUN_00825c88(ptVar2,param_1);
  return;
}


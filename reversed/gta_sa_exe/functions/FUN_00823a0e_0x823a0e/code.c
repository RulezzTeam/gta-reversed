/*
 * Decompiled function
 * Entry address: 0x823a0e
 * Signature: undefined FUN_00823a0e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: FUN_00823945 @ 0x823945 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

void FUN_00823a0e(undefined4 param_1)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    ptVar2 = ___updatetlocinfo();
  }
  FUN_00823945(ptVar2,param_1);
  return;
}


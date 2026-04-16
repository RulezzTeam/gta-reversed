/*
 * Decompiled function
 * Entry address: 0x821b11
 * Signature: undefined FUN_00821b11(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: ulong | ulong
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

void FUN_00821b11(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}


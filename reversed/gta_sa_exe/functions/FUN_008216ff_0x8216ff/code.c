/*
 * Decompiled function
 * Entry address: 0x8216ff
 * Signature: undefined FUN_008216ff(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_008216ff(undefined4 *param_1,undefined4 param_2)

{
  _ptiddata p_Var1;
  
  *param_1 = param_2;
  p_Var1 = __getptd();
  param_1[1] = p_Var1->_purecall;
  p_Var1 = __getptd();
  p_Var1->_purecall = param_1;
  return param_1;
}


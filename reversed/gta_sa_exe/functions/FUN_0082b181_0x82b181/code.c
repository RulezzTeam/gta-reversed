/*
 * Decompiled function
 * Entry address: 0x82b181
 * Signature: undefined FUN_0082b181(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

int * FUN_0082b181(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


/*
 * Decompiled function
 * Entry address: 0x82b18a
 * Signature: undefined FUN_0082b18a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

ulong * FUN_0082b18a(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


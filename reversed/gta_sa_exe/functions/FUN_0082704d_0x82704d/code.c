/*
 * Decompiled function
 * Entry address: 0x82704d
 * Signature: undefined FUN_0082704d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

void FUN_0082704d(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < (int)p_Var1->_translator) {
    p_Var1 = __getptd();
    p_Var1->_translator = (void *)((int)p_Var1->_translator + -1);
  }
  return;
}


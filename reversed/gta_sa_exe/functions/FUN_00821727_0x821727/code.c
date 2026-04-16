/*
 * Decompiled function
 * Entry address: 0x821727
 * Signature: undefined FUN_00821727(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * TYPE: int | int
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

undefined4 FUN_00821727(int param_1)

{
  _ptiddata p_Var1;
  int *piVar2;
  
  p_Var1 = __getptd();
  piVar2 = p_Var1->_purecall;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    if (*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 0;
}


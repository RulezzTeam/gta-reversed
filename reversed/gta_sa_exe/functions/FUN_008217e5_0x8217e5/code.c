/*
 * Decompiled function
 * Entry address: 0x8217e5
 * Signature: undefined FUN_008217e5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

undefined4
FUN_008217e5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_10 = &stack0xffffffc4;
  pcStack_28 = FUN_00821614;
  uStack_24 = param_5;
  uStack_20 = param_2;
  uStack_1c = param_6;
  uStack_18 = param_7;
  iStack_8 = 0;
  uStack_14 = 0x821868;
  puStack_2c = ExceptionList;
  ExceptionList = &puStack_2c;
  puStack_34 = param_1;
  uStack_30 = param_3;
  ppuVar3 = &puStack_34;
  uVar2 = *param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->_NLG_dwCode)(uVar2,ppuVar3);
  if (iStack_8 != 0) {
    *puStack_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = puStack_2c;
  return 0;
}


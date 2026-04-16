/*
 * Decompiled function
 * Entry address: 0x8272b8
 * Signature: undefined FUN_008272b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008216ff @ 0x8216ff | (global)
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: FUN_00821794 @ 0x821794 | (global)
 * CALLEE: FUN_008273fb @ 0x8273fb | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_008272b8(void *param_1,int param_2,void *param_3,undefined4 param_4)

{
  _ptiddata p_Var1;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_00888328;
  uStack_c = 0x8272c4;
  uStack_24 = 0;
  uStack_28 = *(undefined4 *)(param_2 + -4);
  FUN_008216ff(auStack_30,*(undefined4 *)((int)param_1 + 0x18));
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->_terminate = param_1;
  p_Var1 = __getptd();
  p_Var1->_unexpected = param_3;
  puStack_8 = (undefined *)0x1;
  uStack_20 = FUN_00821794(param_2,param_4);
  puStack_8 = (undefined *)0xffffffff;
  FUN_008273fb();
  return uStack_20;
}


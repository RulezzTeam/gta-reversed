/*
 * Decompiled function
 * Entry address: 0x821794
 * Signature: undefined FUN_00821794(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __CallSettingFrame@12 @ 0x827da0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4
FUN_00821794(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  void *pvStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_10 = param_2;
  iStack_8 = param_4 + 1;
  puStack_14 = &LAB_008215f0;
  uStack_c = param_1;
  pvStack_18 = ExceptionList;
  ExceptionList = &pvStack_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = pvStack_18;
  return uVar1;
}


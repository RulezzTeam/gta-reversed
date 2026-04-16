/*
 * Decompiled function
 * Entry address: 0x14c1f69
 * Signature: undefined FUN_014c1f69(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c2e53 @ 0x14c2e53 | (global)
 * CALLEE: FUN_014c2e7e @ 0x14c2e7e | (global)
 * CALLEE: FUN_014c1fd3 @ 0x14c1fd3 | (global)
 * CALLEE: FUN_014c38b8 @ 0x14c38b8 | (global)
 * CALLEE: FUN_014c390f @ 0x14c390f | (global)
 * CALLEE: FUN_014c202b @ 0x14c202b | (global)
 * CALLEE: ? @ (ram, 0x10006090, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1f69(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10006428;
  uStack_10 = 0x100043a0;
  pvStack_14 = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  if (_DAT_1000a02c == 3) {
    ExceptionList = &pvStack_14;
    FUN_014c1db6(9);
    uStack_8 = 0;
    iStack_20 = FUN_014c2e53(param_1);
    if (iStack_20 != 0) {
      FUN_014c2e7e(iStack_20,param_1);
    }
    uStack_8 = 0xffffffff;
    FUN_014c1fd3();
    iVar1 = iStack_20;
  }
  else {
    ExceptionList = &pvStack_14;
    if (_DAT_1000a02c != 2) goto LAB_014c2035;
    ExceptionList = &pvStack_14;
    FUN_014c1db6(9);
    uStack_8 = 1;
    iStack_28 = FUN_014c38b8(param_1,&uStack_2c,&uStack_24);
    if (iStack_28 != 0) {
      FUN_014c390f(uStack_2c,uStack_24,iStack_28);
    }
    uStack_8 = 0xffffffff;
    FUN_014c202b();
    iVar1 = iStack_28;
  }
  if (iVar1 != 0) {
    ExceptionList = pvStack_14;
    return;
  }
LAB_014c2035:
  (*_DAT_10006090)(_DAT_1000a028,0,param_1);
  ExceptionList = pvStack_14;
  return;
}


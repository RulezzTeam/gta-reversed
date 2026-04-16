/*
 * Decompiled function
 * Entry address: 0x5fa020
 * Signature: undefined FUN_005fa020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0065fed0 @ 0x65fed0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_0065ff60 @ 0x65ff60 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005fa020(int param_1,int param_2)

{
  int iVar1;
  int *piStack_4c;
  int iStack_48;
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e340;
  pvStack_c = ExceptionList;
  if (param_2 != 0) {
    piStack_4c = (int *)(param_1 + 0xc);
    iStack_48 = 7;
    ExceptionList = &pvStack_c;
    do {
      _rand();
      iVar1 = FUN_00821b40();
      if ((0x4b < iVar1) && (iVar1 = *piStack_4c, iVar1 != 0)) {
        FUN_0065fed0(param_2,0,8000,12000);
        iStack_4 = 0;
        FUN_0061a390();
        iStack_4._0_1_ = 1;
        FUN_005f7540(iVar1,auStack_38,param_1 + 0x3c,0xffffffff,0);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_0061a3a0();
        iStack_4 = 0xffffffff;
        FUN_0065ff60();
      }
      piStack_4c = piStack_4c + 1;
      iStack_48 = iStack_48 + -1;
    } while (iStack_48 != 0);
  }
  ExceptionList = pvStack_c;
  return 0;
}


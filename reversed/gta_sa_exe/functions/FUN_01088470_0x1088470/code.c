/*
 * Decompiled function
 * Entry address: 0x1088470
 * Signature: undefined FUN_01088470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088030 @ 0x1088030 | (global)
 * CALLEE: FUN_01153fa0 @ 0x1153fa0 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582d0 @ 0xd582d0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_01088560 @ 0x1088560 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01088470(void)

{
  undefined4 uVar1;
  undefined1 auStack_141c [5124];
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c15bb;
  pvStack_10 = ExceptionList;
  iStack_14 = 0x1088492;
  if (DAT_014838cc == 0) {
    ExceptionList = &pvStack_10;
    iStack_14 = FUN_01088560();
  }
  else {
    ExceptionList = &pvStack_10;
    uVar1 = FUN_01088030(&iStack_14);
    iStack_18 = FUN_01153fa0(uVar1);
    if (iStack_18 != 0) {
      uVar1 = FUN_00d42400(auStack_141c,s_7001CB36E225DA646784860577934AEA_0153e220,iStack_18,
                           iStack_14);
      uStack_8 = 0;
      uVar1 = FUN_00d42660(uVar1);
      FUN_00d582d0(uVar1);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  if (iStack_14 == 1) {
    uVar1 = 1;
  }
  else if (iStack_14 == 2) {
    uVar1 = 2;
  }
  else if (iStack_14 == 3) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar1;
}


/*
 * Decompiled function
 * Entry address: 0x1242050
 * Signature: undefined FUN_01242050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011e4a00 @ 0x11e4a00 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_01242770 @ 0x1242770 | (global)
 * CALLEE: FUN_011e4d80 @ 0x11e4d80 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_01231ca0 @ 0x1231ca0 | (global)
 * CALLEE: FUN_012422d0 @ 0x12422d0 | (global)
 * CALLEE: FUN_00e3b2c0 @ 0xe3b2c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_011dd410 @ 0x11dd410 | (global)
 * CALLEE: FUN_0129c6e0 @ 0x129c6e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_010245e0 @ 0x10245e0 | (global)
 * CALLEE: FUN_01024260 @ 0x1024260 | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * CALLEE: FUN_012429b0 @ 0x12429b0 | (global)
 * CALLEE: FUN_012063c0 @ 0x12063c0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01242050(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_330 [624];
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_b0 [160];
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012e65e6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_011e4a00();
  iStack_8 = 0;
  FUN_00e3bd50();
  FUN_00e3bd50();
  FUN_00e3bd50();
  uStack_c0 = 1;
  puStack_bc = auStack_b0;
  iVar2 = FUN_01242770();
  if (iVar2 == -0x737cfe42) {
    iVar2 = FUN_012431c0();
    if (iVar2 == 0x3e1bf2b0) {
      cVar1 = FUN_01231ca0();
      if (((cVar1 != '\0') || (cVar1 = FUN_01231ca0(), cVar1 != '\0')) ||
         (cVar1 = FUN_012422d0(), cVar1 != '\0')) {
        FUN_00e3b2c0();
        iStack_8._0_1_ = 1;
        _memcpy(auStack_330,param_1,0x30);
        FUN_011dd410();
        FUN_00e3bd50();
        FUN_00e3bd50();
        FUN_00e3bd50();
        FUN_00e3bd50();
        FUN_00e3bd50();
        FUN_00e3bd50();
        FUN_0129c6e0();
        (**(code **)*param_3)();
        FUN_010245e0(auStack_330);
        FUN_01024260();
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_00e3b520();
      }
    }
    else {
      FUN_00e3bd50();
      iVar2 = FUN_012429b0();
      if (iVar2 != -0x737cfe42) {
        FUN_012063c0();
        iStack_8 = 0xffffffff;
        FUN_011e4d80();
        ExceptionList = pvStack_10;
        return 0;
      }
    }
    iStack_8 = 0xffffffff;
    FUN_011e4d80();
    uVar3 = 1;
  }
  else {
    iStack_8 = 0xffffffff;
    FUN_011e4d80();
    uVar3 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar3;
}


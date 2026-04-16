/*
 * Decompiled function
 * Entry address: 0x1242300
 * Signature: undefined FUN_01242300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01243300 @ 0x1243300 | (global)
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011e4a00 @ 0x11e4a00 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_01242770 @ 0x1242770 | (global)
 * CALLEE: FUN_00e3b2c0 @ 0xe3b2c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_011dd410 @ 0x11dd410 | (global)
 * CALLEE: FUN_010245e0 @ 0x10245e0 | (global)
 * CALLEE: FUN_01024260 @ 0x1024260 | (global)
 * CALLEE: FUN_0129c6e0 @ 0x129c6e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * CALLEE: FUN_011e4d80 @ 0x11e4d80 | (global)
 * CALLEE: FUN_01242750 @ 0x1242750 | (global)
 * CALLEE: FUN_01242d90 @ 0x1242d90 | (global)
 * CALLEE: FUN_0113f160 @ 0x113f160 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_0113f3e0 @ 0x113f3e0 | (global)
 * CALLEE: FUN_01241d50 @ 0x1241d50 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_01243280 @ 0x1243280 | (global)
 * CALLEE: FUN_012462d0 @ 0x12462d0 | (global)
 * CALLEE: FUN_01243330 @ 0x1243330 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: FUN_01243380 @ 0x1243380 | (global)
 * CALLEE: FUN_01241f80 @ 0x1241f80 | (global)
 * CALLEE: FUN_012433a0 @ 0x12433a0 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_01242050 @ 0x1242050 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 */

undefined1 FUN_01242300(void *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_350 [624];
  int iStack_e0;
  undefined4 uStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [156];
  undefined4 uStack_1c;
  undefined1 uStack_15;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6611;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01243300();
  iStack_8 = 0;
  FUN_012432b0();
  FUN_012432b0();
  uStack_15 = 0;
  FUN_011e4a00();
  iStack_8._0_1_ = 1;
  FUN_00e3bd50();
  FUN_00e3bd50();
  FUN_00e3bd50();
  uStack_d0 = 1;
  puStack_cc = auStack_b8;
  iVar3 = FUN_01242770();
  if (iVar3 == -0x737cfe42) {
    puVar4 = (undefined4 *)FUN_01242d90();
    uStack_14 = *puVar4;
    while( true ) {
      FUN_011696c0();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') break;
      puVar4 = (undefined4 *)FUN_0113f3e0();
      uStack_bc = *puVar4;
      FUN_01241d50();
      FUN_012431c0();
      FUN_01243280();
      FUN_012462d0();
      FUN_01243330();
      FUN_0113f160();
    }
    iStack_e0 = 0x10;
    puVar4 = (undefined4 *)FUN_01242b50();
    uStack_c0 = *puVar4;
    while( true ) {
      FUN_011696c0();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') break;
      (**(code **)*param_3)();
      FUN_01243380();
      uStack_15 = FUN_01241f80();
      iStack_e0 = iStack_e0 + 1;
      FUN_012433a0();
      FUN_011696c0();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') {
        (**(code **)*param_3)();
      }
      else {
        (**(code **)*param_3)();
      }
    }
    cVar1 = FUN_01242050();
    uVar2 = uStack_15;
    if (cVar1 == '\0') {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_011e4d80();
      iStack_8 = 0xffffffff;
      FUN_01242750();
      uVar2 = 0;
    }
    else {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_011e4d80();
      iStack_8 = 0xffffffff;
      FUN_01242750();
    }
  }
  else {
    FUN_00e3b2c0();
    iStack_8._0_1_ = 2;
    _memcpy(auStack_350,param_1,0x30);
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_00e3bd50();
    uStack_1c = 0;
    FUN_011dd410();
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_00e3bd50();
    FUN_010245e0(auStack_350);
    FUN_01024260();
    FUN_0129c6e0();
    (**(code **)(*param_3 + 4))();
    iStack_8._0_1_ = 1;
    FUN_00e3b520();
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_011e4d80();
    iStack_8 = 0xffffffff;
    FUN_01242750();
    uVar2 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar2;
}


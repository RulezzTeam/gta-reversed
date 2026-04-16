/*
 * Decompiled function
 * Entry address: 0x607300
 * Signature: undefined FUN_00607300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a2e0 @ 0x61a2e0 | (global)
 * CALLEE: FUN_0061a150 @ 0x61a150 | (global)
 * CALLEE: FUN_005ff9d0 @ 0x5ff9d0 | (global)
 * CALLEE: FUN_004ab980 @ 0x4ab980 | (global)
 * CALLEE: FUN_004c3ec0 @ 0x4c3ec0 | (global)
 * CALLEE: FUN_006816d0 @ 0x6816d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00607300(void)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083eabd;
  pvStack_c = ExceptionList;
  uVar1 = *in_ECX;
  iStack_4 = 4;
  ExceptionList = &pvStack_c;
  FUN_0061a2e0(uVar1);
  FUN_0061a150(uVar1);
  iStack_4._0_1_ = 3;
  in_ECX[0x49] = &PTR_FUN_0086cd40;
  FUN_005ff9d0();
  iStack_4._0_1_ = 2;
  in_ECX[0x35] = &PTR_FUN_0086cd40;
  FUN_005ff9d0();
  iStack_4._0_1_ = 1;
  FUN_004ab980();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_004c3ec0();
  iStack_4 = 0xffffffff;
  FUN_006816d0();
  ExceptionList = pvStack_c;
  return;
}


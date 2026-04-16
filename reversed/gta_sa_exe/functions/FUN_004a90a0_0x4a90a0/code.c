/*
 * Decompiled function
 * Entry address: 0x4a90a0
 * Signature: undefined FUN_004a90a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9c20 @ 0x4a9c20 | (global)
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004a90a0(void)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083983e;
  pvStack_c = ExceptionList;
  iStack_4 = 2;
  ExceptionList = &pvStack_c;
  FUN_004a9c20();
  iStack_4._0_1_ = 1;
  FUN_004a8de0();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_004a8de0();
  iStack_4 = 0xffffffff;
  FUN_004a8de0();
  ExceptionList = pvStack_c;
  return;
}


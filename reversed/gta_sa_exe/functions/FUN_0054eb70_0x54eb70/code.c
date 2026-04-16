/*
 * Decompiled function
 * Entry address: 0x54eb70
 * Signature: undefined FUN_0054eb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0054eb70(void)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083cafd;
  pvStack_c = ExceptionList;
  iStack_4 = 4;
  ExceptionList = &pvStack_c;
  FUN_0059acd0();
  iStack_4._0_1_ = 3;
  FUN_0059acd0();
  iStack_4._0_1_ = 2;
  FUN_0059acd0();
  iStack_4._0_1_ = 1;
  FUN_0059acd0();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0059acd0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}


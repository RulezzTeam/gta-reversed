/*
 * Decompiled function
 * Entry address: 0x50a870
 * Signature: undefined FUN_0050a870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0054f490 @ 0x54f490 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0050a870(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c73f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008630e8;
  iStack_4 = 8;
  in_ECX[5] = 0;
  _eh_vector_destructor_iterator_(in_ECX + 0x33d,0x10,5,(_func_void_void_ptr *)&DAT_00509800);
  iStack_4._0_1_ = 7;
  FUN_0059acd0();
  iStack_4._0_1_ = 6;
  FUN_0059acd0();
  iStack_4._0_1_ = 5;
  FUN_0059acd0();
  iStack_4._0_1_ = 4;
  FUN_0059acd0();
  iStack_4._0_1_ = 3;
  FUN_0059acd0();
  iStack_4._0_1_ = 2;
  FUN_0059acd0();
  iStack_4._0_1_ = 1;
  _eh_vector_destructor_iterator_(in_ECX + 600,4,4,(_func_void_void_ptr *)&DAT_005097c0);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  _eh_vector_destructor_iterator_(in_ECX + 0x5d,0x238,3,(_func_void_void_ptr *)&DAT_005097d0);
  iStack_4 = 0xffffffff;
  FUN_0054f490();
  ExceptionList = pvStack_c;
  return;
}


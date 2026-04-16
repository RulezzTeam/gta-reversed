/*
 * Decompiled function
 * Entry address: 0x598580
 * Signature: undefined FUN_00598580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00598580(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083d18d;
  pvStack_c = ExceptionList;
  iStack_4 = 3;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  iStack_4._0_1_ = 2;
  FUN_004a8de0();
  iStack_4._0_1_ = 1;
  _eh_vector_destructor_iterator_
            ((void *)((int)in_ECX + 0x3cac),0xbc,8,(_func_void_void_ptr *)&LAB_00597ff0);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_004a8de0();
  iStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0x794,8,FUN_00591360);
  ExceptionList = pvStack_c;
  return;
}


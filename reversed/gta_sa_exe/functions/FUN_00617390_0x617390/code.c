/*
 * Decompiled function
 * Entry address: 0x617390
 * Signature: undefined FUN_00617390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_00617390(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f029;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0x98,0x80,FUN_00616b80);
  ExceptionList = pvStack_c;
  return;
}


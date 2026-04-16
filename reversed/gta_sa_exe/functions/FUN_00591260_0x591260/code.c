/*
 * Decompiled function
 * Entry address: 0x591260
 * Signature: undefined FUN_00591260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_00591260(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ceec;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_(in_ECX,0xc,9,FUN_00590de0,(_func_void_void_ptr *)&LAB_00590df0);
  uStack_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x6c),0x10,0x200,FUN_00590e00,
             (_func_void_void_ptr *)&LAB_00590e10);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004a8dd0();
  ExceptionList = pvStack_c;
  return;
}


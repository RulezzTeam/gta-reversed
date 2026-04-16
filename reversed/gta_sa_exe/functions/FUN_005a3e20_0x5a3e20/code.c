/*
 * Decompiled function
 * Entry address: 0x5a3e20
 * Signature: undefined FUN_005a3e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005a3e20(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d404;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 8),0x48,0x80,FUN_005a2e90,(_func_void_void_ptr *)&LAB_005a2ea0);
  uStack_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x2408),0x14,0x200,FUN_005a3070,(_func_void_void_ptr *)&LAB_005a3080)
  ;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004a8dd0();
  ExceptionList = pvStack_c;
  return;
}


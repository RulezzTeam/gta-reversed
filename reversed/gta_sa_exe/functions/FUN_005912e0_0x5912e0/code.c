/*
 * Decompiled function
 * Entry address: 0x5912e0
 * Signature: undefined FUN_005912e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_005912e0(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083cf2c;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = uStack_4 & 0xffffff00;
  _eh_vector_destructor_iterator_
            ((void *)((int)in_ECX + 0x6c),0x10,0x200,(_func_void_void_ptr *)&LAB_00590e10);
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0xc,9,(_func_void_void_ptr *)&LAB_00590df0);
  ExceptionList = pvStack_c;
  return;
}


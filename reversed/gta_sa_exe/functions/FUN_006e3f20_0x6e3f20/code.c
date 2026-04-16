/*
 * Decompiled function
 * Entry address: 0x6e3f20
 * Signature: undefined FUN_006e3f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_006e3f20(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00848884;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_004a8de0();
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0x34,0x80,(_func_void_void_ptr *)&LAB_006e3e50);
  ExceptionList = pvStack_c;
  return;
}


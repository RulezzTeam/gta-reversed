/*
 * Decompiled function
 * Entry address: 0x5a3090
 * Signature: undefined FUN_005a3090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_005a3090(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083d384;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = uStack_4 & 0xffffff00;
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x2408),0x14,0x200,(_func_void_void_ptr *)&LAB_005a3080);
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 8),0x48,0x80,(_func_void_void_ptr *)&LAB_005a2ea0);
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x579440
 * Signature: undefined FUN_00579440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00574630 @ 0x574630 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_00579440(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083ce48;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00574630();
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xf8),4,0x19,FUN_007281e0);
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x618030
 * Signature: undefined FUN_00618030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_00618030(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083f091;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_004a8de0();
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0x58,0x20,(_func_void_void_ptr *)&LAB_00617860);
  ExceptionList = pvStack_c;
  return;
}


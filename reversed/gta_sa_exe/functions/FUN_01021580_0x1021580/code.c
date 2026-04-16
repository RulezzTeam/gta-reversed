/*
 * Decompiled function
 * Entry address: 0x1021580
 * Signature: undefined FUN_01021580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010215e0 @ 0x10215e0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x115d07e | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_01021580(void)

{
  void *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c0ed3;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_010215e0();
  uStack_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX,0x14,2,~<>);
  ExceptionList = pvStack_10;
  return;
}


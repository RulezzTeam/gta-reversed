/*
 * Decompiled function
 * Entry address: 0x617fc0
 * Signature: undefined FUN_00617fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00617fc0(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f061;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (in_ECX,0x58,0x20,FUN_00617850,(_func_void_void_ptr *)&LAB_00617860);
  uStack_4 = 0;
  FUN_004a8dd0();
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004a8dd0();
  ExceptionList = pvStack_c;
  return;
}


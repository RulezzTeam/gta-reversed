/*
 * Decompiled function
 * Entry address: 0x6e3eb0
 * Signature: undefined FUN_006e3eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006e3eb0(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848854;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (in_ECX,0x34,0x80,FUN_006e3e30,(_func_void_void_ptr *)&LAB_006e3e50);
  uStack_4 = 0;
  FUN_004a8dd0();
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004a8dd0();
  ExceptionList = pvStack_c;
  return;
}


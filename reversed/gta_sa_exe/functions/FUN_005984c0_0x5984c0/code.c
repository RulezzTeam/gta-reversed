/*
 * Decompiled function
 * Entry address: 0x5984c0
 * Signature: undefined FUN_005984c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_005984c0(void)

{
  void *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d12d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_(in_ECX,0x794,8,FUN_005921d0,FUN_00591360);
  uStack_4 = 0;
  FUN_004a8dd0();
  uStack_4._0_1_ = 1;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x3cac),0xbc,8,FUN_00597fe0,(_func_void_void_ptr *)&LAB_00597ff0
            );
  uStack_4._0_1_ = 2;
  FUN_004a8dd0();
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  FUN_004a8dd0();
  *(undefined4 *)((int)in_ECX + 0x4740) = 0x49742400;
  *(undefined4 *)((int)in_ECX + 0x474c) = 0x49742400;
  *(undefined4 *)((int)in_ECX + 0x4748) = 0xc9742400;
  *(undefined4 *)((int)in_ECX + 0x4744) = 0xc9742400;
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x51a450
 * Signature: undefined FUN_0051a450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f1e0 @ 0x54f1e0 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: thunk_FUN_004010f8 @ 0x50d2d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0051a450(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c857;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0054f1e0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_008630e8;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x5d,0x238,3,FUN_00517730,(_func_void_void_ptr *)&DAT_005097d0);
  uStack_4._0_1_ = 1;
  _eh_vector_constructor_iterator_
            (in_ECX + 600,4,4,(_func_void_void_ptr *)&LAB_005097b0,
             (_func_void_void_ptr *)&DAT_005097c0);
  in_ECX[0x26d] = 0;
  in_ECX[0x26e] = 0;
  in_ECX[0x27f] = 0;
  in_ECX[0x280] = 0;
  in_ECX[0x291] = 0;
  in_ECX[0x292] = 0;
  in_ECX[0x2a3] = 0;
  in_ECX[0x2a4] = 0;
  in_ECX[0x2b5] = 0;
  in_ECX[0x2b6] = 0;
  in_ECX[0x2c7] = 0;
  in_ECX[0x2c8] = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,8);
  _eh_vector_constructor_iterator_
            (in_ECX + 0x33d,0x10,5,(_func_void_void_ptr *)&LAB_0050e470,
             (_func_void_void_ptr *)&DAT_00509800);
  in_ECX[0x328] = 1;
  *(undefined1 *)((int)in_ECX + 0x53) = 0;
  in_ECX[5] = in_ECX + 0x25d;
  in_ECX[0x315] = 0;
  in_ECX[0x316] = 0;
  thunk_FUN_004010f8();
  ExceptionList = pvStack_c;
  return;
}


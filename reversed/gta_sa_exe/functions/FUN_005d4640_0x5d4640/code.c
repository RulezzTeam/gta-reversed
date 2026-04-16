/*
 * Decompiled function
 * Entry address: 0x5d4640
 * Signature: undefined FUN_005d4640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005d44b0 @ 0x5d44b0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005d4640(void)

{
  undefined4 in_ECX;
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [20];
  undefined1 auStack_184 [376];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d6db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (auStack_184,0x1c,0xd,(_func_void_void_ptr *)&LAB_00441e00,
             (_func_void_void_ptr *)&DAT_004411a0);
  uStack_4 = 0;
  FUN_005d1300(auStack_19c,4);
  FUN_005d1300(auStack_198,0x18c);
  FUN_005d44b0(in_ECX);
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(auStack_184,0x1c,0xd,(_func_void_void_ptr *)&DAT_004411a0);
  ExceptionList = pvStack_c;
  return 1;
}


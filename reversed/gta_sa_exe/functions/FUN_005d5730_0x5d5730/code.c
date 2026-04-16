/*
 * Decompiled function
 * Entry address: 0x5d5730
 * Signature: undefined FUN_005d5730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_005d43d0 @ 0x5d43d0 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005d5730(void)

{
  undefined4 in_ECX;
  undefined4 uStack_19c;
  undefined1 auStack_198 [20];
  undefined1 auStack_184 [376];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d71b;
  pvStack_c = ExceptionList;
  uStack_19c = 0x18c;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (auStack_184,0x1c,0xd,(_func_void_void_ptr *)&LAB_00441e00,
             (_func_void_void_ptr *)&DAT_004411a0);
  uStack_4 = 0;
  FUN_005d43d0(in_ECX);
  FUN_005d1270(&uStack_19c,4);
  FUN_005d1270(auStack_198,0x18c);
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(auStack_184,0x1c,0xd,(_func_void_void_ptr *)&DAT_004411a0);
  ExceptionList = pvStack_c;
  return 1;
}


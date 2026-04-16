/*
 * Decompiled function
 * Entry address: 0x6c8d67
 * Signature: undefined FUN_006c8d67(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006c7fb0 @ 0x6c7fb0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_006c8d67(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006b0a90(param_3,param_4);
  *in_ECX = &PTR_FUN_008717d8;
  in_ECX[0x262] = 0x3f800000;
  in_ECX[0x263] = 0x3f800000;
  in_ECX[0x264] = 0x3f800000;
  in_ECX[0x265] = 0x3f800000;
  FUN_006c7fb0();
  *(byte *)(in_ECX + 0x21a) = *(byte *)(in_ECX + 0x21a) | 0x80;
  in_ECX[0x165] = 1;
  ExceptionList = (void *)0x0;
  return;
}


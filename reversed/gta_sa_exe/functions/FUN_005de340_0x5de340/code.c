/*
 * Decompiled function
 * Entry address: 0x5de340
 * Signature: undefined FUN_005de340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8030 @ 0x5e8030 | (global)
 * CALLEE: FUN_005e4880 @ 0x5e4880 | (global)
 * CALLEE: FUN_004e68d0 @ 0x4e68d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_005de340(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d7c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005e8030(param_1);
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086c200;
  FUN_005e4880(param_2);
  FUN_004e68d0();
  ExceptionList = in_ECX;
  return;
}


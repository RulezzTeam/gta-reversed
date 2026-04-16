/*
 * Decompiled function
 * Entry address: 0x6389f0
 * Signature: undefined FUN_006389f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632c10 @ 0x632c10 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_006389f0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008411d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e200;
  uStack_4 = 0;
  FUN_00632c10();
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}


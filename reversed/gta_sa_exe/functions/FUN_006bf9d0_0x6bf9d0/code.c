/*
 * Decompiled function
 * Entry address: 0x6bf9d0
 * Signature: undefined FUN_006bf9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006b57a0 @ 0x6b57a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_006bf9d0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008483c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00871528;
  uStack_4 = 0;
  FUN_004fb8c0();
  uStack_4 = 0xffffffff;
  FUN_006b57a0();
  ExceptionList = pvStack_c;
  return;
}


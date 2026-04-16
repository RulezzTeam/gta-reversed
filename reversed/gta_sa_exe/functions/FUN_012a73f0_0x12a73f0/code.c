/*
 * Decompiled function
 * Entry address: 0x12a73f0
 * Signature: undefined FUN_012a73f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a74b0 @ 0x12a74b0 | (global)
 * CALLEE: FUN_012a7750 @ 0x12a7750 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a73f0(void)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012f9b48;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_012a74b0();
  uStack_8 = 0xffffffff;
  FUN_012a7750();
  ExceptionList = pvStack_10;
  return;
}


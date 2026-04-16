/*
 * Decompiled function
 * Entry address: 0x12a7440
 * Signature: undefined FUN_012a7440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6260 @ 0x12a6260 | (global)
 * CALLEE: FUN_012a61b0 @ 0x12a61b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a7440(void)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012f9b6b;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_012a6260();
  uStack_8 = 0xffffffff;
  FUN_012a61b0();
  ExceptionList = pvStack_10;
  return;
}


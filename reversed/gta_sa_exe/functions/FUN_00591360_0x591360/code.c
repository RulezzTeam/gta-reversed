/*
 * Decompiled function
 * Entry address: 0x591360
 * Signature: undefined FUN_00591360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * CALLEE: FUN_004a8dc0 @ 0x4a8dc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00591360(void)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083cf48;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004a8de0();
  uStack_4 = 0xffffffff;
  FUN_004a8dc0();
  ExceptionList = pvStack_c;
  return;
}


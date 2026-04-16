/*
 * Decompiled function
 * Entry address: 0x590e20
 * Signature: undefined FUN_00590e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8db0 @ 0x4a8db0 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00590e20(void)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ce88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004a8db0();
  uStack_4 = 0;
  FUN_004a8dd0();
  ExceptionList = pvStack_c;
  return;
}


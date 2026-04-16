/*
 * Decompiled function
 * Entry address: 0x4a9470
 * Signature: undefined FUN_004a9470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * CALLEE: FUN_004a9f70 @ 0x4a9f70 | (global)
 * CALLEE: FUN_004a9c10 @ 0x4a9c10 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004a9470(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083986e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004a8dd0();
  uStack_4 = 0;
  FUN_004a8dd0();
  uStack_4._0_1_ = 1;
  FUN_004a8dd0();
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  FUN_004a9f70();
  FUN_004a9c10();
  *(undefined4 *)(in_ECX + 0x18) = 0;
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x506cd0
 * Signature: undefined FUN_00506cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * CALLEE: FUN_00506ba0 @ 0x506ba0 | (global)
 * CALLEE: FUN_00506b20 @ 0x506b20 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00506cd0(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c5f8;
  pvStack_c = ExceptionList;
  iStack_4 = 3;
  ExceptionList = &pvStack_c;
  *(undefined ***)(in_ECX + 0x1f50) = &PTR_LAB_00859988;
  FUN_004ef660();
  iStack_4._0_1_ = 2;
  *(undefined ***)(in_ECX + 0x1e38) = &PTR_LAB_00859988;
  FUN_004ef660();
  iStack_4._0_1_ = 1;
  *(undefined ***)(in_ECX + 0x4bc) = &PTR_LAB_00859988;
  FUN_004ef660();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_00506ba0();
  iStack_4 = 0xffffffff;
  FUN_00506b20();
  ExceptionList = pvStack_c;
  return;
}


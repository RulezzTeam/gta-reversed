/*
 * Decompiled function
 * Entry address: 0x1243620
 * Signature: undefined FUN_01243620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d320 @ 0xe3d320 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01244380 @ 0x1244380 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01243620(void)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e66d0;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffcc;
  ExceptionList = &pvStack_10;
  uStack_1c = FUN_00e3d320(1);
  iStack_18 = 0;
  uStack_8 = 0;
  uVar1 = FUN_0113f1c0(uStack_1c);
  FUN_01244380(uVar1,&uStack_1c);
  iStack_18 = iStack_18 + 1;
  uVar1 = FUN_0113f420(uStack_1c);
  FUN_01244380(uVar1,&uStack_1c);
  ExceptionList = pvStack_10;
  return uStack_1c;
}


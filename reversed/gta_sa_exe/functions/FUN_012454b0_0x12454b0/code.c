/*
 * Decompiled function
 * Entry address: 0x12454b0
 * Signature: undefined FUN_012454b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01245620 @ 0x1245620 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01244380 @ 0x1244380 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_01245720 @ 0x1245720 | (global)
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_012454b0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6740;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffbc;
  ExceptionList = &pvStack_10;
  uStack_1c = FUN_01245620(1);
  iStack_18 = 0;
  uStack_8 = 0;
  uStack_20 = 0;
  uVar1 = FUN_0113f1c0(uStack_1c);
  FUN_01244380(uVar1,&uStack_20);
  iStack_18 = iStack_18 + 1;
  uStack_24 = 0;
  uVar1 = FUN_0113f420(uStack_1c);
  FUN_01244380(uVar1,&uStack_24);
  iStack_18 = iStack_18 + 1;
  uStack_28 = 0;
  uVar1 = FUN_0113f660(uStack_1c);
  FUN_01244380(uVar1,&uStack_28);
  uStack_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_01245720(uStack_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_012446f0(uStack_1c);
  *puVar2 = 0;
  ExceptionList = pvStack_10;
  return uStack_1c;
}


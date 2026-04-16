/*
 * Decompiled function
 * Entry address: 0x4113f0
 * Signature: undefined FUN_004113f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_015611f0 @ 0x410f80 | (global)
 * CALLEE: thunk_FUN_01563290 @ 0x411140 | (global)
 * CALLEE: FUN_00552c80 @ 0x552c80 | (global)
 * CALLEE: FUN_00552830 @ 0x552830 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004113f0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008371a6;
  pvStack_c = ExceptionList;
  uStack_1c = 0xc53b8000;
  uStack_10 = 0xc53b8000;
  uStack_14 = 0x453b8000;
  uStack_18 = 0x453b8000;
  DAT_00965558 = 0;
  ExceptionList = &pvStack_c;
  if (DAT_00965560 == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x14);
    uStack_4 = 0;
    if (pvVar1 == (void *)0x0) {
      DAT_00965560 = 0;
    }
    else {
      DAT_00965560 = thunk_FUN_015611f0(0xff,"CollisionFiles");
    }
  }
  uStack_4 = 0xffffffff;
  thunk_FUN_01563290("generic");
  iVar2 = FUN_00552c80(0x28);
  uStack_4 = 1;
  if (iVar2 == 0) {
    DAT_0096555c = 0;
    ExceptionList = pvStack_c;
    return;
  }
  DAT_0096555c = FUN_00552830(&uStack_1c,3);
  ExceptionList = pvStack_c;
  return;
}


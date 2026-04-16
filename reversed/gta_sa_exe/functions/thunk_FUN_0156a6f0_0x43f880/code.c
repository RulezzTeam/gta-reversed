/*
 * Decompiled function
 * Entry address: 0x43f880
 * Signature: undefined thunk_FUN_0156a6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552c80 @ 0x552c80 | (global)
 * CALLEE: FUN_00552830 @ 0x552830 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_01561900 @ 0x43f720 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void thunk_FUN_0156a6f0(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837766;
  pvStack_c = ExceptionList;
  uStack_1c = 0xc53b8000;
  uStack_10 = 0xc53b8000;
  uStack_14 = 0x453b8000;
  uStack_18 = 0x453b8000;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00552c80(0x28);
  uStack_4 = 0;
  if (iVar1 == 0) {
    DAT_0096a7d0 = 0;
  }
  else {
    DAT_0096a7d0 = FUN_00552830(&uStack_1c,4);
  }
  uStack_4 = 0xffffffff;
  DAT_0096a7cc = 0;
  DAT_0096a7c8 = 0;
  DAT_0096a7c4 = 0;
  DAT_0096a730 = 0;
  pvVar2 = operator_new(0x14);
  uStack_4 = 1;
  if (pvVar2 == (void *)0x0) {
    DAT_0096a7d8 = 0;
  }
  else {
    DAT_0096a7d8 = thunk_FUN_01561900(400,"Entry Exits");
  }
  *(undefined1 *)(DAT_0096a7d8 + 0x11) = 1;
  ExceptionList = pvStack_c;
  return;
}


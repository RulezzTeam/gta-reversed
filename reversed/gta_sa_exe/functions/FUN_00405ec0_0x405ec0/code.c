/*
 * Decompiled function
 * Entry address: 0x405ec0
 * Signature: undefined FUN_00405ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_01561b20 @ 0x405900 | (global)
 * CALLEE: thunk_FUN_0156c470 @ 0x405ac0 | (global)
 * CALLEE: FUN_00552c80 @ 0x552c80 | (global)
 * CALLEE: FUN_00552830 @ 0x552830 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00405ec0(void)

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
  puStack_8 = &LAB_00837186;
  pvStack_c = ExceptionList;
  uStack_1c = 0xc53b8000;
  uStack_10 = 0xc53b8000;
  uStack_14 = 0x453b8000;
  uStack_18 = 0x453b8000;
  DAT_008e3fa8 = 0;
  ExceptionList = &pvStack_c;
  if (DAT_008e3fb0 == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x14);
    uStack_4 = 0;
    if (pvVar1 == (void *)0x0) {
      DAT_008e3fb0 = 0;
    }
    else {
      DAT_008e3fb0 = thunk_FUN_01561b20(0x100,"IPL Files");
    }
  }
  uStack_4 = 0xffffffff;
  thunk_FUN_0156c470("generic");
  iVar2 = FUN_00552c80(0x28);
  uStack_4 = 1;
  if (iVar2 == 0) {
    DAT_008e3fac = 0;
  }
  else {
    DAT_008e3fac = FUN_00552830(&uStack_1c,3);
  }
  DAT_008e3f00 = 0;
  DAT_008e3efc = 0;
  ExceptionList = pvStack_c;
  return;
}


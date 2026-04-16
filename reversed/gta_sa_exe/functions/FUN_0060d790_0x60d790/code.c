/*
 * Decompiled function
 * Entry address: 0x60d790
 * Signature: undefined FUN_0060d790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_0060d5b0 @ 0x60d5b0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0060d790(int param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ed7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_005e4720(0x7a4);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0060d5b0(param_1,0);
  }
  uStack_4 = 0xffffffff;
  (&DAT_00b7cd98)[param_1 * 100] = iVar1;
  if (param_1 == 1) {
    *(undefined4 *)(iVar1 + 0x598) = 1;
  }
  FUN_00439a80(0,0,0);
  FUN_00563220((&DAT_00b7cd98)[param_1 * 100]);
  *(undefined1 *)((&DAT_00b7cd98)[param_1 * 100] + 0x71a) = 100;
  (&DAT_00b7ce74)[param_1 * 400] = 0;
  ExceptionList = pvStack_c;
  return;
}


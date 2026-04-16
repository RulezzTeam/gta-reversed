/*
 * Decompiled function
 * Entry address: 0x1089ad0
 * Signature: undefined FUN_01089ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01089b50 @ 0x1089b50 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_01089ad0(int *param_1)

{
  void *pvVar1;
  int iStack_1c;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c167b;
  pvStack_10 = ExceptionList;
  if (*param_1 == 0) {
    ExceptionList = &pvStack_10;
    pvVar1 = operator_new(0x10);
    uStack_8 = 0;
    if (pvVar1 == (void *)0x0) {
      iStack_1c = 0;
    }
    else {
      iStack_1c = FUN_01089b50();
    }
    *param_1 = iStack_1c;
  }
  ExceptionList = pvStack_10;
  return;
}


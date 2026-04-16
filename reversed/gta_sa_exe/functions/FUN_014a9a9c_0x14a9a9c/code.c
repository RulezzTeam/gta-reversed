/*
 * Decompiled function
 * Entry address: 0x14a9a9c
 * Signature: undefined FUN_014a9a9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x14b01ed | (global)
 * CALLEE: FUN_014a9b1c @ 0x14a9b1c | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_014a9a9c(int *param_1)

{
  void *pvVar1;
  int iStack_1c;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x415adb;
  pvStack_10 = ExceptionList;
  if (*param_1 == 0) {
    ExceptionList = &pvStack_10;
    pvVar1 = operator_new(0x10);
    uStack_8 = 0;
    if (pvVar1 == (void *)0x0) {
      iStack_1c = 0;
    }
    else {
      iStack_1c = FUN_014a9b1c();
    }
    *param_1 = iStack_1c;
  }
  ExceptionList = pvStack_10;
  return;
}


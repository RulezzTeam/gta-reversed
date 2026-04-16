/*
 * Decompiled function
 * Entry address: 0x5ee190
 * Signature: undefined FUN_005ee190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005edf10 @ 0x5edf10 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_005ee190(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083dc8b;
  pvStack_c = ExceptionList;
  if (DAT_00c09840 == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0xa0);
    uStack_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00c09840 = FUN_005edf10(pvVar1);
      ExceptionList = pvStack_c;
      return;
    }
    DAT_00c09840 = 0;
  }
  ExceptionList = pvStack_c;
  return;
}


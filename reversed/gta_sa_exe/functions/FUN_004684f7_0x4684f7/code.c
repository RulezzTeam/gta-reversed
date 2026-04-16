/*
 * Decompiled function
 * Entry address: 0x4684f7
 * Signature: undefined FUN_004684f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_01567930 @ 0x4650f0 | (global)
 * TYPE: void * | void
 */

void FUN_004684f7(void)

{
  void *pvVar1;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  if (DAT_00c0b030 == 0) {
    ExceptionList = &pvStack_4;
    pvVar1 = operator_new(0xf1c0);
    if (pvVar1 != (void *)0x0) {
      DAT_00c0b030 = thunk_FUN_01567930(pvVar1);
      ExceptionList = pvStack_4;
      return;
    }
    DAT_00c0b030 = 0;
  }
  ExceptionList = pvStack_4;
  return;
}


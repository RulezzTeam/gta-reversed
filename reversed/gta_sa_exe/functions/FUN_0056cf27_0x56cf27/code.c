/*
 * Decompiled function
 * Entry address: 0x56cf27
 * Signature: undefined FUN_0056cf27(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0056ce30 @ 0x56ce30 | (global)
 * TYPE: void * | void
 */

void FUN_0056cf27(void)

{
  void *pvVar1;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  if (DAT_00b9b7d0 == 0) {
    ExceptionList = &pvStack_4;
    pvVar1 = operator_new(0x80);
    if (pvVar1 != (void *)0x0) {
      DAT_00b9b7d0 = FUN_0056ce30(pvVar1);
      ExceptionList = pvStack_4;
      return;
    }
    DAT_00b9b7d0 = 0;
  }
  ExceptionList = pvStack_4;
  return;
}


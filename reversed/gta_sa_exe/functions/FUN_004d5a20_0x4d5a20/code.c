/*
 * Decompiled function
 * Entry address: 0x4d5a20
 * Signature: undefined FUN_004d5a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005322a0 @ 0x5322a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004d5a20(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bddb;
  pvStack_c = ExceptionList;
  DAT_00b5f84c = 0;
  DAT_00b5f851 = 0;
  DAT_00b5f850 = 0;
  DAT_00b5f852 = 0;
  DAT_00b5f853 = 0;
  DAT_00b5f854 = 0;
  DAT_00b5f855 = 0;
  ExceptionList = &pvStack_c;
  pvVar1 = operator_new(0x10);
  uStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    DAT_00b5f848 = FUN_005322a0(0x200);
    ExceptionList = pvStack_c;
    return;
  }
  DAT_00b5f848 = 0;
  ExceptionList = pvStack_c;
  return;
}


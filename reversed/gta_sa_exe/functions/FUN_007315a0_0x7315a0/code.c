/*
 * Decompiled function
 * Entry address: 0x7315a0
 * Signature: undefined FUN_007315a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005322a0 @ 0x5322a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_007315a0(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848d7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  operator_new(0x800);
  pvVar1 = operator_new(0x10);
  uStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_005322a0(5000);
  }
  ExceptionList = pvStack_c;
  return 1;
}


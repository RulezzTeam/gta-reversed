/*
 * Decompiled function
 * Entry address: 0x552c00
 * Signature: undefined FUN_00552c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00552af0 @ 0x552af0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00552c00(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cc4b;
  pvStack_c = ExceptionList;
  if (DAT_00b745bc == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x14);
    uStack_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00b745bc = FUN_00552af0(400,"QuadTreeNodes");
      ExceptionList = pvStack_c;
      return;
    }
    DAT_00b745bc = 0;
  }
  ExceptionList = pvStack_c;
  return;
}


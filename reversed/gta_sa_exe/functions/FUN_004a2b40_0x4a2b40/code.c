/*
 * Decompiled function
 * Entry address: 0x4a2b40
 * Signature: undefined FUN_004a2b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004a9f20 @ 0x4a9f20 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_004a2b40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838e9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0x14);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004a9f20();
    *puVar1 = &PTR_FUN_0085a7a4;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}


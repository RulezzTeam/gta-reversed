/*
 * Decompiled function
 * Entry address: 0x12a3a10
 * Signature: undefined FUN_012a3a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_012a3890 @ 0x12a3890 | (global)
 * CALLEE: FUN_012a3ff0 @ 0x12a3ff0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3a10(void)

{
  void *pvVar1;
  undefined4 uStack_24;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9a1b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  pvVar1 = operator_new(0xc);
  uStack_8 = 0;
  if (pvVar1 == (void *)0x0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = FUN_012a3890();
  }
  uStack_8 = 0xffffffff;
  uStack_14 = uStack_24;
  FUN_012a3ff0(&uStack_14);
  ExceptionList = pvStack_10;
  return uStack_14;
}


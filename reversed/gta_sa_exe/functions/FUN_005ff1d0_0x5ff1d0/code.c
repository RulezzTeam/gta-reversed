/*
 * Decompiled function
 * Entry address: 0x5ff1d0
 * Signature: undefined FUN_005ff1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_005ff1d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e60b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_004b5620(0x18);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004af820(*(undefined4 *)(in_ECX + 0x14));
    *puVar1 = &PTR_FUN_0086cac8;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}


/*
 * Decompiled function
 * Entry address: 0x1241a30
 * Signature: undefined FUN_01241a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01241ae0 @ 0x1241ae0 | (global)
 * CALLEE: FUN_01241ac0 @ 0x1241ac0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01241a30(void)

{
  void *pvVar1;
  int iStack_24;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e654b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  pvVar1 = operator_new(0x44);
  uStack_8 = 0;
  if (pvVar1 == (void *)0x0) {
    iStack_24 = 0;
  }
  else {
    iStack_24 = FUN_01241ae0();
  }
  uStack_8 = 0xffffffff;
  *(undefined4 *)(iStack_24 + 0xc) = 0;
  FUN_01241ac0(iStack_24);
  ExceptionList = pvStack_10;
  return;
}


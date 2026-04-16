/*
 * Decompiled function
 * Entry address: 0x14608bc
 * Signature: undefined FUN_014608bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146458c @ 0x146458c | (global)
 * CALLEE: operator_new @ 0x1467b7c | (global)
 * CALLEE: FUN_01460cec @ 0x1460cec | (global)
 * CALLEE: FUN_014638bc @ 0x14638bc | (global)
 * CALLEE: FUN_014609fc @ 0x14609fc | (global)
 * CALLEE: FUN_01460e3c @ 0x1460e3c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_014608bc(uint param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cab1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_0146458c(0);
  if (iVar1 == 0) {
    iVar1 = FUN_014638bc();
    if ((param_1 & 1) == 0 && iVar1 != 0) {
      pvVar2 = operator_new(0x138);
      uStack_8 = 1;
      if (pvVar2 == (void *)0x0) {
        uStack_3c = 0;
      }
      else {
        uStack_3c = FUN_014609fc();
      }
      uStack_14 = uStack_3c;
    }
    else {
      pvVar2 = operator_new(0x134);
      uStack_8 = 2;
      if (pvVar2 == (void *)0x0) {
        uStack_40 = 0;
      }
      else {
        uStack_40 = FUN_01460e3c();
      }
      uStack_14 = uStack_40;
    }
  }
  else {
    pvVar2 = operator_new(0x1b8);
    uStack_8 = 0;
    if (pvVar2 == (void *)0x0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = FUN_01460cec();
    }
    uStack_14 = uStack_38;
  }
  ExceptionList = pvStack_10;
  return uStack_14;
}


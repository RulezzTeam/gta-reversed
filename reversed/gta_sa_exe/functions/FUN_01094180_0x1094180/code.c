/*
 * Decompiled function
 * Entry address: 0x1094180
 * Signature: undefined FUN_01094180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138a00 @ 0x1138a00 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01094590 @ 0x1094590 | (global)
 * CALLEE: FUN_01097f90 @ 0x1097f90 | (global)
 * CALLEE: FUN_010942c0 @ 0x10942c0 | (global)
 * CALLEE: FUN_010946e0 @ 0x10946e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01094180(uint param_1)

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
  puStack_c = &LAB_012c1701;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_01138a00(0);
  if (iVar1 == 0) {
    iVar1 = FUN_01097f90();
    if ((param_1 & 1) == 0 && iVar1 != 0) {
      pvVar2 = operator_new(0x138);
      uStack_8 = 1;
      if (pvVar2 == (void *)0x0) {
        uStack_3c = 0;
      }
      else {
        uStack_3c = FUN_010942c0();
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
        uStack_40 = FUN_010946e0();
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
      uStack_38 = FUN_01094590();
    }
    uStack_14 = uStack_38;
  }
  ExceptionList = pvStack_10;
  return uStack_14;
}


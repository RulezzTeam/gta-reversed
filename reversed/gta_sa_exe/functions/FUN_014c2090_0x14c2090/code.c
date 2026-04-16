/*
 * Decompiled function
 * Entry address: 0x14c2090
 * Signature: undefined FUN_014c2090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c31a7 @ 0x14c31a7 | (global)
 * CALLEE: FUN_014c20f7 @ 0x14c20f7 | (global)
 * CALLEE: FUN_014c3954 @ 0x14c3954 | (global)
 * CALLEE: FUN_014c2156 @ 0x14c2156 | (global)
 * CALLEE: ? @ (ram, 0x100060a4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c2090(uint param_1)

{
  int iVar1;
  uint uVar2;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10006440;
  uStack_10 = 0x100043a0;
  pvStack_14 = ExceptionList;
  if (_DAT_1000a02c == 3) {
    ExceptionList = &pvStack_14;
    if (param_1 <= _DAT_10009df4) {
      ExceptionList = &pvStack_14;
      FUN_014c1db6(9);
      uStack_8 = 0;
      iVar1 = FUN_014c31a7(param_1);
      uStack_8 = 0xffffffff;
      FUN_014c20f7();
      if (iVar1 != 0) {
        ExceptionList = pvStack_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &pvStack_14;
    if (_DAT_1000a02c == 2) {
      if (param_1 == 0) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = param_1 + 0xf & 0xfffffff0;
      }
      ExceptionList = &pvStack_14;
      if (uVar2 <= _DAT_10009394) {
        ExceptionList = &pvStack_14;
        FUN_014c1db6(9);
        uStack_8 = 1;
        iVar1 = FUN_014c3954(uVar2 >> 4);
        uStack_8 = 0xffffffff;
        FUN_014c2156();
        if (iVar1 != 0) {
          ExceptionList = pvStack_14;
          return;
        }
      }
      goto LAB_014c216f;
    }
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar2 = param_1 + 0xf & 0xfffffff0;
LAB_014c216f:
  (*_DAT_100060a4)(_DAT_1000a028,0,uVar2);
  ExceptionList = pvStack_14;
  return;
}


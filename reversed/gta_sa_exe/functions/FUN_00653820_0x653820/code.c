/*
 * Decompiled function
 * Entry address: 0x653820
 * Signature: undefined FUN_00653820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00677f50 @ 0x677f50 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_00653560 @ 0x653560 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00653820(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008434bc;
  pvStack_c = ExceptionList;
  if (0x1f7 < param_1) {
    if (param_1 == 0x386) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 0;
      if (iVar1 != 0) {
        fVar3 = (float10)FUN_0053cbe0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                                      0,0);
        uVar2 = FUN_00667e20((float)fVar3,0x40000000,0x3e4ccccd);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x516) {
      return 0;
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  if (param_1 == 0x1f7) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x14);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00653560(*(undefined4 *)(in_ECX + 0xc));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0xca) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = thunk_FUN_01562630(*(undefined4 *)(in_ECX + 0x10));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    if (param_1 != 0xcd) {
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x10);
    uStack_4 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_00677f50();
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}


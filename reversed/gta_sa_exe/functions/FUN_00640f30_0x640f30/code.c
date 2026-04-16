/*
 * Decompiled function
 * Entry address: 0x640f30
 * Signature: undefined FUN_00640f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_00648f40 @ 0x648f40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00640f30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841ffc;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2d7) {
    if (param_1 == 0x2d6) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 3;
      if (iVar2 != 0) {
        uVar3 = FUN_004b8920(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0xca) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar2 != 0) {
        uVar3 = thunk_FUN_01562630(0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0x2bd) {
      piVar1 = (int *)(in_ECX + 0x1c);
      ExceptionList = &pvStack_c;
      if (*(int *)(in_ECX + 0x1c) != 0) {
        ExceptionList = &pvStack_c;
        FUN_00571a00(piVar1);
      }
      if ((*(int *)(in_ECX + 0xc) != 0) &&
         (iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x460), iVar2 != 0)) {
        *piVar1 = iVar2;
        FUN_00571b70(piVar1);
      }
      iVar2 = FUN_0061a5a0(0x50);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_006402f0(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
  }
  else if (param_1 == 0x33b) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0xc);
    uStack_4 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_00648f40(*(undefined4 *)(in_ECX + 0xc));
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  else if (((param_1 == 0x516) && (param_2 != 0)) && ((*(uint *)(param_2 + 0x46c) & 0x100) == 0)) {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
    return 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}


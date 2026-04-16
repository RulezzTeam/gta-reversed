/*
 * Decompiled function
 * Entry address: 0x643e10
 * Signature: undefined FUN_00643e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006408d0 @ 0x6408d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00643e10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = FUN_006408d0(0x516,param_1);
    return uVar1;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 < 0x2d0) {
    if (iVar2 == 0x2cf) goto LAB_00643eeb;
    if (iVar2 != 0xf4) {
      if (iVar2 != 0x2c8) {
        return 0;
      }
      if ((((*(uint *)(param_1 + 0x46c) & 0x100) == 0) &&
          (iVar2 = *(int *)(in_ECX + 0x14) + 1, *(int *)(in_ECX + 0x14) = iVar2, iVar2 < 0x10)) &&
         (*(int *)(in_ECX + 0xc) != 0)) {
        uVar1 = FUN_006408d0(0xf4,param_1);
        return uVar1;
      }
      goto LAB_00643eeb;
    }
  }
  else if (iVar2 != 0x341) {
    if (iVar2 != 0x387) {
      return 0;
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar1 = FUN_006408d0(0x341,param_1);
      return uVar1;
    }
    goto LAB_00643eeb;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = FUN_006408d0(0x2c8,param_1);
    return uVar1;
  }
LAB_00643eeb:
  uVar1 = FUN_006408d0(0x516,param_1);
  return uVar1;
}


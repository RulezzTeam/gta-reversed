/*
 * Decompiled function
 * Entry address: 0x643f90
 * Signature: undefined FUN_00643f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00640be0 @ 0x640be0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00643f90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x2c0) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      uVar2 = FUN_00640be0(900,param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 0x2c5) {
      uVar2 = FUN_00640be0(0x516,param_1);
      return uVar2;
    }
    if (iVar1 != 900) {
      return 0;
    }
  }
  uVar2 = FUN_00640be0(0x516,param_1);
  return uVar2;
}


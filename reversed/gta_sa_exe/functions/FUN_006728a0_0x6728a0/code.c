/*
 * Decompiled function
 * Entry address: 0x6728a0
 * Signature: undefined FUN_006728a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00401102 @ 0x6705d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006728a0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0x341) {
    if (iVar1 == 0x340) {
      if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
        uVar2 = thunk_FUN_00401102(0x38a,param_1);
        return uVar2;
      }
      uVar2 = thunk_FUN_00401102(0x2c6,param_1);
      return uVar2;
    }
    if (iVar1 == 0x2bd) {
      if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
        uVar2 = thunk_FUN_00401102(0x2c6,param_1);
        return uVar2;
      }
      uVar2 = thunk_FUN_00401102(0x38a,param_1);
      return uVar2;
    }
    if (iVar1 == 0x2c0) {
      uVar2 = thunk_FUN_00401102(0x387,param_1);
      return uVar2;
    }
    if (iVar1 == 0x2c6) {
      uVar2 = thunk_FUN_00401102(0x2c0,param_1);
      return uVar2;
    }
  }
  else if ((iVar1 == 0x387) || (iVar1 == 0x38a)) {
    uVar2 = thunk_FUN_00401102(0x516,param_1);
  }
  else if (iVar1 == 0x516) {
    return 0;
  }
  return uVar2;
}


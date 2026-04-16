/*
 * Decompiled function
 * Entry address: 0x638bd0
 * Signature: undefined FUN_00638bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00638ae0 @ 0x638ae0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00633220 @ 0x633220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int * FUN_00638bd0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  piVar1 = *(int **)(in_ECX + 8);
  iVar2 = (**(code **)(*piVar1 + 0x10))();
  if (iVar2 == 0xf7) {
    if ((*(int *)(in_ECX + 0x10) == 0) || (iVar2 = FUN_00681740(0xf6), iVar2 == 0)) {
LAB_00638c8f:
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
      return piVar1;
    }
    iVar2 = FUN_00681740(0xf7);
    if (iVar2 != 0) {
      return piVar1;
    }
    iVar2 = FUN_00681740(0xf8);
    if (iVar2 != 0) {
      return piVar1;
    }
  }
  else {
    if (iVar2 != 0xf8) {
      if (iVar2 != 0xf9) {
        return piVar1;
      }
      if ((*(int *)(in_ECX + 0x10) == 0) && (FUN_00638ae0(param_1), *(int *)(in_ECX + 0x10) == 0)) {
        return piVar1;
      }
      if (*(char *)(*(int *)(in_ECX + 0x18) + 0x20) == '\0') {
        return piVar1;
      }
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
      return piVar1;
    }
    if (*(int *)(in_ECX + 0x10) == 0) {
      *(undefined1 *)(in_ECX + 0x14) = 0;
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    else {
      iVar2 = FUN_00681740(0xf6);
      if (iVar2 != 0) {
        if (*(char *)(in_ECX + 0x14) == '\0') {
          uVar3 = 0xf7;
        }
        else {
          uVar3 = 0xf8;
        }
        iVar2 = FUN_00681740(uVar3);
        if (iVar2 == 0) {
          return piVar1;
        }
        goto LAB_00638c8f;
      }
      FUN_00633220();
    }
  }
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
  return piVar1;
}


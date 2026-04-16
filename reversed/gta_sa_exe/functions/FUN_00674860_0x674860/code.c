/*
 * Decompiled function
 * Entry address: 0x674860
 * Signature: undefined FUN_00674860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00674140 @ 0x674140 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006740e0 @ 0x6740e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00674860(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x598) != 6) {
    uVar2 = FUN_00674140(param_1);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x79c) != '\0') {
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar3 == 0x44f) {
    *(undefined4 *)(in_ECX + 0x44) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x48) = 3000;
    *(undefined1 *)(in_ECX + 0x4c) = 1;
    if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
      return uVar2;
    }
    uVar2 = FUN_006740e0(param_1);
    return uVar2;
  }
  piVar1 = *(int **)(in_ECX + 0x28);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 == iVar4) {
      return 0;
    }
  }
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
    return uVar2;
  }
  uVar2 = FUN_00674140(param_1);
  return uVar2;
}


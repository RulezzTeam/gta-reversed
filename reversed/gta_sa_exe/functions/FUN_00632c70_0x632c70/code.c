/*
 * Decompiled function
 * Entry address: 0x632c70
 * Signature: undefined FUN_00632c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00632c70(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *param_2 + 1;
  *param_2 = iVar3;
  if (*(int *)(in_ECX + 0x30) == 0) {
    if ((iVar3 != 8) && (piVar1 = *(int **)(in_ECX + 0x10 + iVar3 * 4), piVar1 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar1 + 4))();
      return uVar2;
    }
    return 0;
  }
  if ((iVar3 == 8) || (*(int *)(in_ECX + 0x10 + iVar3 * 4) == 0)) {
    *param_2 = 0;
    *param_3 = *param_3 + 1;
  }
  if ((*(int *)(in_ECX + 0x30) != 1) && (*param_3 == *(int *)(in_ECX + 0x30))) {
    return 0;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x10 + *param_2 * 4) + 4))();
  return uVar2;
}


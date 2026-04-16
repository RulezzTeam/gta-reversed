/*
 * Decompiled function
 * Entry address: 0x4b8b90
 * Signature: undefined FUN_004b8b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_004b8b90(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (param_1 == -1) {
    if ((*(int *)(in_ECX + 4) == 0) && (*(int *)(in_ECX + 0xc) == 0)) {
      return 0;
    }
    return 1;
  }
  uVar2 = 0;
  if ((*(int **)(in_ECX + 4) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 4))(), iVar1 == param_1)) {
    uVar2 = 1;
  }
  if ((*(int **)(in_ECX + 0xc) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 4))(), iVar1 == param_1)) {
    return 1;
  }
  return uVar2;
}


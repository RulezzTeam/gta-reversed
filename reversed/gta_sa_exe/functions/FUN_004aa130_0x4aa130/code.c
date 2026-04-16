/*
 * Decompiled function
 * Entry address: 0x4aa130
 * Signature: undefined FUN_004aa130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004aa130(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + iVar1 * 4) + 0x10))(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(char *)(in_ECX + 0x1b));
  }
  return 0;
}


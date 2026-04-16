/*
 * Decompiled function
 * Entry address: 0x4aa1b0
 * Signature: undefined FUN_004aa1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004aa1b0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + iVar2 * 4) + 0x18))(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(char *)(in_ECX + 0x1b));
  }
  return 0;
}


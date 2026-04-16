/*
 * Decompiled function
 * Entry address: 0x4aa390
 * Signature: undefined FUN_004aa390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004aa390(void)

{
  int in_ECX;
  int iVar1;
  
  *(undefined1 *)(in_ECX + 0x50) = 1;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  iVar1 = 0;
  if ('\0' < *(char *)(*(int *)(in_ECX + 8) + 0x1b)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x78) + iVar1 * 4) + 0xc))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(char *)(*(int *)(in_ECX + 8) + 0x1b));
  }
  return;
}


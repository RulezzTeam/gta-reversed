/*
 * Decompiled function
 * Entry address: 0x4b0b20
 * Signature: undefined FUN_004b0b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_004b0b20(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    return 0x4b;
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    if ((iVar1 == 0x191) && ((*(byte *)(*(int *)(in_ECX + 0x10) + 0xc) & 2) != 0)) {
      return 0x47;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    if (iVar1 == 0xd4) {
      return 0x47;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    if (iVar1 == 0x518) {
      return 0x47;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    if (iVar1 == 0x640) {
      return 0x47;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    if (iVar1 == 0xd9) {
      return 0x47;
    }
  }
  return 0x35;
}


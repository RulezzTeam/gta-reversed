/*
 * Decompiled function
 * Entry address: 0x6819d0
 * Signature: undefined FUN_006819d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int * FUN_006819d0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = 0;
  do {
    if (*(int *)(in_ECX + iVar2 * 4) != 0) {
      piVar4 = *(int **)(in_ECX + iVar2 * 4);
      goto LAB_006819e0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  piVar4 = (int *)0x0;
LAB_006819e0:
  piVar1 = (int *)0x0;
  while (piVar4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar4 + 8))();
    piVar1 = piVar4;
    piVar4 = piVar3;
  }
  return piVar1;
}


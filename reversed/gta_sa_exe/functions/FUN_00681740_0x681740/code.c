/*
 * Decompiled function
 * Entry address: 0x681740
 * Signature: undefined FUN_00681740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

int * FUN_00681740(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = (int *)0x0;
  iVar1 = 0;
  do {
    if (*(int *)(in_ECX + iVar1 * 4) != 0) {
      piVar3 = *(int **)(in_ECX + iVar1 * 4);
      if (piVar3 != (int *)0x0) {
        do {
          if (piVar4 != (int *)0x0) {
            return piVar4;
          }
          iVar1 = (**(code **)(*piVar3 + 0x10))();
          if (iVar1 == param_1) {
            piVar4 = piVar3;
          }
          piVar3 = (int *)(**(code **)(*piVar3 + 8))();
        } while (piVar3 != (int *)0x0);
        if (piVar4 != (int *)0x0) {
          return piVar4;
        }
      }
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  piVar4 = (int *)0x0;
  puVar5 = (undefined4 *)(in_ECX + 0x14);
  iVar1 = 6;
  do {
    piVar3 = (int *)*puVar5;
    while ((piVar3 != (int *)0x0 && (piVar4 == (int *)0x0))) {
      iVar2 = (**(code **)(*piVar3 + 0x10))();
      if (iVar2 == param_1) {
        piVar4 = piVar3;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 8))();
    }
    puVar5 = puVar5 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return piVar4;
}


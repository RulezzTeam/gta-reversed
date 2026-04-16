/*
 * Decompiled function
 * Entry address: 0x681a00
 * Signature: undefined FUN_00681a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int * FUN_00681a00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + param_1 * 4);
  piVar2 = (int *)0x0;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 8))();
    piVar2 = piVar1;
  }
  return piVar2;
}


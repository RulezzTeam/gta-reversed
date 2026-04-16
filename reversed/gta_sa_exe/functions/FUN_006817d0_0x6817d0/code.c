/*
 * Decompiled function
 * Entry address: 0x6817d0
 * Signature: undefined FUN_006817d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_006817d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  piVar2 = *(int **)(in_ECX + param_1 * 4);
  piVar3 = (int *)0x0;
  while ((piVar2 != (int *)0x0 && (piVar3 == (int *)0x0))) {
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (iVar1 == param_2) {
      piVar3 = piVar2;
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 8))();
  }
  return piVar3;
}


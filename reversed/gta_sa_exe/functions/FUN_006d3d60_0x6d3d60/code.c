/*
 * Decompiled function
 * Entry address: 0x6d3d60
 * Signature: undefined FUN_006d3d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_006d3d60(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(in_ECX + 0x460);
  if ((piVar2 != (int *)0x0) && (piVar2[0x14c] == 0x32)) {
    (**(code **)(*piVar2 + 0x48))();
  }
  piVar2 = (int *)(in_ECX + 0x464);
  iVar3 = 8;
  do {
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[0x14c] == 0x32)) {
      (**(code **)(*piVar1 + 0x48))();
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


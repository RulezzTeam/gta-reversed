/*
 * Decompiled function
 * Entry address: 0x5eb6f0
 * Signature: undefined FUN_005eb6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_005eb6f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_3 + 4);
  if (piVar3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_3 + 8) - (int)piVar3 >> 2;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 8) == param_2)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}


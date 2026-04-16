/*
 * Decompiled function
 * Entry address: 0x7c51a0
 * Signature: undefined FUN_007c51a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_007c51a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x10);
  iVar2 = -1;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    while (iVar2 = iVar1, param_2 != *piVar3) {
      piVar3 = piVar3 + 4;
      iVar1 = iVar2 + 1;
      if (*(int *)(param_1 + 4) <= iVar2 + 1) {
        return -1;
      }
    }
  }
  return iVar2;
}


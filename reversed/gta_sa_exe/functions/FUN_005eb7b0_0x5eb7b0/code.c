/*
 * Decompiled function
 * Entry address: 0x5eb7b0
 * Signature: undefined FUN_005eb7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb4c0 @ 0x5eb4c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_005eb7b0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_4 + 4);
  if (piVar3 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_4 + 8) - (int)piVar3 >> 2;
  }
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) {
        cVar2 = FUN_005eb4c0(param_1);
        if (cVar2 != '\0') {
          return iVar1;
        }
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar5);
  }
  return 0;
}


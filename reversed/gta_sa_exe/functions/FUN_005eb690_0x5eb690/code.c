/*
 * Decompiled function
 * Entry address: 0x5eb690
 * Signature: undefined FUN_005eb690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb4c0 @ 0x5eb4c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005eb690(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_4 + 4);
  if (piVar4 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_4 + 8) - (int)piVar4 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if (((*(int *)(*piVar4 + 4) == param_2) && (*(int *)(*piVar4 + 8) == param_3)) &&
         (cVar1 = FUN_005eb4c0(param_1), cVar1 != '\0')) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}


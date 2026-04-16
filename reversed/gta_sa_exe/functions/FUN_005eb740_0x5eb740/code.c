/*
 * Decompiled function
 * Entry address: 0x5eb740
 * Signature: undefined FUN_005eb740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005eb740(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_3 + 4);
  if (piVar4 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_3 + 8) - (int)piVar4 >> 2;
  }
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *piVar4;
      if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 8) == param_2)) {
        puVar2 = *(undefined4 **)(iVar1 + 0x20);
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
        if (*(int *)(iVar1 + 0x24) - (int)puVar2 >> 2 == 0) {
          return 0;
        }
        return *puVar2;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar3);
  }
  return 0;
}


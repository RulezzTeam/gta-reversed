/*
 * Decompiled function
 * Entry address: 0x5ec740
 * Signature: undefined FUN_005ec740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ec5b0 @ 0x5ec5b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005ec740(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 != (int *)0x0) {
    piVar5 = *(int **)(param_3 + 4);
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_3 + 8) - (int)piVar5 >> 2;
    }
    iVar6 = 0;
    if (0 < iVar3) {
      while (piVar1 = (int *)*piVar5, piVar1 != param_2) {
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
        if (iVar3 <= iVar6) {
          return 0;
        }
      }
      if (piVar1 != (int *)0x0) {
        FUN_005ec5b0(param_1);
        if (piVar1[8] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = piVar1[9] - piVar1[8] >> 2;
        }
        if (piVar1[4] == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = piVar1[5] - piVar1[4] >> 2;
        }
        if (iVar6 + iVar3 == 0) {
          piVar5 = *(int **)(param_3 + 4);
          piVar2 = *(int **)(param_3 + 8);
          if (piVar5 != piVar2) {
            while ((int *)*piVar5 != piVar1) {
              piVar5 = piVar5 + 1;
              if (piVar5 == *(int **)(param_3 + 8)) {
                (**(code **)(*piVar1 + 4))(1);
                return 1;
              }
            }
            piVar4 = piVar5 + 1;
            if (piVar4 != piVar2) {
              iVar3 = (int)piVar5 - (int)piVar4;
              do {
                *(int *)(iVar3 + (int)piVar4) = *piVar4;
                piVar4 = piVar4 + 1;
              } while (piVar4 != piVar2);
            }
            *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + -4;
          }
          (**(code **)(*piVar1 + 4))(1);
        }
        return 1;
      }
    }
  }
  return 0;
}


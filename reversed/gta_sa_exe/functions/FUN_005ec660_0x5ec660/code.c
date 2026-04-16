/*
 * Decompiled function
 * Entry address: 0x5ec660
 * Signature: undefined FUN_005ec660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005ec660(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 != (int *)0x0) {
    piVar5 = *(int **)(param_3 + 4);
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_3 + 8) - (int)piVar5 >> 2;
    }
    iVar7 = 0;
    if (0 < iVar3) {
      while (piVar1 = (int *)*piVar5, piVar1 != param_2) {
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        if (iVar3 <= iVar7) {
          return 0;
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(param_1);
        if (piVar1[8] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = piVar1[9] - piVar1[8] >> 2;
        }
        if (piVar1[4] == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar1[5] - piVar1[4] >> 2;
        }
        if (iVar7 + iVar3 == 0) {
          puVar6 = *(undefined4 **)(param_3 + 4);
          puVar2 = *(undefined4 **)(param_3 + 8);
          if (puVar6 != puVar2) {
            while ((int *)*puVar6 != piVar1) {
              puVar6 = puVar6 + 1;
              if (puVar6 == *(undefined4 **)(param_3 + 8)) {
                (**(code **)(*piVar1 + 4))(1);
                return 1;
              }
            }
            puVar4 = puVar6 + 1;
            if (puVar4 != puVar2) {
              iVar3 = (int)puVar6 - (int)puVar4;
              do {
                *(undefined4 *)(iVar3 + (int)puVar4) = *puVar4;
                puVar4 = puVar4 + 1;
              } while (puVar4 != puVar2);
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


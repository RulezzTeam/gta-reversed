/*
 * Decompiled function
 * Entry address: 0x8067b0
 * Signature: undefined FUN_008067b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008067b0 @ 0x8067b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_008067b0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 auStack_28 [10];
  
  piVar6 = param_1;
  iVar2 = param_1[1];
  if (iVar2 != param_2) {
    iVar14 = *param_1;
    param_1 = (int *)0x20;
    iVar8 = iVar2 * 0x28;
    iVar7 = param_2 * 0x28;
    iVar9 = *(int *)(*(int *)(iVar14 + 8) + 8 + iVar8);
    puVar12 = *(undefined4 **)(iVar7 + 8 + *(int *)(iVar14 + 8));
    iVar14 = iVar9 - (int)puVar12;
    puVar10 = puVar12;
    do {
      uVar3 = *(undefined4 *)(iVar14 + (int)puVar10);
      *(undefined4 *)(iVar14 + -4 + (int)(puVar10 + 1)) = *puVar10;
      *puVar10 = uVar3;
      param_1 = (int *)((int)param_1 + -1);
      puVar10 = puVar10 + 1;
    } while (param_1 != (int *)0x0);
    *(undefined4 **)(*(int *)(*piVar6 + 8) + 8 + iVar8) = puVar12;
    *(int *)(*(int *)(*piVar6 + 8) + 8 + iVar7) = iVar9;
    puVar12 = *(undefined4 **)(*(int *)(*piVar6 + 8) + 0x1c + iVar8);
    puVar10 = *(undefined4 **)(iVar7 + 0x1c + *(int *)(*piVar6 + 8));
    uVar3 = *puVar12;
    uVar4 = puVar12[1];
    uVar5 = puVar12[2];
    *puVar12 = *puVar10;
    puVar12[1] = puVar10[1];
    puVar12[2] = puVar10[2];
    *puVar10 = uVar3;
    puVar10[1] = uVar4;
    puVar10[2] = uVar5;
    *(undefined4 **)(*(int *)(*piVar6 + 8) + 0x1c + iVar8) = puVar10;
    *(undefined4 **)(*(int *)(*piVar6 + 8) + 0x1c + iVar7) = puVar12;
    iVar14 = *(int *)(*piVar6 + 8);
    puVar12 = (undefined4 *)(iVar14 + iVar8);
    puVar10 = puVar12;
    puVar15 = auStack_28;
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    }
    uVar11 = 0;
    puVar10 = (undefined4 *)(iVar7 + iVar14);
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar12 = auStack_28;
    puVar10 = (undefined4 *)(*(int *)(*piVar6 + 8) + iVar7);
    for (iVar14 = 10; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar10 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar14 = *piVar6;
    if (*(int *)(iVar14 + 4) != 0) {
      param_1 = (int *)0x0;
      do {
        iVar14 = *(int *)(iVar14 + 8) + (int)param_1;
        uVar13 = 0;
        if (*(int *)(iVar14 + 4) != 0) {
          do {
            piVar1 = (int *)(*(int *)(iVar14 + 8) + uVar13 * 4);
            iVar9 = *(int *)(*(int *)(iVar14 + 8) + uVar13 * 4);
            if (iVar9 == iVar2) {
              *piVar1 = param_2;
            }
            else if (iVar9 == param_2) {
              *piVar1 = iVar2;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(iVar14 + 4));
        }
        iVar14 = *piVar6;
        uVar11 = uVar11 + 1;
        param_1 = (int *)((int)param_1 + 0x28);
      } while (uVar11 < *(uint *)(iVar14 + 4));
    }
  }
  iVar2 = *(int *)(*piVar6 + 8) + piVar6[1] * 0x28;
  piVar6[1] = piVar6[1] + 1;
  if ((*(int *)(iVar2 + 4) != 0) && (uVar11 = 0, *(int *)(iVar2 + 4) != 0)) {
    do {
      iVar14 = *(int *)(*(int *)(iVar2 + 8) + uVar11 * 4);
      if ((iVar14 != -1) &&
         (iVar9 = *(int *)(*piVar6 + 8) + iVar14 * 0x28, iVar7 = *(int *)(iVar9 + 0x1c),
         *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1, piVar1 = *(int **)(iVar9 + 0x1c),
         *piVar1 == piVar1[1])) {
        FUN_008067b0(piVar6,iVar14);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(iVar2 + 4));
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x78721d
 * Signature: undefined FUN_0078721d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * TYPE: uint * | uint
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

bool FUN_0078721d(uint *param_1,int param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  bool bVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  int *piStack_20;
  uint uStack_18;
  int iStack_14;
  uint uStack_8;
  
  puVar6 = param_1;
  iVar7 = FUN_00785569();
  if (iVar7 == 0) {
    return true;
  }
  iVar7 = *(int *)(in_ECX + 0x14);
  piVar10 = *(int **)(iVar7 + *(int *)param_1[4] * 4);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 1) == 0) {
    return true;
  }
  uVar12 = *param_1 & 0xffffff;
  if (param_2 != 0) {
    iStack_28 = -1;
    dVar4 = 0.0;
    uStack_8 = 0;
    iStack_14 = 0;
    uStack_24 = 0;
    if (uVar12 != 0) {
      piVar9 = (int *)param_1[2];
      piStack_20 = piVar9 + uVar12;
      do {
        iVar2 = *(int *)(*(int *)(iVar7 + *piStack_20 * 4) + 0x1c);
        iVar3 = *(int *)(*(int *)(iVar7 + *piVar9 * 4) + 0x1c);
        piVar14 = *(int **)(iVar7 + iVar2 * 4);
        piVar8 = *(int **)(iVar7 + iVar3 * 4);
        if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 0x80) == 0) ||
           (piVar8[1] != -1)) {
          bVar17 = false;
        }
        else {
          bVar17 = true;
        }
        if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar14 * 4) + 4) & 0x80) == 0) ||
           (piVar14[1] != -1)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((bVar17) && (*(double *)(piVar8 + 4) == 0.0)) ||
           ((bVar5 && (*(double *)(piVar14 + 4) == 0.0)))) {
LAB_00787344:
          uStack_8 = uStack_8 + 1;
        }
        else {
          if (bVar17) {
            if (bVar5) {
              dVar4 = *(double *)(piVar14 + 4) * *(double *)(piVar8 + 4) + dVar4;
              goto LAB_00787344;
            }
            dVar1 = *(double *)(piVar8 + 4);
          }
          else {
            if (!bVar5) break;
            dVar1 = *(double *)(piVar14 + 4);
            iVar2 = iVar3;
          }
          if (dVar1 != 1.0) break;
          iStack_14 = iStack_14 + 1;
          iStack_28 = iVar2;
        }
        uStack_24 = uStack_24 + 1;
        piStack_20 = piStack_20 + 1;
        piVar9 = piVar9 + 1;
      } while (uStack_24 < uVar12);
      if (((iStack_14 == 1) && (uVar12 - 1 == uStack_8)) && (dVar4 == 0.0)) {
        *param_1 = 0;
        goto LAB_007873b5;
      }
    }
    if (uVar12 == uStack_8) {
      *param_1 = 0;
      iStack_28 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,dVar4);
      piVar10[7] = iStack_28;
      piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + iStack_28 * 4);
LAB_007873b5:
      piVar10[7] = iStack_28;
      return false;
    }
  }
  uStack_8 = 0;
  bVar17 = false;
  if (uVar12 != 0) {
    piVar9 = (int *)param_1[2];
    piVar10 = piVar9 + uVar12;
    uStack_2c = uVar12;
    do {
      piVar14 = *(int **)(iVar7 + *piVar10 * 4);
      piVar8 = *(int **)(iVar7 + *piVar9 * 4);
      if (param_2 != 0) {
        piVar8 = *(int **)(iVar7 + piVar8[7] * 4);
        piVar14 = *(int **)(iVar7 + piVar14[7] * 4);
      }
      if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 0x80) == 0) ||
           (piVar8[1] != -1)) || (*(double *)(piVar8 + 4) != 0.0)) &&
         ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar14 * 4) + 4) & 0x80) == 0 ||
           (piVar14[1] != -1)) || (*(double *)(piVar14 + 4) != 0.0)))) {
        uStack_8 = uStack_8 + 1;
      }
      piVar10 = piVar10 + 1;
      piVar9 = piVar9 + 1;
      uStack_2c = uStack_2c - 1;
    } while (uStack_2c != 0);
    if ((uStack_8 < uVar12) && ((uStack_8 == 1 || ((*(byte *)(in_ECX + 0x90) & 6) == 0)))) {
      if (uStack_8 == 0) {
        *param_1 = 0;
        return false;
      }
      iVar7 = uVar12 << 2;
      uStack_8 = 0;
      uStack_18 = 0;
      iStack_28 = iVar7;
      do {
        uVar11 = param_1[2];
        iVar2 = *(int *)(uVar11 + uStack_18 * 4);
        iVar3 = *(int *)(in_ECX + 0x14);
        iVar13 = *(int *)(uVar11 + iVar7);
        piVar10 = *(int **)(iVar3 + iVar2 * 4);
        if (param_2 != 0) {
          piVar10 = *(int **)(iVar3 + piVar10[7] * 4);
          iVar13 = *(int *)(*(int *)(iVar3 + iVar13 * 4) + 0x1c);
        }
        piVar9 = *(int **)(iVar3 + iVar13 * 4);
        if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 0x80) == 0) ||
             (piVar10[1] != -1)) || (*(double *)(piVar10 + 4) != 0.0)) &&
           ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 4) & 0x80) == 0 ||
             (piVar9[1] != -1)) || (*(double *)(piVar9 + 4) != 0.0)))) {
          *(int *)(uVar11 + uStack_8 * 4) = iVar2;
          uStack_8 = uStack_8 + 1;
          *(undefined4 *)(param_1[2] + iStack_28) = *(undefined4 *)(param_1[2] + iVar7);
          iStack_28 = iStack_28 + 4;
        }
        uStack_18 = uStack_18 + 1;
        iVar7 = iVar7 + 4;
      } while (uStack_18 < uVar12);
      puVar15 = (undefined4 *)(uVar12 * 4 + param_1[2]);
      puVar16 = (undefined4 *)(uStack_8 * 4 + param_1[2]);
      for (uVar11 = uStack_8 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      if (uStack_8 == 1) {
        uVar11 = 0x25000001;
      }
      else {
        uVar11 = uStack_8 & 0xffffff | 0x30000000;
      }
      *param_1 = uVar11;
      param_1[1] = uStack_8 * 2;
      bVar17 = uVar12 != uStack_8;
      param_1[3] = 1;
      uVar12 = uStack_8;
    }
  }
  if ((uVar12 < 2) || ((uVar12 == 2 && ((*(byte *)(in_ECX + 0x90) & 0x20) == 0)))) {
    param_1 = (uint *)0x0;
    if (uVar12 != 0) {
      uStack_18 = uVar12 << 2;
      do {
        if (param_2 == 0) {
          piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar6[2] + (int)param_1 * 4) * 4);
          piVar9 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar6[2] + uStack_18) * 4);
        }
        else {
          iVar7 = *(int *)(in_ECX + 0x14);
          piVar10 = *(int **)(iVar7 + *(int *)(*(int *)(iVar7 + *(int *)(puVar6[2] +
                                                                        (int)param_1 * 4) * 4) +
                                              0x1c) * 4);
          piVar9 = *(int **)(iVar7 + *(int *)(*(int *)(iVar7 + *(int *)(puVar6[2] + uStack_18) * 4)
                                             + 0x1c) * 4);
        }
        if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 0x80) == 0) ||
             (piVar10[1] != -1)) || (*(double *)(piVar10 + 4) != 1.0)) &&
           ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 4) & 0x80) == 0 ||
             (piVar9[1] != -1)) || (*(double *)(piVar9 + 4) != 1.0)))) break;
        param_1 = (uint *)((int)param_1 + 1);
        uStack_18 = uStack_18 + 4;
      } while (param_1 < uVar12);
    }
    if (param_1 == (uint *)uVar12) {
      param_1 = (uint *)0x0;
      if (uVar12 != 0) {
        iStack_28 = uVar12 << 2;
        do {
          piVar10 = (int *)(puVar6[2] + (int)param_1 * 4);
          if (param_2 == 0) {
            piVar9 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar10 * 4);
          }
          else {
            piVar9 = *(int **)(*(int *)(in_ECX + 0x14) +
                              *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar10 * 4) + 0x1c) * 4)
            ;
          }
          if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 4) & 0x80) != 0) &&
              (piVar9[1] == -1)) && (*(double *)(piVar9 + 4) == 1.0)) {
            *piVar10 = *(int *)(puVar6[2] + iStack_28);
          }
          param_1 = (uint *)((int)param_1 + 1);
          iStack_28 = iStack_28 + 4;
        } while (param_1 < uVar12);
      }
      if (uVar12 == 2) {
        *puVar6 = 0x24000001;
        puVar6[1] = 2;
      }
      else {
        *puVar6 = 0x10000001;
        puVar6[1] = 1;
      }
      bVar17 = true;
    }
  }
  return !bVar17;
}


/*
 * Decompiled function
 * Entry address: 0x80fc30
 * Signature: undefined FUN_0080fc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805890 @ 0x805890 | (global)
 * CALLEE: FUN_008058f0 @ 0x8058f0 | (global)
 * CALLEE: FUN_008103d0 @ 0x8103d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0080fc30(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  puVar9 = param_2;
  iVar1 = param_1;
  iVar13 = 0;
  uVar10 = 0;
  iStack_8 = 0;
  puVar7 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x1c) + 8);
  uVar14 = *puVar7;
  if (uVar14 != 0) {
    iVar15 = 0;
    if (uVar14 == 0) {
      iVar2 = 0;
      goto LAB_0080fc61;
    }
    do {
      iVar2 = puVar7[3] + iVar15;
LAB_0080fc61:
      if ((*(int *)(iVar2 + 4) == 1) || (*(int *)(iVar2 + 4) == 2)) {
        iVar13 = iVar13 + 1;
      }
      uVar10 = uVar10 + 1;
      iVar15 = iVar15 + 0x24;
      iStack_8 = iVar13;
    } while (uVar10 < uVar14);
  }
  uVar14 = 0;
  for (puVar8 = param_2; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[2]) {
    if (param_2 != puVar8) {
      puVar3 = param_2;
      do {
        if (*(int *)*puVar3 == *(int *)*puVar8) {
          if (puVar3 != puVar8) goto LAB_0080fca9;
          break;
        }
        puVar3 = (undefined4 *)puVar3[2];
      } while (puVar3 != puVar8);
    }
    uVar14 = uVar14 + 1;
LAB_0080fca9:
  }
  iVar13 = FUN_00805890(0);
  puVar3 = (undefined4 *)FUN_008058f0(0);
  puVar8 = puVar3;
  for (uVar10 = (uint)(iVar13 - (int)puVar3) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  for (uVar10 = iVar13 - (int)puVar3 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined1 *)puVar8 = 0;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  iVar13 = FUN_008058f0(*(int *)(param_1 + 0xc) * 0x1c + 0x14);
  *(int *)(param_1 + 0x14) = iVar13;
  *(undefined2 *)(iVar13 + 2) = *(undefined2 *)(param_1 + 0xc);
  *(int *)(*(int *)(param_1 + 0x14) + 4) = param_1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_2 = (int *)0x0;
  puVar8 = puVar9;
  do {
    if (puVar8 == (undefined4 *)0x0) {
      uStack_c = 0;
      if (*(int *)(param_1 + 4) != 0) {
        iStack_10 = 0;
        do {
          piVar4 = (int *)(*(int *)(param_1 + 8) + iStack_10);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar13 = FUN_008058f0(*(int *)(param_1 + 0xc) << 2);
            piVar4[3] = iVar13;
          }
          iVar13 = FUN_008058f0(*(int *)(param_1 + 0xc) * 4 + 4);
          piVar4[4] = iVar13;
          if (*(int *)(*piVar4 + 0x20) != 0) {
            iVar13 = FUN_008058f0(*(int *)(*piVar4 + 0x20) * 4);
            piVar4[6] = iVar13;
          }
          if (*(int *)(*piVar4 + 0x34) != 0) {
            iVar13 = FUN_008058f0(*(int *)(*piVar4 + 0x34) + 3U & 0xfffffffc);
            piVar4[5] = iVar13;
          }
          uVar11 = 0;
          uVar16 = 0xffffffff;
          puVar7 = *(uint **)(piVar4[7] + 8);
          uVar10 = *puVar7;
          if (uVar10 != 0) {
            uStack_14 = 0;
            do {
              piVar12 = (int *)0x0;
              if (uVar11 < uVar10) {
                piVar5 = (int *)(puVar7[3] + uStack_14);
              }
              else {
                piVar5 = (int *)0x0;
              }
              uVar10 = 0;
              if (uVar14 != 0) {
                do {
                  if (param_2[uVar10 * 2] == *piVar5) {
                    piVar12 = param_2 + uVar10 * 2;
                    goto LAB_0080fe36;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar14);
                piVar12 = (int *)0x0;
              }
LAB_0080fe36:
              *(int **)(piVar4[3] + piVar5[7] * 4) = piVar12;
              *(int *)(piVar4[4] + 4 + piVar5[7] * 4) = piVar5[6];
              uVar16 = uVar16 & piVar5[6];
              uVar11 = uVar11 + 1;
              puVar7 = *(uint **)(piVar4[7] + 8);
              uStack_14 = uStack_14 + 0x24;
              uVar10 = *puVar7;
            } while (uVar11 < uVar10);
          }
          uStack_14 = 0;
          *(uint *)piVar4[4] = uVar16;
          if (*(int *)(*piVar4 + 0x20) != 0) {
            iVar13 = 0;
            do {
              *(undefined4 *)(piVar4[6] + uStack_14 * 4) = 0xffffffff;
              uVar10 = 0;
              if (*(uint *)(param_1 + 0xc) != 0) {
                piVar12 = (int *)piVar4[3];
                do {
                  if (((int *)*piVar12 != (int *)0x0) &&
                     (*(int *)*piVar12 == *(int *)(*(int *)(*piVar4 + 0x24) + iVar13))) {
                    *(uint *)(piVar4[6] + uStack_14 * 4) = uVar10;
                    break;
                  }
                  uVar10 = uVar10 + 1;
                  piVar12 = piVar12 + 1;
                } while (uVar10 < *(uint *)(param_1 + 0xc));
              }
              uStack_14 = uStack_14 + 1;
              iVar13 = iVar13 + 0xc;
            } while (uStack_14 < *(uint *)(*piVar4 + 0x20));
          }
          uStack_c = uStack_c + 1;
          iStack_10 = iStack_10 + 0x28;
        } while (uStack_c < *(uint *)(param_1 + 4));
      }
      if (iStack_8 != 0) {
        uVar6 = FUN_008058f0(iStack_8 * 0xc);
        *(undefined4 *)(param_1 + 0x1c) = uVar6;
      }
      iVar13 = *(int *)(param_1 + 8);
      iVar15 = 0;
      uVar14 = 0;
      puVar7 = *(uint **)(*(int *)(iVar13 + 0x1c) + 8);
      if (*puVar7 != 0) {
        iVar2 = 0;
        param_1 = 0;
        if (*puVar7 == 0) {
          puVar9 = (undefined4 *)0x0;
          goto LAB_0080ff40;
        }
        do {
          puVar9 = (undefined4 *)(puVar7[3] + param_1);
LAB_0080ff40:
          if ((puVar9[1] == 1) || (puVar9[1] == 2)) {
            puVar8 = (undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar2);
            iVar15 = iVar15 + 1;
            iVar2 = iVar2 + 0xc;
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[7];
          }
          uVar14 = uVar14 + 1;
          param_1 = param_1 + 0x24;
          puVar7 = *(uint **)(*(int *)(iVar13 + 0x1c) + 8);
        } while (uVar14 < *puVar7);
      }
      *(int *)(iVar1 + 0x18) = iVar15;
      FUN_008103d0(*(undefined4 *)(iVar1 + 0x1c),iVar15,0xc,0,0,0xffffffff);
      return 0;
    }
    if (puVar9 != puVar8) {
      puVar3 = puVar9;
      do {
        if (*(int *)*puVar3 == *(int *)*puVar8) {
          if (puVar3 != puVar8) goto LAB_0080fd5e;
          break;
        }
        puVar3 = (undefined4 *)puVar3[2];
      } while (puVar3 != puVar8);
    }
    iVar13 = *(int *)*puVar8;
    piVar4 = (int *)FUN_008058f0(8);
    if (param_2 == (int *)0x0) {
      param_2 = piVar4;
    }
    *piVar4 = iVar13;
    piVar4[1] = *(int *)(iVar13 + 8);
LAB_0080fd5e:
    puVar8 = (undefined4 *)puVar8[2];
  } while( true );
}


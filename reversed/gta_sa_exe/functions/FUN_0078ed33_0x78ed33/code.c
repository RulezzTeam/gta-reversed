/*
 * Decompiled function
 * Entry address: 0x78ed33
 * Signature: undefined FUN_0078ed33(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_00788a64 @ 0x788a64 | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_00785557 @ 0x785557 | (global)
 * CALLEE: FUN_00785609 @ 0x785609 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_0078ed33(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint *puVar16;
  int aiStack_ac [4];
  int iStack_9c;
  int aiStack_98 [4];
  int aiStack_88 [4];
  int iStack_78;
  undefined4 *puStack_74;
  int aiStack_70 [4];
  undefined4 uStack_60;
  uint *puStack_5c;
  uint uStack_58;
  int aiStack_54 [4];
  int *piStack_44;
  uint *puStack_40;
  uint uStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  uint uStack_28;
  uint *puStack_24;
  int *piStack_20;
  uint uStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  uVar3 = 0;
  if ((*(byte *)(in_ECX + 0x34) & 8) != 0) {
    return;
  }
  uStack_60 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar9 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar9) + 0x10) = 0;
    } while (uVar3 < *(uint *)(in_ECX + 4));
  }
  uVar3 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
      iVar9 = *piVar6;
      if (*(int *)(in_ECX + 0x4c) != iVar9) {
        iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + iVar9 * 4);
        if ((((*(uint *)(iVar9 + 4) & 2) != 0) && ((*(uint *)(iVar9 + 4) & 0x200) == 0)) &&
           (uVar7 = piVar6[2] + 1, *(uint *)(iVar9 + 0x10) < uVar7)) {
          *(uint *)(iVar9 + 0x10) = uVar7;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 8));
  }
  uVar3 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    piVar6 = *(int **)(in_ECX + 0x10);
    iVar9 = *(int *)(in_ECX + 4);
    do {
      uVar3 = uVar3 + *(int *)(*piVar6 + 0x10);
      piVar6 = piVar6 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  puStack_74 = operator_new(uVar3 << 2);
  if (puStack_74 != (undefined4 *)0x0) {
    puVar11 = puStack_74;
    for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar11 = 0;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    uVar3 = 0;
    iVar9 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar5 = *(int *)(in_ECX + 0x10);
      do {
        iVar5 = *(int *)(iVar5 + uVar3 * 4);
        *(uint *)(iVar5 + 0x1c) = -(uint)(*(int *)(iVar5 + 0x10) != 0) & (uint)(puStack_74 + iVar9);
        iVar5 = *(int *)(in_ECX + 0x10);
        iVar9 = iVar9 + *(int *)(*(int *)(iVar5 + uVar3 * 4) + 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 4));
    }
    uVar3 = 0;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
        if ((*(int *)(in_ECX + 0x4c) != *piVar6) &&
           (iVar9 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar6 * 4) + 0x1c), iVar9 != 0)) {
          puVar12 = (uint *)(iVar9 + piVar6[2] * 4);
          if (*puVar12 < piVar6[3] + 1U) {
            *puVar12 = piVar6[3] + 1U;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 8));
    }
    if ((*(uint *)(in_ECX + 0x90) & 6) == 0) {
      FUN_0078937f();
      piStack_18 = (int *)0x0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          iVar9 = *(int *)(in_ECX + 0x18);
          piStack_14 = *(int **)(iVar9 + (int)piStack_18 * 4);
          if (*piStack_14 == 0x24000001) {
            piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)piStack_14[2] * 4);
            piVar15 = *(int **)(*(int *)(in_ECX + 0x14) + ((int *)piStack_14[2])[1] * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar6 * 4) + 4) & 2) != 0) &&
               ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 2) != 0)) {
              piVar6 = *(int **)(iVar9 + piVar6[0xb] * 4);
              piVar15 = *(int **)(iVar9 + piVar15[0xb] * 4);
              piStack_30 = piVar15;
              piStack_2c = piVar6;
              if (((*piVar6 == 0x25000001) || (iVar9 = FUN_00785569(), iVar9 != 0)) &&
                 ((*piVar15 == 0x25000001 || (iVar9 = FUN_00785569(), iVar9 != 0)))) {
                puStack_40 = (uint *)((uint)piVar15[1] >> 1);
                uVar3 = (uint)piVar6[1] >> 1;
                piStack_10 = (int *)((int)puStack_40 + uVar3);
                if (((int *)((~*(uint *)(in_ECX + 0x90) & 0x20 | 0x40) >> 5) <= piStack_10) &&
                   (piStack_10 < (int *)0x5)) {
                  iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)piVar6[4] * 4);
                  if ((((piStack_18 == *(int **)(iVar9 + 0x38)) &&
                       (piStack_18 == *(int **)(iVar9 + 0x3c))) &&
                      (iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)piVar15[4] * 4),
                      piStack_18 == *(int **)(iVar9 + 0x38))) &&
                     (piStack_18 == *(int **)(iVar9 + 0x3c))) {
                    piStack_20 = (int *)piStack_2c[2];
                    piVar6 = piStack_20;
                    piVar15 = aiStack_70;
                    for (uVar7 = uVar3 & 0x3fffffff; piVar10 = piStack_30, uVar7 != 0;
                        uVar7 = uVar7 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    piStack_44 = (int *)piVar10[2];
                    uStack_3c = (int)puStack_40 << 2;
                    piVar6 = piStack_44;
                    piVar15 = aiStack_70 + uVar3;
                    for (uVar7 = (uint)puStack_40 & 0x3fffffff; piVar10 = piStack_20, uVar7 != 0;
                        uVar7 = uVar7 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    piVar6 = piVar10 + uVar3;
                    piVar15 = aiStack_88;
                    for (uVar7 = uVar3 & 0x3fffffff; piVar10 = piStack_44, uVar7 != 0;
                        uVar7 = uVar7 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; uVar7 = uStack_3c, iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    piVar6 = (int *)((int)piVar10 + uStack_3c);
                    piVar15 = aiStack_88 + uVar3;
                    piStack_34 = (int *)(uVar3 * 4);
                    for (uVar8 = uStack_3c >> 2; piVar13 = piStack_10, piVar10 = piStack_14,
                        uVar8 != 0; uVar8 = uVar8 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    iVar9 = FUN_00788a64(aiStack_70,piVar13,0,0,piVar10,0xffffffff);
                    if ((iVar9 == 0) ||
                       (iVar9 = FUN_00788a64(aiStack_88,piStack_10,0,0,piStack_14,0xffffffff),
                       iVar9 == 0)) {
                      piVar15 = piStack_34;
                      piVar6 = (int *)piStack_2c[2];
                      piVar10 = piVar6;
                      piVar13 = aiStack_54;
                      for (uVar3 = (uint)piStack_34 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar13 = *piVar10;
                        piVar10 = piVar10 + 1;
                        piVar13 = piVar13 + 1;
                      }
                      for (uVar3 = (uint)piVar15 & 3; uVar7 = uStack_3c, uVar3 != 0;
                          uVar3 = uVar3 - 1) {
                        *(char *)piVar13 = (char)*piVar10;
                        piVar10 = (int *)((int)piVar10 + 1);
                        piVar13 = (int *)((int)piVar13 + 1);
                      }
                      piStack_44 = (int *)piStack_30[2];
                      puVar11 = (undefined4 *)((int)piStack_44 + uStack_3c);
                      puVar14 = (undefined4 *)((int)aiStack_54 + (int)piStack_34);
                      for (uVar3 = uStack_3c >> 2; piVar15 = piStack_34, uVar3 != 0;
                          uVar3 = uVar3 - 1) {
                        *puVar14 = *puVar11;
                        puVar11 = puVar11 + 1;
                        puVar14 = puVar14 + 1;
                      }
                      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                        *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
                        puVar11 = (undefined4 *)((int)puVar11 + 1);
                        puVar14 = (undefined4 *)((int)puVar14 + 1);
                      }
                      piVar6 = (int *)((int)piVar6 + (int)piVar15);
                      piVar10 = aiStack_98;
                      for (uVar3 = (uint)piVar15 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (uVar3 = (uint)piVar15 & 3; uVar7 = uStack_3c, uVar3 != 0;
                          uVar3 = uVar3 - 1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar6 = piStack_44;
                      piVar15 = (int *)((int)aiStack_98 + (int)piVar15);
                      for (uVar3 = uStack_3c >> 2; piVar13 = piStack_10, piVar10 = piStack_14,
                          uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar15 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar15 = piVar15 + 1;
                      }
                      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                        *(char *)piVar15 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar15 = (int *)((int)piVar15 + 1);
                      }
                      iVar9 = FUN_00788a64(aiStack_54,piVar13,0,0,piVar10,0xffffffff);
                      if ((iVar9 == 0) ||
                         (iVar9 = FUN_00788a64(aiStack_98,piStack_10,0,0,piStack_14,0xffffffff),
                         iVar9 == 0)) goto LAB_0078f1b0;
                      piStack_34 = (int *)0x1;
                    }
                    else {
                      piStack_34 = (int *)0x0;
                    }
                    pvVar4 = operator_new(0x38);
                    if (pvVar4 == (void *)0x0) {
                      piStack_38 = (int *)0x0;
                    }
                    else {
                      piStack_38 = (int *)FUN_007851ab();
                    }
                    piVar6 = piStack_38;
                    if (piStack_38 == (int *)0x0) goto LAB_0078fa68;
                    iVar9 = FUN_00785202((uint)piStack_10 & 0xffffff | 0x30000000,
                                         (int)piStack_10 * 2,1,0);
                    if ((iVar9 < 0) || (iVar9 = FUN_007854e4(piStack_14), iVar9 < 0))
                    goto LAB_0078f269;
                    *(undefined4 *)piVar6[4] = *(undefined4 *)piStack_14[4];
                    piVar6 = aiStack_70;
                    if (piStack_34 != (int *)0x0) {
                      piVar6 = aiStack_54;
                    }
                    piVar15 = (int *)piStack_38[2];
                    for (uVar3 = (uint)piStack_10 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    piVar6 = aiStack_88;
                    if (piStack_34 != (int *)0x0) {
                      piVar6 = aiStack_98;
                    }
                    piVar15 = (int *)(piStack_38[2] + (int)piStack_10 * 4);
                    for (uVar3 = (uint)piStack_10 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    *(int **)(*(int *)(in_ECX + 0x18) + (int)piStack_18 * 4) = piStack_38;
                    FUN_00784bd1(1);
                    *piStack_2c = 0;
                    *piStack_30 = 0;
                  }
                }
              }
            }
          }
LAB_0078f1b0:
          piStack_18 = (int *)((int)piStack_18 + 1);
        } while (piStack_18 < *(int **)(in_ECX + 0xc));
      }
    }
    FUN_0078937f();
    piStack_18 = (int *)0x0;
    if (*(int *)(in_ECX + 0xc) != 0) {
      do {
        puVar12 = *(uint **)(*(int *)(in_ECX + 0x18) + (int)piStack_18 * 4);
        puStack_40 = puVar12;
        iVar9 = FUN_007855b1();
        if ((((iVar9 != 0) || (iVar9 = FUN_007855c3(), iVar9 != 0)) ||
            (iVar9 = FUN_007855d5(), iVar9 != 0)) &&
           ((iVar9 = FUN_00785545(), iVar9 != 0 || ((*(byte *)(in_ECX + 0x90) & 6) == 0)))) {
          iVar9 = *(int *)(in_ECX + 0x14);
          iStack_9c = **(int **)(iVar9 + *(int *)puVar12[4] * 4);
          uStack_3c = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + iStack_9c * 4) + 0x1c);
          if (uStack_3c != 0) {
            piStack_34 = *(int **)(in_ECX + 0xc);
            piStack_38 = (int *)0x0;
            if (puVar12[1] != 0) {
              piStack_2c = (int *)puVar12[2];
              piStack_20 = (int *)puVar12[1];
              do {
                iVar5 = *piStack_2c;
                while (iVar5 != -1) {
                  piVar6 = *(int **)(iVar9 + iVar5 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar6 * 4) + 4) & 2) != 0) &&
                     (piStack_38 < (int *)(piVar6[0xb] + 1))) {
                    piStack_38 = (int *)(piVar6[0xb] + 1);
                  }
                  iVar5 = piVar6[1];
                }
                piStack_2c = piStack_2c + 1;
                piStack_20 = (int *)((int)piStack_20 + -1);
              } while (piStack_20 != (int *)0x0);
            }
            piStack_44 = piStack_34;
            if (puVar12[3] != 0) {
              piStack_20 = (int *)puVar12[3];
              piVar6 = (int *)puVar12[4];
              do {
                piVar15 = *(int **)(iVar9 + *piVar6 * 4);
                if ((int *)piVar15[0xe] < piStack_44) {
                  piStack_44 = (int *)piVar15[0xe];
                }
                while (piVar15[1] != -1) {
                  piVar15 = *(int **)(iVar9 + piVar15[1] * 4);
                  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 2) != 0)
                     && (piStack_38 < (int *)(piVar15[0xb] + 1))) {
                    piStack_38 = (int *)(piVar15[0xb] + 1);
                  }
                }
                piVar6 = piVar6 + 1;
                piStack_20 = (int *)((int)piStack_20 + -1);
              } while (piStack_20 != (int *)0x0);
            }
            piStack_14 = piStack_38;
LAB_0078f7bb:
            if (piStack_14 < piStack_44) {
              if (piStack_18 == piStack_14) goto LAB_0078f7b5;
              puStack_5c = *(uint **)(*(int *)(in_ECX + 0x18) + (int)piStack_14 * 4);
              puStack_c = puStack_5c;
              puVar12 = puStack_40;
              if (piStack_18 < piStack_14) {
                puStack_c = puStack_40;
                puVar12 = puStack_5c;
              }
              puStack_24 = puVar12;
              if (((*puStack_c ^ *puVar12) & 0xff000000) != 0) goto LAB_0078f7b5;
              piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puStack_c[4] * 4);
              puVar11 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + *(int *)puVar12[4] * 4);
              piStack_10 = (int *)*puVar11;
              if ((piStack_10 != (int *)*piVar6) || (puVar11[1] != piVar6[1])) goto LAB_0078f7b5;
              iStack_78 = puStack_c[1] + puVar12[1];
              piStack_30 = (int *)puStack_c[3];
              uStack_28 = puVar12[3];
              uStack_1c = (int)piStack_30 + uStack_28;
              if (4 < uStack_1c) goto LAB_0078f7b5;
              piStack_2c = (int *)puVar11[2];
              piStack_20 = (int *)piVar6[2];
              if ((piStack_2c != piStack_20) &&
                 ((((*(byte *)(in_ECX + 0x90) & 6) != 0 ||
                   ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + (int)piStack_10 * 4) + 4) & 0x10)
                    != 0)) ||
                  (4 < (uint)(*(int *)(uStack_3c + (int)piStack_20 * 4) +
                             *(int *)(uStack_3c + (int)piStack_2c * 4)))))) goto LAB_0078f7b5;
              piStack_8 = piStack_18;
              if (piStack_14 <= piStack_18) {
                piStack_8 = piStack_14;
              }
              iVar9 = FUN_00785545();
              if ((iVar9 == 0) && (iVar9 = FUN_00785557(), iVar9 == 0)) {
                iVar9 = FUN_007855b1();
                piVar15 = piStack_8;
                puVar12 = puStack_c;
                piVar6 = piStack_30;
                if (iVar9 == 0) {
                  iVar9 = FUN_007855c3();
                  piVar6 = piStack_30;
                  if (iVar9 == 0) {
                    iVar9 = FUN_007855d5();
                    piVar15 = piStack_30;
                    piVar6 = piStack_34;
                    if (iVar9 != 0) {
                      iVar9 = (int)piStack_30 * 4;
                      piVar6 = (int *)puStack_c[2];
                      piVar10 = aiStack_54;
                      for (uVar3 = (uint)piStack_30 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piStack_10 = (int *)puStack_24[2];
                      piVar6 = piStack_10;
                      piVar10 = aiStack_54 + (int)piVar15;
                      for (uVar3 = uStack_28 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar6 = (int *)(puStack_c[2] + iVar9);
                      piVar10 = aiStack_70;
                      for (uVar3 = (uint)piVar15 & 0x3fffffff; piVar13 = piStack_10, uVar3 != 0;
                          uVar3 = uVar3 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar6 = piVar13 + uStack_28;
                      piVar10 = aiStack_70 + (int)piVar15;
                      for (uVar3 = uStack_28 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      uVar3 = puStack_c[2];
                      for (iVar9 = 0; piVar13 = piStack_8, puVar12 = puStack_c, iVar9 != 0;
                          iVar9 = iVar9 + -1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar6 = (int *)(uVar3 + (int)piStack_30 * 8);
                      piVar10 = aiStack_ac;
                      for (uVar7 = (uint)piVar15 & 0x3fffffff; uVar3 = uStack_28, uVar7 != 0;
                          uVar7 = uVar7 - 1) {
                        *piVar10 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *(char *)piVar10 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar6 = piStack_10 + uVar3 * 2;
                      piVar15 = aiStack_ac + (int)piVar15;
                      for (uVar7 = uVar3 & 0x3fffffff; uVar3 = uStack_1c, uVar7 != 0;
                          uVar7 = uVar7 - 1) {
                        *piVar15 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar15 = piVar15 + 1;
                      }
                      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *(char *)piVar15 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar15 = (int *)((int)piVar15 + 1);
                      }
                      iVar5 = FUN_00788a64(aiStack_54,uVar3,0,0,puVar12,piVar13);
                      uStack_58 = FUN_00788a64(aiStack_70,uStack_1c,0,0,puStack_c,piStack_8);
                      iVar9 = FUN_00788a64(aiStack_ac,uStack_1c,0,0,puStack_c,piStack_8);
                      piVar6 = piStack_34;
                      if ((iVar5 != 0) && (uStack_58 != 0)) goto LAB_0078f71c;
                    }
                  }
                  else {
                    uVar3 = (int)piStack_30 * 4;
                    piVar15 = (int *)puStack_c[2];
                    piVar10 = aiStack_54;
                    for (uVar7 = (uint)piStack_30 & 0x3fffffff; puVar12 = puStack_24, uVar7 != 0;
                        uVar7 = uVar7 - 1) {
                      *piVar10 = *piVar15;
                      piVar15 = piVar15 + 1;
                      piVar10 = piVar10 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar10 = (char)*piVar15;
                      piVar15 = (int *)((int)piVar15 + 1);
                      piVar10 = (int *)((int)piVar10 + 1);
                    }
                    piStack_10 = (int *)puVar12[2];
                    piVar15 = piStack_10;
                    piVar10 = aiStack_54 + (int)piStack_30;
                    piStack_30 = (int *)(uStack_28 << 2);
                    for (uVar7 = uStack_28 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
                      *piVar10 = *piVar15;
                      piVar15 = piVar15 + 1;
                      piVar10 = piVar10 + 1;
                    }
                    uVar7 = puStack_c[2];
                    for (iVar9 = 0; piVar13 = piStack_8, puVar12 = puStack_c, iVar9 != 0;
                        iVar9 = iVar9 + -1) {
                      *(char *)piVar10 = (char)*piVar15;
                      piVar15 = (int *)((int)piVar15 + 1);
                      piVar10 = (int *)((int)piVar10 + 1);
                    }
                    piVar15 = (int *)(uVar7 + uVar3);
                    piVar10 = aiStack_70;
                    for (uVar8 = (uint)piVar6 & 0x3fffffff; piVar2 = piStack_10, uVar8 != 0;
                        uVar8 = uVar8 - 1) {
                      *piVar10 = *piVar15;
                      piVar15 = piVar15 + 1;
                      piVar10 = piVar10 + 1;
                    }
                    for (iVar9 = 0; piVar1 = piStack_30, iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar10 = (char)*piVar15;
                      piVar15 = (int *)((int)piVar15 + 1);
                      piVar10 = (int *)((int)piVar10 + 1);
                    }
                    piVar15 = (int *)((int)piVar2 + (int)piStack_30);
                    piVar6 = aiStack_70 + (int)piVar6;
                    uStack_58 = uVar3;
                    for (uVar7 = (uint)piStack_30 >> 2; uVar3 = uStack_1c, uVar7 != 0;
                        uVar7 = uVar7 - 1) {
                      *piVar6 = *piVar15;
                      piVar15 = piVar15 + 1;
                      piVar6 = piVar6 + 1;
                    }
                    for (uVar7 = (uint)piVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                      *(char *)piVar6 = (char)*piVar15;
                      piVar15 = (int *)((int)piVar15 + 1);
                      piVar6 = (int *)((int)piVar6 + 1);
                    }
                    iVar9 = FUN_00788a64(aiStack_54,uVar3,0,0,puVar12,piVar13);
                    iVar5 = FUN_00788a64(aiStack_70,uStack_1c,0,0,puStack_c,piStack_8);
                    if ((iVar9 != 0) && (iVar5 != 0)) goto LAB_0078f776;
                    iVar9 = FUN_00785609();
                    uVar3 = uStack_58;
                    piVar6 = piStack_34;
                    if (iVar9 != 0) {
                      piVar6 = (int *)puStack_c[2];
                      piVar15 = aiStack_98;
                      for (uVar7 = uStack_58 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                        *piVar15 = *piVar6;
                        piVar6 = piVar6 + 1;
                        piVar15 = piVar15 + 1;
                      }
                      for (uVar7 = uVar3 & 3; piVar10 = piStack_30, uVar7 != 0; uVar7 = uVar7 - 1) {
                        *(char *)piVar15 = (char)*piVar6;
                        piVar6 = (int *)((int)piVar6 + 1);
                        piVar15 = (int *)((int)piVar15 + 1);
                      }
                      piStack_10 = (int *)puStack_24[2];
                      puVar11 = (undefined4 *)((int)piStack_10 + (int)piStack_30);
                      puVar14 = (undefined4 *)((int)aiStack_98 + uVar3);
                      for (uVar7 = (uint)piStack_30 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                        *puVar14 = *puVar11;
                        puVar11 = puVar11 + 1;
                        puVar14 = puVar14 + 1;
                      }
                      uVar7 = puStack_c[2];
                      for (uVar8 = (uint)piVar10 & 3; piVar6 = piStack_8, puVar12 = puStack_c,
                          uVar8 != 0; uVar8 = uVar8 - 1) {
                        *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
                        puVar11 = (undefined4 *)((int)puVar11 + 1);
                        puVar14 = (undefined4 *)((int)puVar14 + 1);
                      }
                      piVar15 = (int *)(uVar7 + uVar3);
                      piVar10 = aiStack_88;
                      for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                        *piVar10 = *piVar15;
                        piVar15 = piVar15 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (uVar7 = uVar3 & 3; piVar13 = piStack_30, uVar7 != 0; uVar7 = uVar7 - 1) {
                        *(char *)piVar10 = (char)*piVar15;
                        piVar15 = (int *)((int)piVar15 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      piVar15 = piStack_10;
                      piVar10 = (int *)((int)aiStack_88 + uVar3);
                      for (uVar7 = (uint)piStack_30 >> 2; uVar3 = uStack_1c, uVar7 != 0;
                          uVar7 = uVar7 - 1) {
                        *piVar10 = *piVar15;
                        piVar15 = piVar15 + 1;
                        piVar10 = piVar10 + 1;
                      }
                      for (uVar7 = (uint)piVar13 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                        *(char *)piVar10 = (char)*piVar15;
                        piVar15 = (int *)((int)piVar15 + 1);
                        piVar10 = (int *)((int)piVar10 + 1);
                      }
                      iVar9 = FUN_00788a64(aiStack_98,uVar3,0,0,puVar12,piVar6);
                      iVar5 = FUN_00788a64(aiStack_88,uStack_1c,0,0,puStack_c,piStack_8);
                      piVar6 = piStack_34;
                      if ((iVar9 != 0) && (iVar5 != 0)) {
                        uStack_28 = 1;
                        goto LAB_0078f77a;
                      }
                    }
                  }
                }
                else {
                  piVar10 = (int *)puStack_c[2];
                  piVar13 = aiStack_54;
                  for (uVar3 = (uint)piStack_30 & 0x3fffffff; puVar16 = puStack_24, uVar3 != 0;
                      uVar3 = uVar3 - 1) {
                    *piVar13 = *piVar10;
                    piVar10 = piVar10 + 1;
                    piVar13 = piVar13 + 1;
                  }
                  for (iVar9 = 0; uVar3 = uStack_1c, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *(char *)piVar13 = (char)*piVar10;
                    piVar10 = (int *)((int)piVar10 + 1);
                    piVar13 = (int *)((int)piVar13 + 1);
                  }
                  piVar10 = (int *)puVar16[2];
                  piVar6 = aiStack_54 + (int)piVar6;
                  for (uVar7 = uStack_28; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *piVar6 = *piVar10;
                    piVar10 = piVar10 + 1;
                    piVar6 = piVar6 + 1;
                  }
                  iVar9 = FUN_00788a64(aiStack_54,uVar3,0,0,puVar12,piVar15);
LAB_0078f71c:
                  piVar6 = piStack_34;
                  if (iVar9 != 0) goto LAB_0078f776;
                }
LAB_0078f7b0:
                while (piVar6 < *(int **)(in_ECX + 0xc)) {
                  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
                  if (*(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0xc) * 4) != 0) {
                    FUN_00784bd1(1);
                  }
                }
                goto LAB_0078f7b5;
              }
              piVar13 = piStack_30;
              piStack_10 = (int *)puVar12[2];
              piVar15 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_10 * 4);
              piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puStack_c[2] * 4);
              piVar6 = piStack_34;
              if (((*piVar15 != *piVar10) || (piVar15[1] != piVar10[1])) ||
                 (piVar15[2] != piVar10[2])) goto LAB_0078f7b0;
              piVar6 = (int *)puStack_c[2];
              piVar15 = aiStack_54;
              for (uVar3 = (uint)piStack_30 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                *piVar15 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar15 = piVar15 + 1;
              }
              for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                *(char *)piVar15 = (char)*piVar6;
                piVar6 = (int *)((int)piVar6 + 1);
                piVar15 = (int *)((int)piVar15 + 1);
              }
              piVar6 = piStack_10;
              piVar15 = aiStack_54 + (int)piVar13;
              for (uVar3 = uStack_28; uVar3 != 0; uVar3 = uVar3 - 1) {
                *piVar15 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar15 = piVar15 + 1;
              }
LAB_0078f776:
              uStack_28 = 0;
LAB_0078f77a:
              if ((piStack_2c != piStack_20) &&
                 (piVar6 = piStack_34,
                 4 < (uint)(*(int *)(uStack_3c + (int)piStack_20 * 4) +
                           *(int *)(uStack_3c + (int)piStack_2c * 4)))) goto LAB_0078f7b0;
              pvVar4 = operator_new(0x38);
              if (pvVar4 == (void *)0x0) {
                piStack_8 = (int *)0x0;
              }
              else {
                piStack_8 = (int *)FUN_007851ab();
              }
              puVar12 = puStack_24;
              if (piStack_8 == (int *)0x0) break;
              iVar9 = FUN_00785202((*puStack_24 ^ uStack_1c) & 0xffffff ^ *puStack_24,iStack_78,
                                   uStack_1c,0);
              if ((-1 < iVar9) && (iVar9 = FUN_007854e4(puVar12), -1 < iVar9)) {
                if (piStack_2c != piStack_20) {
                  uVar3 = 0;
                  if (*(int *)(in_ECX + 8) != 0) {
                    do {
                      piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
                      if ((iStack_9c == *piVar6) && (piStack_2c == (int *)piVar6[2])) {
                        piVar6[2] = (int)piStack_20;
                        piVar6[3] = piVar6[3] + *(int *)(uStack_3c + (int)piStack_20 * 4);
                      }
                      uVar3 = uVar3 + 1;
                    } while (uVar3 < *(uint *)(in_ECX + 8));
                  }
                  piVar6 = (int *)(uStack_3c + (int)piStack_20 * 4);
                  piVar15 = (int *)(uStack_3c + (int)piStack_2c * 4);
                  *piVar6 = *piVar6 + *piVar15;
                  *piVar15 = 0;
                }
                puVar11 = (undefined4 *)puStack_c[4];
                puVar14 = (undefined4 *)piStack_8[4];
                for (uVar3 = puStack_c[3] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                  *puVar14 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                puVar11 = (undefined4 *)puStack_24[4];
                puVar14 = (undefined4 *)(piStack_8[4] + puStack_c[3] * 4);
                for (uVar3 = puStack_24[3] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                  *puVar14 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar14 = puVar14 + 1;
                }
                for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                  puVar14 = (undefined4 *)((int)puVar14 + 1);
                }
                iVar9 = FUN_007855b1();
                if (iVar9 != 0) {
                  piVar6 = aiStack_54;
                  piVar15 = (int *)piStack_8[2];
                  for (uVar3 = uStack_1c; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *piVar15 = *piVar6;
                    piVar6 = piVar6 + 1;
                    piVar15 = piVar15 + 1;
                  }
                }
                iVar9 = FUN_007855c3();
                if (iVar9 == 0) {
                  iVar9 = FUN_007855d5();
                  if (iVar9 != 0) {
                    piVar6 = aiStack_54;
                    piVar15 = (int *)piStack_8[2];
                    for (uVar3 = uStack_1c & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    piVar6 = aiStack_70;
                    piVar15 = (int *)(piStack_8[2] + uStack_1c * 4);
                    for (uVar3 = uStack_1c & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *piVar15 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar15 = piVar15 + 1;
                    }
                    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                      *(char *)piVar15 = (char)*piVar6;
                      piVar6 = (int *)((int)piVar6 + 1);
                      piVar15 = (int *)((int)piVar15 + 1);
                    }
                    uVar3 = uStack_1c << 2;
                    piVar6 = aiStack_ac;
                    piVar15 = (int *)(piStack_8[2] + uStack_1c * 8);
                    goto LAB_0078f973;
                  }
                }
                else {
                  piVar6 = aiStack_54;
                  if (uStack_28 != 0) {
                    piVar6 = aiStack_98;
                  }
                  uVar3 = uStack_1c * 4;
                  piVar15 = (int *)piStack_8[2];
                  for (uVar7 = uStack_1c & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *piVar15 = *piVar6;
                    piVar6 = piVar6 + 1;
                    piVar15 = piVar15 + 1;
                  }
                  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *(char *)piVar15 = (char)*piVar6;
                    piVar6 = (int *)((int)piVar6 + 1);
                    piVar15 = (int *)((int)piVar15 + 1);
                  }
                  piVar6 = aiStack_70;
                  if (uStack_28 != 0) {
                    piVar6 = aiStack_88;
                  }
                  piVar15 = (int *)(piStack_8[2] + uVar3);
LAB_0078f973:
                  for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *piVar15 = *piVar6;
                    piVar6 = piVar6 + 1;
                    piVar15 = piVar15 + 1;
                  }
                  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *(char *)piVar15 = (char)*piVar6;
                    piVar6 = (int *)((int)piVar6 + 1);
                    piVar15 = (int *)((int)piVar15 + 1);
                  }
                }
                if (puStack_5c != (uint *)0x0) {
                  FUN_00784bd1(1);
                }
                uStack_3c = (int)piStack_14 * 4;
                *(int **)(uStack_3c + *(int *)(in_ECX + 0x18)) = piStack_8;
                *puStack_40 = 0;
                puStack_40[1] = 0;
                puStack_40[3] = 0;
                if (piStack_34 < *(int **)(in_ECX + 0xc)) {
                  puStack_5c = (uint *)((int)*(int **)(in_ECX + 0xc) - (int)piStack_34);
                  piStack_20 = (int *)((int)puStack_5c * 4);
                  puStack_40 = operator_new((uint)piStack_20);
                  if (puStack_40 != (uint *)0x0) {
                    puVar12 = (uint *)(*(int *)(in_ECX + 0x18) + (int)piStack_34 * 4);
                    puVar16 = puStack_40;
                    for (uVar3 = (uint)piStack_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *puVar16 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar16 = puVar16 + 1;
                    }
                    for (uVar3 = (uint)piStack_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *(char *)puVar16 = (char)*puVar12;
                      puVar12 = (uint *)((int)puVar12 + 1);
                      puVar16 = (uint *)((int)puVar16 + 1);
                    }
                    _memmove((void *)(*(int *)(in_ECX + 0x18) +
                                     (int)((int)puStack_5c + (int)piStack_14) * 4),
                             (void *)(uStack_3c + *(int *)(in_ECX + 0x18)),
                             ((int)piStack_34 - (int)piStack_14) * 4);
                    puVar12 = puStack_40;
                    puVar16 = (uint *)(*(int *)(in_ECX + 0x18) + uStack_3c);
                    for (uVar3 = (uint)piStack_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *puVar16 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar16 = puVar16 + 1;
                    }
                    for (uVar3 = (uint)piStack_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                      *(char *)puVar16 = (char)*puVar12;
                      puVar12 = (uint *)((int)puVar12 + 1);
                      puVar16 = (uint *)((int)puVar16 + 1);
                    }
                    /* WARNING: Subroutine does not return */
                    _free(puStack_40);
                  }
                  break;
                }
                FUN_0078937f();
                piStack_18 = (int *)((int)piStack_38 - 1);
                uStack_60 = 1;
                goto LAB_0078fa4f;
              }
              goto LAB_0078f269;
            }
          }
        }
LAB_0078fa4f:
        piStack_18 = (int *)((int)piStack_18 + 1);
      } while (piStack_18 < *(int **)(in_ECX + 0xc));
    }
  }
LAB_0078fa68:
                    /* WARNING: Subroutine does not return */
  _free(puStack_74);
LAB_0078f7b5:
  piStack_14 = (int *)((int)piStack_14 + 1);
  goto LAB_0078f7bb;
LAB_0078f269:
  FUN_00784bd1(1);
  goto LAB_0078fa68;
}


/*
 * Decompiled function
 * Entry address: 0x787995
 * Signature: undefined FUN_00787995(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_00785609 @ 0x785609 | (global)
 * CALLEE: FUN_0078557b @ 0x78557b | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007857c5 @ 0x7857c5 | (global)
 * CALLEE: FUN_0078506d @ 0x78506d | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00787995(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int in_ECX;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  int *piStack_24;
  int *piStack_20;
  uint uStack_1c;
  int *piStack_18;
  uint uStack_c;
  uint uStack_8;
  
  iStack_38 = -1;
  uVar2 = *(uint *)(in_ECX + 0xc);
  uVar14 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + uVar14 * 4);
      if ((*(byte *)(iVar10 + 4) & 0x20) == 0) {
        *(undefined4 *)(iVar10 + 0x10) = 0;
        *(undefined4 *)(iVar10 + 0x14) = 0;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(in_ECX + 4));
  }
  uStack_2c = 0;
  if (uVar2 != 0) {
    do {
      puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_2c * 4);
      iVar10 = FUN_00785538();
      if (iVar10 == 0) {
        uVar14 = 0;
        if (*(int *)(in_ECX + 4) != 0) {
          do {
            iVar10 = uVar14 * 4;
            uVar14 = uVar14 + 1;
            *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar10) + 0x14) = 0;
          } while (uVar14 < *(uint *)(in_ECX + 4));
        }
        if ((puVar3[3] < 5) ||
           ((iVar10 = FUN_007855b1(), iVar10 == 0 && (iVar10 = FUN_007855c3(), iVar10 == 0)))) {
          uStack_8 = 0;
          if (puVar3[3] != 0) {
            do {
              piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar3[4] + uStack_8 * 4) * 4);
              iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4);
              if (((*(byte *)(iVar10 + 4) & 0x20) == 0) && (piVar4[2] == -1)) {
                piVar4[2] = *(int *)(iVar10 + 0x10);
                piVar5 = (int *)(iVar10 + 0x14);
                piVar4[3] = *piVar5;
                *piVar5 = *piVar5 + 1;
                if (*(int *)(iVar10 + 0xc) == *piVar5) {
                  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
                  *piVar5 = 0;
                }
              }
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < puVar3[3]);
          }
          uVar14 = 0;
          if (*(int *)(in_ECX + 4) != 0) {
            do {
              iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + uVar14 * 4);
              if (*(int *)(iVar10 + 0x14) != 0) {
                *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
                *(undefined4 *)(iVar10 + 0x14) = 0;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *(uint *)(in_ECX + 4));
          }
        }
        else {
          iVar10 = FUN_007855c3();
          if (iVar10 == 0) {
            piStack_34 = (int *)0x0;
          }
          else {
            piStack_34 = (int *)puVar3[3];
          }
          iVar10 = FUN_00785609();
          uStack_8 = 0;
          if (puVar3[3] != 0) {
            piStack_24 = (int *)((int)piStack_34 << 2);
            do {
              iVar15 = *(int *)(in_ECX + 0x14);
              piVar4 = *(int **)(iVar15 + *(int *)(uStack_8 * 4 + puVar3[4]) * 4);
              iVar16 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4);
              if (((*(byte *)(iVar16 + 4) & 0x20) == 0) && (piVar4[2] == -1)) {
                piVar5 = *(int **)(iVar15 + *(int *)(puVar3[2] + uStack_8 * 4) * 4);
                piVar6 = *(int **)(iVar15 + *(int *)((int)piStack_24 + puVar3[2]) * 4);
                piStack_18 = (int *)uStack_8;
                if (uStack_8 < puVar3[3]) {
                  uStack_28 = (uint)piStack_24;
                  do {
                    iVar15 = *(int *)(in_ECX + 0x14);
                    piVar7 = *(int **)(iVar15 + *(int *)((int)piStack_18 * 4 + puVar3[4]) * 4);
                    if ((*piVar4 == *piVar7) && (piVar7[2] == -1)) {
                      piVar8 = *(int **)(iVar15 + *(int *)((int)piStack_18 * 4 + puVar3[2]) * 4);
                      piVar9 = *(int **)(iVar15 + *(int *)(uStack_28 + puVar3[2]) * 4);
                      if ((((*piVar5 == *piVar8) &&
                           (((piVar5[1] == piVar8[1] && (piVar5[2] == piVar8[2])) &&
                            (*piVar6 == *piVar9)))) &&
                          ((piVar6[1] == piVar9[1] && (piVar6[2] == piVar9[2])))) ||
                         ((iVar10 != 0 &&
                          (((*piVar5 == *piVar9 && (piVar5[1] == piVar9[1])) &&
                           ((piVar5[2] == piVar9[2] &&
                            (((*piVar6 == *piVar8 && (piVar6[1] == piVar8[1])) &&
                             (piVar6[2] == piVar8[2])))))))))) {
                        piVar7[2] = *(int *)(iVar16 + 0x10);
                        piVar8 = (int *)(iVar16 + 0x14);
                        piVar7[3] = *piVar8;
                        *piVar8 = *piVar8 + 1;
                        if (*(int *)(iVar16 + 0xc) == *piVar8) {
                          *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + 1;
                          *piVar8 = 0;
                        }
                      }
                    }
                    piStack_18 = (int *)((int)piStack_18 + 1);
                    uStack_28 = uStack_28 + 4;
                  } while (piStack_18 < puVar3[3]);
                }
                if (*(int *)(iVar16 + 0x14) != 0) {
                  *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + 1;
                  *(undefined4 *)(iVar16 + 0x14) = 0;
                }
              }
              uStack_8 = uStack_8 + 1;
              piStack_24 = (int *)((int)piStack_24 + 4);
            } while (uStack_8 < puVar3[3]);
          }
        }
        iVar10 = FUN_0078557b();
        if (((iVar10 == 0) && (iVar10 = FUN_007855b1(), iVar10 == 0)) &&
           ((iVar10 = FUN_007855c3(), iVar10 == 0 && (iVar10 = FUN_007855d5(), iVar10 == 0)))) {
          iVar10 = FUN_00785569();
          if (iVar10 == 0) {
            if (puVar3[3] == 0) {
              iVar10 = FUN_0078506d();
              if (iVar10 == -1) {
                return 0x8007000e;
              }
            }
            else {
              piStack_34 = (int *)puVar3[4];
              uStack_c = 0;
              piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_34 * 4);
              if (puVar3[3] != 0) {
                uStack_3c = puVar3[3];
                do {
                  piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_34 * 4);
                  if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) && (piVar4[2] == piVar5[2])
                     ) {
                    uStack_c = uStack_c + 1;
                  }
                  piStack_34 = piStack_34 + 1;
                  uStack_3c = uStack_3c - 1;
                } while (uStack_3c != 0);
              }
              uVar14 = puVar3[3];
              if (uStack_c == uVar14) {
                iVar10 = FUN_00784f82(*puVar3,puVar3[1],uVar14);
                if (iVar10 == -1) {
                  return 0x8007000e;
                }
                iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
                FUN_007854e4();
                puVar17 = (undefined4 *)puVar3[2];
                puVar18 = *(undefined4 **)(iVar10 + 8);
                for (uVar14 = puVar3[1] & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
                  *puVar18 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                }
                for (iVar15 = 0; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  puVar18 = (undefined4 *)((int)puVar18 + 1);
                }
                uVar14 = puVar3[3];
                puVar17 = (undefined4 *)puVar3[4];
                puVar18 = *(undefined4 **)(iVar10 + 0x10);
              }
              else {
                iVar10 = FUN_00784f82(*puVar3,puVar3[1],uVar14);
                if (iVar10 == -1) {
                  return 0x8007000e;
                }
                iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
                FUN_007854e4();
                *(undefined4 *)
                 (*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14) = 0;
                uStack_28 = 0;
                if (*(int *)(iVar10 + 0xc) != 0) {
                  do {
                    iVar15 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                    iVar16 = *(int *)(iVar15 + 0x14);
                    *(int *)(iVar15 + 0x14) = iVar16 + 1;
                    iVar15 = uStack_28 * 4;
                    uVar11 = FUN_00784f26(*(int *)(in_ECX + 0x60),
                                          *(undefined4 *)
                                           (*(int *)(*(int *)(in_ECX + 0x10) +
                                                    *(int *)(in_ECX + 0x60) * 4) + 0x10),iVar16,0);
                    *(undefined4 *)(iVar15 + *(int *)(iVar10 + 0x10)) = uVar11;
                    if (*(int *)(iVar15 + *(int *)(iVar10 + 0x10)) == -1) {
                      return 0x8007000e;
                    }
                    FUN_007857c5();
                    uStack_28 = uStack_28 + 1;
                    *(undefined4 *)
                     (*(int *)(*(int *)(in_ECX + 0x14) +
                              *(int *)(iVar15 + *(int *)(iVar10 + 0x10)) * 4) + 0x18) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar15 + puVar3[4]) * 4) +
                          0x18);
                  } while (uStack_28 < *(uint *)(iVar10 + 0xc));
                }
                piVar4 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) +
                                0x10);
                *piVar4 = *piVar4 + 1;
                *(undefined4 *)
                 (*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14) = 0;
                puVar17 = (undefined4 *)puVar3[2];
                puVar18 = *(undefined4 **)(iVar10 + 8);
                for (uVar14 = *(uint *)(iVar10 + 4) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1)
                {
                  *puVar18 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                }
                for (iVar15 = 0; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  puVar18 = (undefined4 *)((int)puVar18 + 1);
                }
                iVar15 = FUN_00784f82(puVar3[3] & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                if (iVar15 == -1) {
                  return 0x8007000e;
                }
                iVar15 = *(int *)(*(int *)(in_ECX + 0x18) + iVar15 * 4);
                FUN_007854e4();
                puVar17 = (undefined4 *)puVar3[4];
                puVar18 = *(undefined4 **)(iVar15 + 0x10);
                for (uVar14 = *(uint *)(iVar15 + 0xc) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1
                    ) {
                  *puVar18 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                }
                for (iVar16 = 0; iVar16 != 0; iVar16 = iVar16 + -1) {
                  *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  puVar18 = (undefined4 *)((int)puVar18 + 1);
                }
                uVar14 = *(uint *)(iVar15 + 4);
                puVar17 = *(undefined4 **)(iVar10 + 0x10);
                puVar18 = *(undefined4 **)(iVar15 + 8);
              }
              for (uVar14 = uVar14 & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                puVar17 = (undefined4 *)((int)puVar17 + 1);
                puVar18 = (undefined4 *)((int)puVar18 + 1);
              }
            }
          }
          else {
            uVar14 = *puVar3;
            uStack_c = 0;
            *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14)
                 = 0;
            uVar14 = uVar14 & 0xffffff;
            for (uVar12 = uVar14; uVar12 != 0; uVar12 = uVar12 - uStack_8) {
              uStack_8 = 0;
              uVar1 = uVar12;
              if ((4 < uVar12) && (uVar1 = uStack_8, uVar14 != 0)) {
                piStack_20 = (int *)puVar3[2];
                piStack_24 = piStack_20 + uVar14;
                uStack_3c = 1;
                do {
                  if (*piStack_20 != -1) {
                    piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_20 * 4);
                    piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_24 * 4);
                    uStack_1c = 1;
                    piStack_18 = piStack_24;
                    piStack_30 = piStack_20;
                    for (uVar1 = uStack_3c; uVar1 < uVar14; uVar1 = uVar1 + 1) {
                      piStack_18 = piStack_18 + 1;
                      piStack_30 = piStack_30 + 1;
                      if (*piStack_18 != -1) {
                        piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_30 * 4);
                        piVar7 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_18 * 4);
                        if (((((*piVar4 == *piVar6) && (piVar4[1] == piVar6[1])) &&
                             (piVar4[2] == piVar6[2])) &&
                            ((*piVar5 == *piVar7 && (piVar5[1] == piVar7[1])))) &&
                           ((piVar5[2] == piVar7[2] && (uStack_1c = uStack_1c + 1, uStack_1c == 4)))
                           ) break;
                      }
                    }
                    if (uStack_8 < uStack_1c) {
                      uStack_8 = uStack_1c;
                      iStack_48 = *piVar4;
                      iStack_54 = *piVar5;
                      iStack_4c = piVar4[1];
                      iStack_50 = piVar4[2];
                      iStack_58 = piVar5[1];
                      iStack_5c = piVar5[2];
                    }
                    uVar1 = uStack_8;
                    if (uStack_8 == 4) break;
                  }
                  piStack_20 = piStack_20 + 1;
                  piStack_24 = piStack_24 + 1;
                  bVar19 = uStack_3c < uVar14;
                  uStack_3c = uStack_3c + 1;
                  uVar1 = uStack_8;
                } while (bVar19);
              }
              uStack_8 = uVar1;
              iVar10 = FUN_00784f82(uStack_8 & 0xffffff | 0x30000000,0xffffffff,0xffffffff);
              if (iVar10 == -1) {
                return 0x8007000e;
              }
              iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
              FUN_007854e4();
              piStack_24 = (int *)0x0;
              piStack_18 = (int *)0x0;
              if (uVar14 != 0) {
                iVar15 = uVar14 << 2;
                piStack_34 = (int *)(uStack_8 << 2);
                do {
                  if (uStack_8 <= piStack_24) break;
                  iVar16 = *(int *)(puVar3[2] + (int)piStack_18 * 4);
                  if (iVar16 != -1) {
                    piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + iVar16 * 4);
                    piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar15 + puVar3[2]) * 4);
                    if ((uVar12 < 5) ||
                       (((iStack_48 == *piVar4 && (iStack_4c == piVar4[1])) &&
                        ((iStack_50 == piVar4[2] &&
                         (((iStack_54 == *piVar5 && (iStack_58 == piVar5[1])) &&
                          (iStack_5c == piVar5[2])))))))) {
                      *(int *)(*(int *)(iVar10 + 8) + (int)piStack_24 * 4) = iVar16;
                      *(undefined4 *)((int)piStack_34 + *(int *)(iVar10 + 8)) =
                           *(undefined4 *)(iVar15 + puVar3[2]);
                      *(undefined4 *)(puVar3[2] + (int)piStack_18 * 4) = 0xffffffff;
                      *(undefined4 *)(iVar15 + puVar3[2]) = 0xffffffff;
                      piStack_24 = (int *)((int)piStack_24 + 1);
                      piStack_34 = (int *)((int)piStack_34 + 4);
                    }
                  }
                  piStack_18 = (int *)((int)piStack_18 + 1);
                  iVar15 = iVar15 + 4;
                } while (piStack_18 < uVar14);
              }
              if (uVar14 < 5) {
                **(undefined4 **)(iVar10 + 0x10) = *(undefined4 *)puVar3[4];
              }
              else {
                iVar15 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                iVar16 = *(int *)(iVar15 + 0x14);
                *(int *)(iVar15 + 0x14) = iVar16 + 1;
                uVar11 = FUN_00784f26(*(int *)(in_ECX + 0x60),
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(in_ECX + 0x10) +
                                                *(int *)(in_ECX + 0x60) * 4) + 0x10),iVar16,0);
                **(undefined4 **)(iVar10 + 0x10) = uVar11;
                if (**(int **)(iVar10 + 0x10) == -1) {
                  return 0x8007000e;
                }
                iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                if (*(int *)(iVar10 + 0xc) == *(int *)(iVar10 + 0x14)) {
                  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
                  *(undefined4 *)
                   (*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14) = 0;
                }
              }
              uStack_c = uStack_c + 1;
            }
            iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
            if (*(int *)(iVar10 + 0x14) != 0) {
              piVar4 = (int *)(iVar10 + 0x10);
              *piVar4 = *piVar4 + 1;
            }
            if (1 < uStack_c) {
              if ((iStack_38 == -1) &&
                 (iStack_38 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0xffffffff,0,
                                           0x3ff0000000000000), iStack_38 == -1)) {
                return 0x8007000e;
              }
              do {
                piStack_24 = (int *)(*(int *)(in_ECX + 0xc) - uStack_c);
                piStack_20 = (int *)0x0;
                *(undefined4 *)
                 (*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14) = 0;
                if (uStack_c != 0) {
                  uStack_28 = 0;
                  do {
                    uVar14 = uStack_c - uStack_28;
                    if (4 < uVar14) {
                      uVar14 = 4;
                    }
                    if (uVar14 == 1) {
                      uVar12 = 0x10000001;
                    }
                    else if (uVar14 == 2) {
                      uVar12 = 0x24000001;
                    }
                    else {
                      uVar12 = uVar14 & 0xffffff | 0x30000000;
                    }
                    iVar10 = FUN_00784f82(uVar12,0xffffffff,0xffffffff);
                    if (iVar10 == -1) {
                      return 0x8007000e;
                    }
                    iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
                    FUN_007854e4();
                    uStack_3c = 0;
                    if (uVar14 != 0) {
                      piStack_30 = (int *)(uVar14 << 2);
                      piStack_34 = (int *)((int)piStack_24 << 2);
                      do {
                        *(undefined4 *)(*(int *)(iVar10 + 8) + uStack_3c * 4) =
                             **(undefined4 **)
                               (*(int *)(*(int *)(in_ECX + 0x18) + (int)piStack_34) + 0x10);
                        if (2 < uVar14) {
                          *(int *)((int)piStack_30 + *(int *)(iVar10 + 8)) = iStack_38;
                        }
                        piStack_34 = (int *)((int)piStack_34 + 4);
                        piStack_30 = (int *)((int)piStack_30 + 4);
                        uStack_3c = uStack_3c + 1;
                      } while (uStack_3c < uVar14);
                    }
                    if (uStack_c < 5) {
                      **(undefined4 **)(iVar10 + 0x10) = *(undefined4 *)puVar3[4];
                    }
                    else {
                      iVar15 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                      iVar16 = *(int *)(iVar15 + 0x14);
                      *(int *)(iVar15 + 0x14) = iVar16 + 1;
                      uVar11 = FUN_00784f26(*(int *)(in_ECX + 0x60),
                                            *(undefined4 *)
                                             (*(int *)(*(int *)(in_ECX + 0x10) +
                                                      *(int *)(in_ECX + 0x60) * 4) + 0x10),iVar16,0)
                      ;
                      **(undefined4 **)(iVar10 + 0x10) = uVar11;
                      if (**(int **)(iVar10 + 0x10) == -1) {
                        return 0x8007000e;
                      }
                      iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                      if (*(int *)(iVar10 + 0xc) == *(int *)(iVar10 + 0x14)) {
                        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
                        *(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4) + 0x14) =
                             0;
                      }
                    }
                    piStack_24 = (int *)((int)piStack_24 + uVar14);
                    uStack_28 = uStack_28 + 4;
                    piStack_20 = (int *)((int)piStack_20 + 1);
                  } while (uStack_28 < uStack_c);
                }
                iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x60) * 4);
                if (*(int *)(iVar10 + 0x14) != 0) {
                  piVar4 = (int *)(iVar10 + 0x10);
                  *piVar4 = *piVar4 + 1;
                }
                uStack_c = (uint)piStack_20;
              } while (1 < piStack_20);
            }
          }
        }
        else {
          uVar14 = puVar3[3];
          while (uVar14 != 0) {
            piStack_34 = (int *)puVar3[4];
            piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_34 * 4);
            uStack_c = 0;
            if (puVar3[3] != 0) {
              uStack_3c = puVar3[3];
              do {
                piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_34 * 4);
                if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) && (piVar4[2] == piVar5[2]))
                {
                  uStack_c = uStack_c + 1;
                }
                piStack_34 = piStack_34 + 1;
                uStack_3c = uStack_3c - 1;
              } while (uStack_3c != 0);
            }
            iVar10 = FUN_00784f82((*puVar3 ^ uStack_c) & 0xffffff ^ *puVar3,0xffffffff,0xffffffff);
            if (iVar10 == -1) {
              return 0x8007000e;
            }
            iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
            FUN_007854e4();
            iVar15 = FUN_0078557b();
            if (iVar15 == 0) {
              iVar15 = FUN_007855b1();
              if (iVar15 == 0) {
                iVar15 = FUN_007855c3();
                if (iVar15 == 0) {
                  iVar15 = FUN_007855d5();
                  if (iVar15 == 0) goto LAB_0078877e;
                  iVar15 = 0;
                  uStack_8 = 0;
                  uStack_c = 0;
                  if (puVar3[3] != 0) {
                    do {
                      iVar16 = *(int *)(puVar3[4] + uStack_8 * 4);
                      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + iVar16 * 4);
                      if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) &&
                         (piVar4[2] == piVar5[2])) {
                        *(int *)(*(int *)(iVar10 + 0x10) + iVar15 * 4) = iVar16;
                        *(undefined4 *)(*(int *)(iVar10 + 8) + iVar15 * 4) =
                             *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                        *(undefined4 *)
                         (*(int *)(iVar10 + 8) + (*(int *)(iVar10 + 0xc) + iVar15) * 4) =
                             *(undefined4 *)(puVar3[2] + (puVar3[3] + uStack_8) * 4);
                        *(undefined4 *)
                         (*(int *)(iVar10 + 8) + (uStack_c + *(int *)(iVar10 + 0xc) * 2) * 4) =
                             *(undefined4 *)(puVar3[2] + (uStack_8 + puVar3[3] * 2) * 4);
                        iVar15 = uStack_c + 1;
                        uStack_c = iVar15;
                      }
                      else {
                        iVar13 = (uStack_8 - iVar15) * 4;
                        *(int *)(iVar13 + puVar3[4]) = iVar16;
                        *(undefined4 *)(iVar13 + puVar3[2]) =
                             *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                        *(undefined4 *)(puVar3[2] + ((puVar3[3] - iVar15) + uStack_8) * 4) =
                             *(undefined4 *)(puVar3[2] + (puVar3[3] + uStack_8) * 4);
                        *(undefined4 *)(puVar3[2] + ((puVar3[3] * 2 - iVar15) + uStack_8) * 4) =
                             *(undefined4 *)(puVar3[2] + (puVar3[3] * 2 + uStack_8) * 4);
                      }
                      uStack_8 = uStack_8 + 1;
                    } while (uStack_8 < puVar3[3]);
                  }
                  uVar14 = puVar3[3] - iVar15;
                  puVar17 = (undefined4 *)(puVar3[2] + puVar3[3] * 4);
                  puVar18 = (undefined4 *)(uVar14 * 4 + puVar3[2]);
                  for (uVar12 = uVar14 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                    *puVar18 = *puVar17;
                    puVar17 = puVar17 + 1;
                    puVar18 = puVar18 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                    puVar17 = (undefined4 *)((int)puVar17 + 1);
                    puVar18 = (undefined4 *)((int)puVar18 + 1);
                  }
                  iVar10 = puVar3[3] - iVar15;
                  puVar17 = (undefined4 *)(puVar3[2] + puVar3[3] * 8);
                  puVar18 = (undefined4 *)(puVar3[2] + iVar10 * 8);
                  for (; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *puVar18 = *puVar17;
                    puVar17 = puVar17 + 1;
                    puVar18 = puVar18 + 1;
                  }
                  puVar3[3] = puVar3[3] - iVar15;
                  uVar14 = puVar3[3] * 3;
                }
                else {
                  iVar15 = 0;
                  uStack_8 = 0;
                  uStack_c = 0;
                  if (puVar3[3] != 0) {
                    do {
                      iVar16 = *(int *)(puVar3[4] + uStack_8 * 4);
                      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + iVar16 * 4);
                      if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) &&
                         (piVar4[2] == piVar5[2])) {
                        *(int *)(*(int *)(iVar10 + 0x10) + iVar15 * 4) = iVar16;
                        *(undefined4 *)(*(int *)(iVar10 + 8) + iVar15 * 4) =
                             *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                        *(undefined4 *)
                         (*(int *)(iVar10 + 8) + (*(int *)(iVar10 + 0xc) + iVar15) * 4) =
                             *(undefined4 *)(puVar3[2] + (puVar3[3] + uStack_8) * 4);
                        iVar15 = uStack_c + 1;
                        uStack_c = iVar15;
                      }
                      else {
                        iVar13 = (uStack_8 - iVar15) * 4;
                        *(int *)(iVar13 + puVar3[4]) = iVar16;
                        *(undefined4 *)(iVar13 + puVar3[2]) =
                             *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                        *(undefined4 *)(puVar3[2] + ((puVar3[3] - iVar15) + uStack_8) * 4) =
                             *(undefined4 *)(puVar3[2] + (puVar3[3] + uStack_8) * 4);
                      }
                      uStack_8 = uStack_8 + 1;
                    } while (uStack_8 < puVar3[3]);
                  }
                  uVar14 = puVar3[3] - iVar15;
                  puVar17 = (undefined4 *)(puVar3[2] + puVar3[3] * 4);
                  puVar18 = (undefined4 *)(uVar14 * 4 + puVar3[2]);
                  for (uVar12 = uVar14 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                    *puVar18 = *puVar17;
                    puVar17 = puVar17 + 1;
                    puVar18 = puVar18 + 1;
                  }
                  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(undefined1 *)puVar18 = *(undefined1 *)puVar17;
                    puVar17 = (undefined4 *)((int)puVar17 + 1);
                    puVar18 = (undefined4 *)((int)puVar18 + 1);
                  }
                  puVar3[3] = puVar3[3] - iVar15;
                  uVar14 = puVar3[3] * 2;
                }
              }
              else {
                uStack_8 = 0;
                uStack_c = 0;
                if (puVar3[3] != 0) {
                  do {
                    iVar15 = *(int *)(puVar3[4] + uStack_8 * 4);
                    piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + iVar15 * 4);
                    if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) &&
                       (piVar4[2] == piVar5[2])) {
                      *(int *)(*(int *)(iVar10 + 0x10) + uStack_c * 4) = iVar15;
                      *(undefined4 *)(*(int *)(iVar10 + 8) + uStack_c * 4) =
                           *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                      uStack_c = uStack_c + 1;
                    }
                    else {
                      iVar16 = (uStack_8 - uStack_c) * 4;
                      *(int *)(iVar16 + puVar3[4]) = iVar15;
                      *(undefined4 *)(iVar16 + puVar3[2]) =
                           *(undefined4 *)(puVar3[2] + uStack_8 * 4);
                    }
                    uStack_8 = uStack_8 + 1;
                  } while (uStack_8 < puVar3[3]);
                }
                puVar3[3] = puVar3[3] - uStack_c;
                uVar14 = puVar3[3];
              }
              puVar3[1] = uVar14;
            }
            else {
              uStack_8 = 0;
              uStack_c = 0;
              if (puVar3[3] != 0) {
                do {
                  iVar15 = *(int *)(puVar3[4] + uStack_8 * 4);
                  piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + iVar15 * 4);
                  if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) && (piVar4[2] == piVar5[2])
                     ) {
                    uVar14 = *(uint *)(iVar10 + 0x10);
                    uVar12 = uStack_c;
                    uStack_c = uStack_c + 1;
                  }
                  else {
                    uVar12 = uStack_8 - uStack_c;
                    uVar14 = puVar3[4];
                  }
                  uStack_8 = uStack_8 + 1;
                  *(int *)(uVar14 + uVar12 * 4) = iVar15;
                } while (uStack_8 < puVar3[3]);
              }
              puVar3[3] = puVar3[3] - uStack_c;
            }
LAB_0078877e:
            uVar14 = puVar3[3];
          }
        }
        *puVar3 = 0;
      }
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c < uVar2);
  }
  return 0;
}


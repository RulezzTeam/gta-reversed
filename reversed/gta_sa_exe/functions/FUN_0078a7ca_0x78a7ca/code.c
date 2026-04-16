/*
 * Decompiled function
 * Entry address: 0x78a7ca
 * Signature: undefined FUN_0078a7ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_00785609 @ 0x785609 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * CALLEE: FUN_0078a332 @ 0x78a332 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0078a7ca(void)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int in_ECX;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  int *piStack_28;
  uint uStack_20;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  bVar8 = false;
  FUN_007898e8();
  uStack_18 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_18 * 4);
      iVar9 = FUN_00785538();
      if ((iVar9 == 0) && (uStack_20 = 0, uStack_18 != 0)) {
LAB_0078a816:
        puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_20 * 4);
        if (((*puVar4 ^ *puVar3) & 0xff000000) != 0) goto LAB_0078b288;
        iVar9 = FUN_00785545();
        if (iVar9 == 0) {
          iVar9 = FUN_007855b1();
          if (iVar9 == 0) {
            iVar9 = FUN_007855c3();
            if (iVar9 != 0) {
              uStack_14 = 0;
              if (puVar3[3] != 0) {
                while( true ) {
                  iVar9 = *(int *)(in_ECX + 0x14);
                  iVar5 = **(int **)(iVar9 + *(int *)(uStack_14 * 4 + puVar3[4]) * 4);
                  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) + 4) & 0x10) != 0)
                  break;
                  iVar12 = *(int *)(iVar9 + *(int *)(uStack_14 * 4 + puVar3[2]) * 4);
                  uStack_c = 0;
                  uVar11 = puVar4[3];
                  iVar9 = *(int *)(iVar9 + *(int *)(puVar3[2] + (puVar3[3] + uStack_14) * 4) * 4);
                  if (uVar11 != 0) {
                    do {
                      iVar10 = *(int *)(in_ECX + 0x14);
                      if (iVar5 == **(int **)(iVar10 + *(int *)(puVar4[4] + uStack_c * 4) * 4)) {
                        iVar7 = *(int *)(iVar10 + *(int *)(puVar4[2] + (uVar11 + uStack_c) * 4) * 4)
                        ;
                        iVar6 = *(int *)(iVar12 + 0x1c);
                        iVar10 = *(int *)(*(int *)(iVar10 + *(int *)(puVar4[2] + uStack_c * 4) * 4)
                                         + 0x1c);
                        if (((iVar6 == iVar10) && (*(int *)(iVar9 + 0x1c) == *(int *)(iVar7 + 0x1c))
                            ) || ((iVar6 == *(int *)(iVar7 + 0x1c) &&
                                  ((*(int *)(iVar9 + 0x1c) == iVar10 &&
                                   (iVar10 = FUN_00785609(), iVar10 != 0)))))) break;
                      }
                      uStack_c = uStack_c + 1;
                      uVar11 = puVar4[3];
                    } while (uStack_c < uVar11);
                  }
                  if ((uStack_c == puVar4[3]) || (uStack_14 = uStack_14 + 1, puVar3[3] <= uStack_14)
                     ) break;
                }
              }
              goto LAB_0078a9e7;
            }
            iVar9 = FUN_007855d5();
            if (iVar9 == 0) goto LAB_0078ab01;
            uStack_10 = 0;
            if (puVar3[3] != 0) {
              iVar9 = *(int *)(in_ECX + 0x14);
              piStack_28 = (int *)(puVar3[3] << 2);
              do {
                iVar5 = **(int **)(iVar9 + *(int *)(puVar3[4] + uStack_10 * 4) * 4);
                if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) + 4) & 0x10) != 0)
                break;
                uVar11 = puVar3[2];
                uStack_c = 0;
                uVar13 = puVar4[3];
                if (uVar13 != 0) {
                  uStack_14 = uVar13 << 2;
                  do {
                    if ((((iVar5 == **(int **)(iVar9 + *(int *)(puVar4[4] + uStack_c * 4) * 4)) &&
                         (*(int *)(*(int *)(iVar9 + *(int *)(uVar11 + uStack_10 * 4) * 4) + 0x1c) ==
                          *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] + uStack_c * 4) * 4) + 0x1c))
                         ) && (*(int *)(*(int *)(iVar9 + *(int *)(uVar11 + (int)piStack_28) * 4) +
                                       0x1c) ==
                               *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] + uStack_14) * 4) + 0x1c
                                       ))) &&
                       (*(int *)(*(int *)(iVar9 + *(int *)(uVar11 + (uStack_10 + puVar3[3] * 2) * 4)
                                                  * 4) + 0x1c) ==
                        *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] + (uStack_c + uVar13 * 2) * 4)
                                                  * 4) + 0x1c))) break;
                    uStack_c = uStack_c + 1;
                    uStack_14 = uStack_14 + 4;
                  } while (uStack_c < uVar13);
                }
                if (uStack_c == uVar13) break;
                piStack_28 = (int *)((int)piStack_28 + 4);
                uStack_10 = uStack_10 + 1;
              } while (uStack_10 < puVar3[3]);
            }
            bVar17 = uStack_10 < puVar3[3];
          }
          else {
            uStack_10 = 0;
            uStack_14 = uStack_10;
            if (puVar3[3] != 0) {
              iVar9 = *(int *)(in_ECX + 0x14);
              while( true ) {
                iVar5 = **(int **)(iVar9 + *(int *)(puVar3[4] + uStack_10 * 4) * 4);
                uStack_14 = uStack_10;
                if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) + 4) & 0x10) != 0)
                break;
                uStack_14 = 0;
                if (puVar4[3] != 0) {
                  do {
                    if ((iVar5 == **(int **)(iVar9 + *(int *)(puVar4[4] + uStack_14 * 4) * 4)) &&
                       (*(int *)(*(int *)(iVar9 + *(int *)(uStack_10 * 4 + puVar3[2]) * 4) + 0x1c)
                        == *(int *)(*(int *)(iVar9 + *(int *)(uStack_14 * 4 + puVar4[2]) * 4) + 0x1c
                                   ))) break;
                    uStack_14 = uStack_14 + 1;
                  } while (uStack_14 < puVar4[3]);
                }
                bVar17 = uStack_14 == puVar4[3];
                uStack_14 = uStack_10;
                if ((bVar17) ||
                   (uStack_14 = uStack_10 + 1, uStack_10 = uStack_14, puVar3[3] <= uStack_14))
                break;
              }
            }
LAB_0078a9e7:
            bVar17 = uStack_14 < puVar3[3];
          }
          if (bVar17) goto LAB_0078b288;
        }
LAB_0078ab01:
        iVar9 = FUN_007855b1();
        if (iVar9 != 0) {
          bVar17 = puVar3[3] == 0;
          uStack_10 = 0;
          piStack_28 = (int *)0x0;
          if (puVar3[3] != 0) {
            do {
              iVar9 = *(int *)(in_ECX + 0x14);
              piVar15 = *(int **)(iVar9 + *(int *)(puVar3[4] + (int)piStack_28 * 4) * 4);
              if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 0x10) == 0) &&
                 (uStack_14 = 0, puVar4[3] != 0)) {
                do {
                  if ((*piVar15 == **(int **)(iVar9 + *(int *)(uStack_14 * 4 + puVar4[4]) * 4)) &&
                     (piVar2 = (int *)(iVar9 + *(int *)(uStack_14 * 4 + puVar4[2]) * 4),
                     iVar9 = *(int *)(in_ECX + 0x14),
                     *(int *)(*(int *)(iVar9 + *(int *)(puVar3[2] + (int)piStack_28 * 4) * 4) + 0x1c
                             ) == *(int *)(*piVar2 + 0x1c))) {
                    iVar9 = *(int *)(puVar4[4] + uStack_14 * 4);
                    piVar15[7] = iVar9;
                    iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
                    uVar11 = *(uint *)(iVar9 + 0x18);
                    if ((uVar11 & 0xe000000) < (piVar15[6] & 0xe000000U)) {
                      *(uint *)(iVar9 + 0x18) = uVar11 & 0xf1ffffff;
                      puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) + piVar15[7] * 4) + 0x18);
                      *puVar1 = *puVar1 | piVar15[6] & 0xe000000U;
                    }
                    break;
                  }
                  uStack_14 = uStack_14 + 1;
                } while (uStack_14 < puVar4[3]);
              }
              if (piVar15[7] == *(int *)(puVar3[4] + (int)piStack_28 * 4)) {
                *(undefined4 *)(uStack_10 * 4 + puVar3[2]) =
                     *(undefined4 *)(puVar3[2] + (int)piStack_28 * 4);
                *(undefined4 *)(uStack_10 * 4 + puVar3[4]) =
                     *(undefined4 *)(puVar3[4] + (int)piStack_28 * 4);
                uStack_10 = uStack_10 + 1;
              }
              piStack_28 = (int *)((int)piStack_28 + 1);
            } while (piStack_28 < puVar3[3]);
            bVar17 = uStack_10 == puVar3[3];
          }
          if (!bVar17) {
            if (uStack_10 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = (*puVar3 ^ uStack_10) & 0xffffff ^ *puVar3;
            }
            *puVar3 = uVar11;
            puVar3[3] = uStack_10;
            puVar3[1] = uStack_10;
LAB_0078ae21:
            bVar8 = true;
          }
          goto LAB_0078b288;
        }
        iVar9 = FUN_007855c3();
        if (iVar9 != 0) {
          uStack_c = 0;
          uStack_14 = 0;
          if (puVar3[3] != 0) {
            do {
              iVar9 = *(int *)(in_ECX + 0x14);
              piVar15 = *(int **)(iVar9 + *(int *)(puVar3[4] + uStack_14 * 4) * 4);
              if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 0x10) == 0) {
                iVar5 = *(int *)(iVar9 + *(int *)(puVar3[2] + uStack_14 * 4) * 4);
                uStack_10 = 0;
                iVar9 = *(int *)(iVar9 + *(int *)(puVar3[2] + (puVar3[3] + uStack_14) * 4) * 4);
                if (puVar4[3] != 0) {
                  do {
                    iVar12 = *(int *)(in_ECX + 0x14);
                    if (*piVar15 == **(int **)(iVar12 + *(int *)(puVar4[4] + uStack_10 * 4) * 4)) {
                      iVar10 = *(int *)(iVar12 + *(int *)(puVar4[2] + (uStack_10 + puVar4[3]) * 4) *
                                                 4);
                      iVar12 = *(int *)(*(int *)(iVar12 + *(int *)(puVar4[2] + uStack_10 * 4) * 4) +
                                       0x1c);
                      iVar7 = *(int *)(iVar5 + 0x1c);
                      if (((iVar7 == iVar12) && (*(int *)(iVar9 + 0x1c) == *(int *)(iVar10 + 0x1c)))
                         || ((iVar7 == *(int *)(iVar10 + 0x1c) &&
                             ((*(int *)(iVar9 + 0x1c) == iVar12 &&
                              (iVar12 = FUN_00785609(), iVar12 != 0)))))) {
                        iVar9 = *(int *)(puVar4[4] + uStack_10 * 4);
                        piVar15[7] = iVar9;
                        iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
                        uVar11 = *(uint *)(iVar9 + 0x18);
                        if ((uVar11 & 0xe000000) < (piVar15[6] & 0xe000000U)) {
                          *(uint *)(iVar9 + 0x18) = uVar11 & 0xf1ffffff;
                          puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) + piVar15[7] * 4) +
                                           0x18);
                          *puVar1 = *puVar1 | piVar15[6] & 0xe000000U;
                        }
                        break;
                      }
                    }
                    uStack_10 = uStack_10 + 1;
                  } while (uStack_10 < puVar4[3]);
                }
              }
              iVar9 = *(int *)(puVar3[4] + uStack_14 * 4);
              if (piVar15[7] == iVar9) {
                *(int *)(puVar3[4] + uStack_c * 4) = iVar9;
                *(undefined4 *)(puVar3[2] + uStack_c * 4) =
                     *(undefined4 *)(puVar3[2] + uStack_14 * 4);
                iVar9 = puVar3[3] + uStack_c;
                uStack_c = uStack_c + 1;
                *(undefined4 *)(puVar3[2] + iVar9 * 4) =
                     *(undefined4 *)(puVar3[2] + (uStack_14 + puVar3[3]) * 4);
              }
              uStack_14 = uStack_14 + 1;
            } while (uStack_14 < puVar3[3]);
          }
          if (uStack_c != puVar3[3]) {
            uVar11 = 0;
            if (uStack_c != 0) {
              uVar11 = (*puVar3 ^ uStack_c) & 0xffffff ^ *puVar3;
            }
            *puVar3 = uVar11;
            puVar14 = (undefined4 *)(puVar3[2] + puVar3[3] * 4);
            puVar16 = (undefined4 *)(puVar3[2] + uStack_c * 4);
            for (uVar11 = uStack_c & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            puVar3[3] = uStack_c;
            uStack_c = uStack_c * 2;
LAB_0078ae1e:
            puVar3[1] = uStack_c;
            goto LAB_0078ae21;
          }
          goto LAB_0078b288;
        }
        iVar9 = FUN_007855d5();
        if (iVar9 != 0) {
          uVar11 = 0;
          uStack_c = 0;
          if (puVar3[3] != 0) {
            do {
              iVar9 = *(int *)(in_ECX + 0x14);
              piVar15 = *(int **)(iVar9 + *(int *)(puVar3[4] + uStack_c * 4) * 4);
              if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 0x10) == 0) {
                uStack_14 = 0;
                if (puVar4[3] != 0) {
                  piStack_28 = (int *)(puVar4[3] << 2);
                  do {
                    if ((((*piVar15 == **(int **)(iVar9 + *(int *)(puVar4[4] + uStack_14 * 4) * 4))
                         && (*(int *)(*(int *)(iVar9 + *(int *)(puVar3[2] + uStack_c * 4) * 4) +
                                     0x1c) ==
                             *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] + uStack_14 * 4) * 4) +
                                     0x1c))) &&
                        (*(int *)(*(int *)(iVar9 + *(int *)(puVar3[2] + (uStack_c + puVar3[3]) * 4)
                                                   * 4) + 0x1c) ==
                         *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] + (int)piStack_28) * 4) + 0x1c
                                 ))) &&
                       (*(int *)(*(int *)(iVar9 + *(int *)(puVar3[2] +
                                                          (uStack_c + puVar3[3] * 2) * 4) * 4) +
                                0x1c) ==
                        *(int *)(*(int *)(iVar9 + *(int *)(puVar4[2] +
                                                          (uStack_14 + puVar4[3] * 2) * 4) * 4) +
                                0x1c))) {
                      iVar9 = *(int *)(puVar4[4] + uStack_14 * 4);
                      piVar15[7] = iVar9;
                      iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
                      uVar13 = *(uint *)(iVar9 + 0x18);
                      if ((uVar13 & 0xe000000) < (piVar15[6] & 0xe000000U)) {
                        *(uint *)(iVar9 + 0x18) = uVar13 & 0xf1ffffff;
                        puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) + piVar15[7] * 4) + 0x18)
                        ;
                        *puVar1 = *puVar1 | piVar15[6] & 0xe000000U;
                      }
                      break;
                    }
                    uStack_14 = uStack_14 + 1;
                    piStack_28 = (int *)((int)piStack_28 + 4);
                  } while (uStack_14 < puVar4[3]);
                }
              }
              iVar9 = *(int *)(puVar3[4] + uStack_c * 4);
              if (piVar15[7] == iVar9) {
                *(int *)(puVar3[4] + uVar11 * 4) = iVar9;
                *(undefined4 *)(puVar3[2] + uVar11 * 4) = *(undefined4 *)(puVar3[2] + uStack_c * 4);
                *(undefined4 *)(puVar3[2] + (puVar3[3] + uVar11) * 4) =
                     *(undefined4 *)(puVar3[2] + (uStack_c + puVar3[3]) * 4);
                *(undefined4 *)(puVar3[2] + (puVar3[3] * 2 + uVar11) * 4) =
                     *(undefined4 *)(puVar3[2] + (uStack_c + puVar3[3] * 2) * 4);
                uVar11 = uVar11 + 1;
              }
              uStack_c = uStack_c + 1;
            } while (uStack_c < puVar3[3]);
          }
          if (uVar11 != puVar3[3]) {
            if (uVar11 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = (*puVar3 ^ uVar11) & 0xffffff ^ *puVar3;
            }
            *puVar3 = uVar13;
            puVar14 = (undefined4 *)(puVar3[2] + puVar3[3] * 4);
            puVar16 = (undefined4 *)(puVar3[2] + uVar11 * 4);
            for (uVar13 = uVar11 & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            puVar14 = (undefined4 *)(puVar3[2] + puVar3[3] * 8);
            puVar16 = (undefined4 *)(puVar3[2] + uVar11 * 8);
            for (uVar13 = uVar11 & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            puVar3[3] = uVar11;
            uStack_c = uVar11 * 3;
            goto LAB_0078ae1e;
          }
          goto LAB_0078b288;
        }
        iVar9 = FUN_00785569();
        if (iVar9 != 0) {
          if (((*puVar3 == *puVar4) &&
              (iVar9 = **(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar3[4] * 4),
              iVar9 == **(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar4[4] * 4))) &&
             ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar9 * 4) + 4) & 0x10) == 0)) {
            puVar14 = operator_new(puVar4[1] << 2);
            if (puVar14 == (undefined4 *)0x0) {
              return 0x8007000e;
            }
            uStack_10 = 0;
            puVar16 = puVar14;
            for (uVar11 = puVar4[1] & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar16 = 0;
              puVar16 = puVar16 + 1;
            }
            for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)puVar16 = 0;
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            if (puVar3[1] != 0) {
              do {
                uStack_14 = 0;
                if (puVar4[1] != 0) {
                  do {
                    if ((puVar14[uStack_14] == 0) &&
                       (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                         *(int *)(puVar3[2] + uStack_10 * 4) * 4) + 0x1c) ==
                        *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                         *(int *)(uStack_14 * 4 + puVar4[2]) * 4) + 0x1c))) {
                      puVar14[uStack_14] = 1;
                    }
                    uStack_14 = uStack_14 + 1;
                  } while (uStack_14 < puVar4[1]);
                }
                uStack_10 = uStack_10 + 1;
              } while (uStack_10 < puVar3[1]);
            }
                    /* WARNING: Subroutine does not return */
            _free(puVar14);
          }
          goto LAB_0078b288;
        }
        if (((*puVar3 != *puVar4) || (puVar3[1] != puVar4[1])) || (puVar3[3] != puVar4[3]))
        goto LAB_0078b288;
        uStack_14 = 0;
        if (puVar3[3] != 0) {
          piVar15 = (int *)puVar4[4];
          iVar9 = puVar3[4] - (int)piVar15;
          do {
            iVar5 = **(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar9 + (int)piVar15) * 4);
            if ((iVar5 != **(int **)(*(int *)(in_ECX + 0x14) + *piVar15 * 4)) ||
               ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) + 4) & 0x10) != 0)) break;
            uStack_14 = uStack_14 + 1;
            piVar15 = piVar15 + 1;
          } while (uStack_14 < puVar3[3]);
        }
        if (uStack_14 < puVar3[3]) goto LAB_0078b288;
        uStack_14 = 0;
        if (puVar3[1] != 0) {
          piStack_28 = (int *)puVar3[2];
          iVar9 = puVar4[2] - (int)piStack_28;
          do {
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piStack_28 * 4) + 0x1c) !=
                *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar9 + (int)piStack_28) * 4) +
                        0x1c)) break;
            uStack_14 = uStack_14 + 1;
            piStack_28 = piStack_28 + 1;
          } while (uStack_14 < puVar3[1]);
        }
        if (uStack_14 < puVar3[1]) goto LAB_0078b288;
        uStack_20 = 0;
        if (puVar3[3] != 0) {
          do {
            iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uStack_20 * 4 + puVar3[4]) * 4);
            iVar5 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                     *(int *)(uStack_20 * 4 + puVar4[4]) * 4) + 0x1c);
            *(int *)(iVar9 + 0x1c) = iVar5;
            iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
            uVar11 = *(uint *)(iVar5 + 0x18);
            if ((uVar11 & 0xe000000) < (*(uint *)(iVar9 + 0x18) & 0xe000000)) {
              *(uint *)(iVar5 + 0x18) = uVar11 & 0xf1ffffff;
              puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar9 + 0x1c) * 4) +
                               0x18);
              *puVar1 = *puVar1 | *(uint *)(iVar9 + 0x18) & 0xe000000;
            }
            uStack_20 = uStack_20 + 1;
          } while (uStack_20 < puVar3[3]);
        }
        *puVar3 = 0;
        bVar8 = true;
      }
LAB_0078b1ab:
      uStack_18 = uStack_18 + 1;
    } while (uStack_18 < *(uint *)(in_ECX + 0xc));
    if (bVar8) {
      FUN_00789901();
      FUN_0078a332();
      return 0;
    }
  }
  return 1;
LAB_0078b288:
  uStack_20 = uStack_20 + 1;
  if (uStack_18 <= uStack_20) goto LAB_0078b1ab;
  goto LAB_0078a816;
}


/*
 * Decompiled function
 * Entry address: 0x7a17e5
 * Signature: undefined FUN_007a17e5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007a08b2 @ 0x7a08b2 | (global)
 * CALLEE: FUN_007a10f3 @ 0x7a10f3 | (global)
 * CALLEE: FUN_007a0837 @ 0x7a0837 | (global)
 * CALLEE: FUN_007a0a92 @ 0x7a0a92 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007a0acc @ 0x7a0acc | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007a126a @ 0x7a126a | (global)
 * CALLEE: FUN_007a1774 @ 0x7a1774 | (global)
 * TYPE: int[32] | int[32
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: void * | void
 */

int * FUN_007a17e5(void)

{
  int *piVar1;
  uint *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  int aiStack_194 [32];
  undefined4 auStack_114 [24];
  undefined4 auStack_b4 [6];
  int aiStack_9c [6];
  uint auStack_84 [6];
  uint auStack_6c [6];
  int *piStack_54;
  uint uStack_50;
  uint *puStack_4c;
  int *piStack_48;
  uint *puStack_44;
  uint *puStack_40;
  int *piStack_3c;
  uint *puStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  uint *puStack_14;
  int *piStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  iVar8 = 6;
  puVar13 = auStack_84;
  for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  puVar12 = auStack_114;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  puVar13 = auStack_6c;
  for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  piVar11 = aiStack_9c;
  for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  puVar12 = auStack_b4;
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  uVar9 = 0;
  iStack_30 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + uVar9 * 4);
      if (*piVar11 == *(int *)(in_ECX + 0x60)) {
        piVar11[2] = -1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(in_ECX + 8));
  }
  puStack_14 = (uint *)0x0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    do {
      iStack_30 = 0;
      if (*(int *)(in_ECX + 0x140) == 0) goto LAB_007a2024;
      puVar13 = *(uint **)(*(int *)(in_ECX + 0x144) + (int)puStack_14 * 4);
      if ((((puVar13 != (uint *)0x0) && (uVar9 = *puVar13, uVar9 != 0)) &&
          ((uVar9 & 0xff000000) != 0xe1000000)) && ((uVar9 & 0xff000000) != 0x34000000)) {
        piVar15 = (int *)(uVar9 & 0xffffff);
        piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar13[2] + (int)piVar15 * 4) * 4);
        piStack_20 = piVar15;
        if (((*(byte *)((int)piVar11 + 0x22) & 0xf) != 0) && (*piVar11 == *(int *)(in_ECX + 0x60)))
        {
          pvVar3 = operator_new(0x38);
          if (pvVar3 == (void *)0x0) {
            iStack_30 = 0;
          }
          else {
            iStack_30 = FUN_007851ab();
          }
          if (iStack_30 == 0) {
            return (int *)0x8007000e;
          }
          piStack_8 = (int *)FUN_00785202((uint)piVar15 | 0x10000000,piVar15,piVar15,0);
          if ((int)piStack_8 < 0) goto LAB_007a2a30;
          piStack_10 = (int *)0x0;
          if (piVar15 != (int *)0x0) {
            iVar7 = (*puVar13 & 0xffffff) << 2;
            do {
              piStack_1c = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar7 + puVar13[2]) * 4);
              *(int *)(*(int *)(iStack_30 + 8) + (int)piStack_10 * 4) = *(int *)(iVar7 + puVar13[2])
              ;
              uVar4 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0xffffffff,piStack_1c[3],0);
              *(undefined4 *)(*(int *)(iStack_30 + 0x10) + (int)piStack_10 * 4) = uVar4;
              *(undefined4 *)(iVar7 + puVar13[2]) =
                   *(undefined4 *)(*(int *)(iStack_30 + 0x10) + (int)piStack_10 * 4);
              *(undefined4 *)
               (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar7 + puVar13[2]) * 4) + 0x20) = 0;
              piStack_10 = (int *)((int)piStack_10 + 1);
              iVar7 = iVar7 + 4;
            } while (piStack_10 < piStack_20);
          }
          iVar7 = iStack_30;
          iStack_30 = 0;
          piVar11 = (int *)(in_ECX + 0x134);
          *(int *)(*(int *)(in_ECX + 0x140) + *piVar11 * 4) = iVar7;
          *piVar11 = *piVar11 + 1;
        }
      }
      puStack_14 = (uint *)((int)puStack_14 + 1);
    } while (puStack_14 < *(uint **)(in_ECX + 0x88));
  }
  iStack_30 = 0;
  if ((*(int *)(in_ECX + 0x140) != 0) && (piStack_18 = (int *)0x0, *(int *)(in_ECX + 0x134) != 0)) {
    piStack_28 = (int *)0x0;
    do {
      piVar11 = piStack_28;
      puVar13 = *(uint **)((int)piStack_28 + *(int *)(in_ECX + 0x140));
      puStack_38 = puVar13;
      if (((puVar13 != (uint *)0x0) && (uVar9 = *puVar13 & 0xff000000, uVar9 != 0)) &&
         (uVar9 != 0x34000000)) {
        if (((uVar9 == 0x40000000) || (uVar9 == 0x44000000)) ||
           ((uVar9 == 0x48000000 || ((uVar9 == 0x4c000000 || (uVar9 == 0xe1000000)))))) {
          piStack_2c = (int *)0x0;
          piStack_1c = (int *)0x0;
          piStack_10 = (int *)0x0;
          if (*(int *)(in_ECX + 0x138) != 0) {
LAB_007a1c7b:
            puStack_14 = (uint *)0x0;
            puVar13 = *(uint **)(*(int *)(in_ECX + 0x144) + (int)piStack_10 * 4);
            puVar16 = (uint *)(*puVar13 & 0xffffff);
            piStack_34 = (int *)(uint)(piStack_10 < *(int **)(in_ECX + 0x88));
            puStack_4c = puVar16;
            if (puVar16 == (uint *)0x0) goto LAB_007a1dbc;
            puStack_c = (uint *)0x0;
            piStack_54 = (int *)(puVar13[1] / (uint)puVar16);
            if (puStack_38[3] != 0) {
              puStack_44 = *(uint **)(*(int *)(*(int *)(in_ECX + 0x140) + (int)piStack_28) + 0xc);
              do {
                if (piStack_34 < piStack_54) {
                  piStack_8 = (int *)((int)puVar16 * (int)piStack_34 * 4);
                  piStack_20 = (int *)((int)piStack_54 - (int)piStack_34);
                  do {
                    if (puVar16 != (uint *)0x0) {
                      uStack_50 = *(uint *)(puStack_38[4] + (int)puStack_c * 4);
                      puVar10 = (uint *)(puVar13[2] + (int)piStack_8);
                      puStack_40 = puVar16;
                      do {
                        puStack_24 = *(uint **)(*(int *)(in_ECX + 0x14) + *puVar10 * 4);
                        if ((*puVar10 == uStack_50) || (puStack_24[9] == uStack_50)) {
                          *(undefined4 *)((int)auStack_b4 + (int)piStack_28) = 1;
                          puVar2 = puStack_4c;
                          if ((piStack_18 < piStack_10) &&
                             (**(int **)((int)piStack_28 + *(int *)(in_ECX + 0x144)) != 0)) {
                            piStack_1c = (int *)0x1;
                            puStack_14 = puStack_38;
                          }
                          else if ((*(int **)(in_ECX + 0x88) <= piStack_10) && (puStack_24[3] == 3))
                          {
                            aiStack_9c[(uint)piStack_18 % 6] = 1;
                            puVar16 = puVar2;
                          }
                        }
                        puVar10 = puVar10 + 1;
                        puStack_40 = (uint *)((int)puStack_40 + -1);
                      } while (puStack_40 != (uint *)0x0);
                    }
                    piStack_8 = piStack_8 + (int)puVar16;
                    piStack_20 = (int *)((int)piStack_20 + -1);
                  } while (piStack_20 != (int *)0x0);
                }
                puStack_c = (uint *)((int)puStack_c + 1);
              } while (puStack_c < puStack_44);
            }
            if (piStack_1c == (int *)0x0) goto LAB_007a1dbc;
            piVar11 = (int *)(*puVar13 & 0xffffff);
            piStack_1c = piVar11;
            pvVar3 = operator_new(0x38);
            if (pvVar3 == (void *)0x0) {
              iStack_30 = 0;
            }
            else {
              iStack_30 = FUN_007851ab();
            }
            if (iStack_30 == 0) {
              return (int *)0x8007000e;
            }
            piStack_8 = (int *)FUN_00785202((uint)piVar11 | 0x10000000,piVar11,piVar11,0);
            if (-1 < (int)piStack_8) {
              puVar12 = *(undefined4 **)(iStack_30 + 0x10);
              for (piVar11 = piStack_1c; piVar11 != (int *)0x0; piVar11 = (int *)((int)piVar11 + -1)
                  ) {
                *puVar12 = 0xffffffff;
                puVar12 = puVar12 + 1;
              }
              piStack_10 = (int *)0x0;
              puVar16 = puStack_14;
              if (puVar13[1] != 0) {
                do {
                  piStack_8 = (int *)0x0;
                  if (puVar16[3] != 0) {
                    do {
                      iVar7 = *(int *)(puVar16[4] + (int)piStack_8 * 4);
                      if (iVar7 == *(int *)(puVar13[2] + (int)piStack_10 * 4)) {
                        iVar8 = ((uint)piStack_10 % (uint)piStack_1c) * 4;
                        piVar11 = *(int **)(iVar8 + *(int *)(iStack_30 + 0x10));
                        if (piVar11 == (int *)0xffffffff) {
                          piVar11 = (int *)FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0xffffffff,
                                                        *(undefined4 *)
                                                         (*(int *)(*(int *)(in_ECX + 0x14) +
                                                                  iVar7 * 4) + 0xc),0);
                        }
                        piStack_20 = piVar11;
                        if (piVar11 == (int *)0xffffffff) {
                          return (int *)0x8007000e;
                        }
                        *(int **)(puVar13[2] + (int)piStack_10 * 4) = piVar11;
                        *(undefined4 *)(iVar8 + *(int *)(iStack_30 + 8)) =
                             *(undefined4 *)(puStack_14[4] + (int)piStack_8 * 4);
                        *(int **)(iVar8 + *(int *)(iStack_30 + 0x10)) = piVar11;
                        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + (int)piVar11 * 4) + 0x20)
                             = 0;
                        puVar16 = puStack_14;
                      }
                      piStack_8 = (int *)((int)piStack_8 + 1);
                    } while (piStack_8 < (int *)puVar16[3]);
                  }
                  piStack_10 = (int *)((int)piStack_10 + 1);
                } while (piStack_10 < puVar13[1]);
              }
              *(int *)(*(int *)(in_ECX + 0x140) + *(int *)(in_ECX + 0x134) * 4) = iStack_30;
              *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x134) + 1;
              iStack_30 = 0;
              goto LAB_007a1f16;
            }
            goto LAB_007a2a30;
          }
LAB_007a1f16:
          piVar11 = piStack_28;
          piStack_10 = (int *)0x0;
          puStack_c = (uint *)0x0;
          if (*(int *)(*(int *)(*(int *)(in_ECX + 0x140) + (int)piStack_28) + 0xc) != 0) {
            piStack_48 = piStack_18;
            do {
              iVar7 = *(int *)(*(int *)(in_ECX + 0x14) +
                              *(int *)(*(int *)(*(int *)(*(int *)(in_ECX + 0x140) + (int)piVar11) +
                                               0x10) + (int)puStack_c * 4) * 4);
              *(int **)(iVar7 + 8) = piStack_18;
              piStack_8 = (int *)FUN_007a0837(*(int *)(in_ECX + 0x140),
                                              (undefined1 *)((int)piStack_18 + 1),
                                              *(undefined4 *)(in_ECX + 0x134),
                                              *(undefined4 *)
                                               (*(int *)(*(int *)((int)piVar11 +
                                                                 *(int *)(in_ECX + 0x140)) + 0x10) +
                                               (int)puStack_c * 4),iVar7,&piStack_3c);
              piVar15 = (int *)FUN_007a0837(*(undefined4 *)(in_ECX + 0x144),0,
                                            *(undefined4 *)(in_ECX + 0x138),
                                            *(undefined4 *)
                                             (*(int *)(*(int *)(*(int *)(in_ECX + 0x140) +
                                                               (int)piVar11) + 0x10) +
                                             (int)puStack_c * 4),iVar7,&piStack_3c);
              if (piStack_10 < piVar15) {
                piStack_10 = piVar15;
              }
              piVar5 = piStack_8;
              if (piStack_3c != (int *)0x0) {
                piVar5 = (int *)0xffffffff;
              }
              if (piStack_2c < piVar5) {
                piStack_2c = piVar5;
              }
              puVar6 = (undefined1 *)(*(int *)(iVar7 + 0xc) + (int)piVar11);
              puStack_c = (uint *)((int)puStack_c + 1);
              auStack_114[(int)puVar6] = piVar15;
              iVar7 = *(int *)(*(int *)(in_ECX + 0x140) + (int)piVar11);
              aiStack_194[(int)(puVar6 + -0x18)] = (int)piVar5;
            } while (puStack_c < *(uint **)(iVar7 + 0xc));
          }
          piVar15 = piStack_48;
          auStack_84[(int)piStack_48] = (uint)piStack_2c;
          auStack_6c[(int)piVar15] = (uint)piStack_10;
        }
        else {
          puStack_38 = (uint *)0x0;
          piStack_34 = (int *)0x0;
          if (puVar13[3] != 0) {
            puStack_24 = *(uint **)(*(int *)(*(int *)(in_ECX + 0x140) + (int)piStack_28) + 0xc);
            piVar15 = (int *)puVar13[4];
            do {
              if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar15 * 4) + 8) == -1) {
                puStack_38 = (uint *)0x1;
              }
              else {
                piStack_34 = (int *)0x1;
              }
              piVar15 = piVar15 + 1;
              puStack_24 = (uint *)((int)puStack_24 + -1);
            } while (puStack_24 != (uint *)0x0);
            if (piStack_34 != (int *)0x0) {
              if (puStack_38 == (uint *)0x0) goto LAB_007a200a;
              goto LAB_007a2960;
            }
          }
          puStack_14 = (uint *)0x0;
          FUN_007a08b2(*(undefined4 *)(in_ECX + 0x140),(undefined1 *)((int)piStack_18 + 1),
                       *(undefined4 *)(in_ECX + 0x134),puVar13[4],puVar13[3],aiStack_194,&puStack_14
                      );
          iVar7 = *(int *)((int)piVar11 + *(int *)(in_ECX + 0x140));
          FUN_007a08b2(*(undefined4 *)(in_ECX + 0x144),0,*(undefined4 *)(in_ECX + 0x138),
                       *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0xc),aiStack_194,
                       &puStack_14);
          piStack_28 = (int *)0x0;
          do {
            piVar15 = piStack_28;
            iVar7 = *(int *)((int)piVar11 + *(int *)(in_ECX + 0x140));
            piStack_8 = (int *)FUN_007a10f3(piStack_28,*(undefined4 *)(in_ECX + 0x144),
                                            *(undefined4 *)(in_ECX + 0x138),
                                            *(undefined4 *)(iVar7 + 0x10),
                                            *(undefined4 *)(iVar7 + 0xc));
            if ((int)piStack_8 < 0) {
              return piStack_8;
            }
            if (((int *)auStack_84[(int)piVar15] <= piStack_18) && (piStack_8 == (int *)0x0)) break;
            piVar15 = (int *)((int)piVar15 + 1);
            piStack_28 = piVar15;
          } while (piVar15 < &DAT_00000006);
          if (piVar15 == (int *)&DAT_00000006) goto LAB_007a2960;
          piStack_2c = (int *)0x0;
          puStack_c = (uint *)0x0;
          if (puStack_14 != (uint *)0x0) {
            piStack_48 = piVar15;
            do {
              iVar7 = aiStack_194[(int)puStack_c];
              iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
              *(int **)(iVar8 + 8) = piStack_28;
              piStack_8 = (int *)FUN_007a0837(*(undefined4 *)(in_ECX + 0x140),
                                              (undefined1 *)((int)piStack_18 + 1),
                                              *(undefined4 *)(in_ECX + 0x134),iVar7,iVar8,
                                              &piStack_3c);
              piVar5 = (int *)FUN_007a0837(*(undefined4 *)(in_ECX + 0x144),0,
                                           *(undefined4 *)(in_ECX + 0x138),
                                           aiStack_194[(int)puStack_c],iVar8,&piStack_3c);
              piVar15 = piStack_28;
              if (piStack_10 < piVar5) {
                piStack_10 = piVar5;
              }
              if ((*(int **)(in_ECX + 0x88) <= piVar5) && (*(int *)(iVar8 + 0xc) == 3)) {
                aiStack_9c[(int)piStack_28] = 1;
              }
              if (piStack_3c != (int *)0x0) {
                auStack_b4[(int)piVar15] = 1;
              }
              if ((piStack_10 != (int *)0x0) || (piStack_3c != (int *)0x0)) {
                piStack_8 = (int *)0xffffffff;
              }
              piVar1 = piStack_8;
              if (piStack_2c < piStack_8) {
                piStack_2c = piStack_8;
              }
              iVar7 = *(int *)(iVar8 + 0xc) + (int)piVar15 * 4;
              puStack_c = (uint *)((int)puStack_c + 1);
              auStack_114[iVar7] = piVar5;
              bVar18 = puStack_c < puStack_14;
              aiStack_194[iVar7 + -0x18] = (int)piVar1;
              piVar15 = piStack_28;
            } while (bVar18);
          }
          auStack_84[(int)piVar15] = (uint)piStack_2c;
          auStack_6c[(int)piVar15] = (uint)piStack_10;
          FUN_007a0a92();
        }
      }
LAB_007a200a:
      piStack_18 = (int *)((int)piStack_18 + 1);
      piStack_28 = piVar11 + 1;
    } while (piStack_18 < *(int **)(in_ECX + 0x134));
  }
LAB_007a2024:
  if ((*(int *)(in_ECX + 0x144) != 0) && (piStack_18 = (int *)0x0, *(int *)(in_ECX + 0x138) != 0)) {
    do {
      piVar11 = piStack_18;
      iVar7 = (int)piStack_18 * 4;
      puVar13 = *(uint **)(iVar7 + *(int *)(in_ECX + 0x144));
      if (puVar13 != (uint *)0x0) {
        puVar6 = (undefined1 *)(*puVar13 & 0xff000000);
        if ((puVar6 != (undefined1 *)0x0) && (puVar6 != (undefined1 *)0x34000000)) {
          if ((((puVar6 == (undefined1 *)0x40000000) ||
               (((((puVar6 == (undefined1 *)0x44000000 || (puVar6 == (undefined1 *)0x48000000)) ||
                  (puVar6 == (undefined1 *)0x4c000000)) ||
                 ((puVar6 == (undefined1 *)0xe3000000 || (puVar6 == (undefined1 *)0xe5000000)))) ||
                (puVar6 == (undefined1 *)0xe1000000)))) ||
              (((puVar6 == (undefined1 *)0xe6000000 || (puVar6 == (undefined1 *)0xe7000000)) ||
               (puVar6 == &DAT_e8000000)))) ||
             (((puVar6 == (undefined1 *)0xea000000 || (puVar6 == (undefined1 *)0xe9000000)) ||
              (puVar6 == (undefined1 *)0xeb000000)))) {
            piStack_8 = (int *)0x0;
            puStack_c = (uint *)0x0;
            if (puVar13[3] != 0) {
              do {
                iVar8 = *(int *)(*(int *)(in_ECX + 0x14) +
                                *(int *)((int)puStack_c * 4 +
                                        *(int *)(*(int *)(*(int *)(in_ECX + 0x144) + iVar7) + 0x10))
                                * 4);
                piStack_48 = piStack_18;
                if ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104) {
                  piStack_48 = (int *)((int)piStack_18 + 2);
                }
                *(int **)(iVar8 + 8) = piStack_48;
                piVar11 = (int *)FUN_007a0837(*(int *)(in_ECX + 0x144),
                                              (undefined1 *)((int)piStack_18 + 1),
                                              *(undefined4 *)(in_ECX + 0x138),
                                              *(undefined4 *)
                                               (*(int *)(*(int *)(iVar7 + *(int *)(in_ECX + 0x144))
                                                        + 0x10) + (int)puStack_c * 4),iVar8,
                                              &piStack_3c);
                if (piStack_8 < piVar11) {
                  piStack_8 = piVar11;
                }
                puStack_c = (uint *)((int)puStack_c + 1);
                auStack_114[*(int *)(iVar8 + 0xc) + (int)piStack_48 * 4] = piVar11;
              } while (puStack_c < *(uint **)(*(int *)(*(int *)(in_ECX + 0x144) + iVar7) + 0xc));
            }
            auStack_6c[(int)piStack_48] = (uint)piStack_8;
          }
          else if ((puVar6 != (undefined1 *)0xe2000000) && (puVar6 != (undefined1 *)0xe4000000)) {
            if ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x101) {
              uVar9 = *puVar13 & 0xffffff;
              puStack_44 = (uint *)(puVar13[1] / uVar9);
              puStack_40 = (uint *)0x0;
              puStack_38 = (uint *)0x0;
              if (puStack_44 != (uint *)0x0) {
                piStack_20 = (int *)puVar13[2];
                piStack_1c = (int *)(uVar9 * 4);
                do {
                  puStack_14 = (uint *)0x0;
                  piVar15 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_20 * 4);
                  if (puStack_38 != (uint *)0x0) {
                    piStack_34 = (int *)puVar13[2];
                    do {
                      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_34 * 4);
                      if (((*piVar15 == *piVar5) && (piVar15[1] == piVar5[1])) &&
                         (piVar15[2] == piVar5[2])) break;
                      puStack_14 = (uint *)((int)puStack_14 + 1);
                      piStack_34 = piStack_34 + uVar9;
                    } while (puStack_14 < puStack_38);
                  }
                  if (((puStack_38 == puStack_14) && (*piVar15 == *(int *)(in_ECX + 0x60))) &&
                     (1 < (uint)piVar15[2])) {
                    puStack_40 = (uint *)((int)puStack_40 + 1);
                  }
                  piStack_20 = piStack_20 + uVar9;
                  puStack_38 = (uint *)((int)puStack_38 + 1);
                } while (puStack_38 < puStack_44);
                if ((uint *)0x2 < puStack_40) {
LAB_007a2960:
                  FUN_007899a1();
                  return (int *)0x80004005;
                }
              }
            }
            puStack_24 = (uint *)0x0;
            piStack_20 = (int *)0x0;
            if (puVar13[3] != 0) {
              piStack_1c = *(int **)(*(int *)(*(int *)(in_ECX + 0x144) + (int)piStack_18 * 4) + 0xc)
              ;
              piVar15 = (int *)puVar13[4];
              do {
                if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar15 * 4) + 8) == -1) {
                  puStack_24 = (uint *)0x1;
                }
                else {
                  piStack_20 = (int *)0x1;
                }
                piVar15 = piVar15 + 1;
                piStack_1c = (int *)((int)piStack_1c + -1);
              } while (piStack_1c != (int *)0x0);
              if (piStack_20 != (int *)0x0) {
                if (puStack_24 != (uint *)0x0) {
                  FUN_007899a1();
                  return (int *)0x80004005;
                }
                goto LAB_007a2808;
              }
            }
            puStack_14 = (uint *)0x0;
            FUN_007a08b2(*(undefined4 *)(in_ECX + 0x144),(undefined1 *)((int)piStack_18 + 1),
                         *(undefined4 *)(in_ECX + 0x138),puVar13[4],puVar13[3],aiStack_194,
                         &puStack_14);
            piVar15 = piStack_18;
            piStack_1c = (int *)0xffffffff;
            piStack_20 = (int *)0xffffffff;
            puStack_44 = (uint *)(*(uint *)(in_ECX + 0x30) & 0xffff);
            if (((puStack_44 == (uint *)0x102) || (puStack_44 == (uint *)0x103)) &&
               (piVar5 = *(int **)(*(int *)(in_ECX + 0x144) + (int)piVar11 * 4),
               *piVar5 == 0x30000004)) {
              piVar5 = (int *)piVar5[2];
              piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar5 * 4);
              if (*piVar1 == *(int *)(in_ECX + 0x60)) {
                piStack_1c = (int *)piVar1[2];
              }
              piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + piVar5[4] * 4);
              if (*piVar5 == *(int *)(in_ECX + 0x60)) {
                piStack_20 = (int *)piVar5[2];
              }
            }
            puVar13 = *(uint **)(*(int *)(in_ECX + 0x144) + (int)piVar11 * 4);
            uVar9 = *puVar13;
            if ((((uVar9 & 0xffffff) == 1) && ((uVar9 & 0xff000000) != 0x30000000)) &&
               ((puStack_14 == (uint *)0x1 &&
                (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + aiStack_194[0] * 4) + 0xc) == 3)))) {
              piStack_28 = (int *)0x0;
              puVar12 = auStack_114 + 3;
              do {
                if ((piVar11 < (int *)auStack_6c[(int)piStack_28]) && ((int *)*puVar12 <= piVar11))
                break;
                piStack_28 = (int *)((int)piStack_28 + 1);
                puVar12 = puVar12 + 4;
              } while (piStack_28 < &DAT_00000006);
              if (piStack_28 == (int *)&DAT_00000006) goto LAB_007a233d;
            }
            else {
LAB_007a233d:
              piStack_28 = (int *)0x0;
              do {
                if ((((int *)auStack_6c[(int)piStack_28] <= piVar11) && (piStack_28 != piStack_1c))
                   && (piStack_28 != piStack_20)) break;
                piStack_28 = (int *)((int)piStack_28 + 1);
              } while (piStack_28 < &DAT_00000006);
              if (piStack_28 == (int *)&DAT_00000006) goto LAB_007a2960;
            }
            piStack_20 = (int *)0x0;
            if ((((uVar9 & 0xff000000) == 0x30000000) && (puStack_44 < (uint *)0x104)) &&
               (puVar13[3] == 1)) {
              FUN_007a0acc(*(undefined4 *)(in_ECX + 0x144),(undefined1 *)((int)piStack_18 + 1),
                           *(undefined4 *)(in_ECX + 0x138),puVar13[4],1,&piStack_2c,&puStack_4c,
                           &puStack_44);
              if (puStack_4c != (uint *)0x0) {
                piStack_2c = (int *)&DAT_00000004;
              }
              bVar18 = piStack_2c < &DAT_00000004;
              if (bVar18) {
                piStack_2c = (int *)0x3;
              }
              if (!bVar18 && piStack_2c != (int *)&DAT_00000004) {
                piStack_2c = (int *)&DAT_00000004;
              }
              pvVar3 = operator_new(0x38);
              if (pvVar3 == (void *)0x0) {
                puStack_c = (uint *)0x0;
              }
              else {
                puStack_c = (uint *)FUN_007851ab();
              }
              if (puStack_c == (uint *)0x0) {
                return (int *)0x8007000e;
              }
              puVar12 = *(undefined4 **)((int)piVar15 * 4 + *(int *)(in_ECX + 0x144));
              piStack_8 = (int *)FUN_00785202(*puVar12,puVar12[1],piStack_2c,0);
              if ((int)piStack_8 < 0) {
                return piStack_8;
              }
              piStack_8 = (int *)FUN_007854e4();
              puVar13 = puStack_c;
              if ((int)piStack_8 < 0) {
                return piStack_8;
              }
              puVar12 = *(undefined4 **)
                         (*(int *)(*(int *)(in_ECX + 0x144) + (int)piStack_18 * 4) + 8);
              puVar17 = (undefined4 *)puStack_c[2];
              for (uVar9 = puStack_c[1] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
                *puVar17 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar17 = puVar17 + 1;
              }
              for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined1 *)puVar17 = *(undefined1 *)puVar12;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
                puVar17 = (undefined4 *)((int)puVar17 + 1);
              }
              iVar7 = *(int *)(*(int *)(in_ECX + 0x144) + (int)piStack_18 * 4);
              piVar11 = *(int **)(iVar7 + 0xc);
              piStack_1c = piVar11;
              puVar16 = *(uint **)(iVar7 + 0x10);
              puVar10 = auStack_84 + 2;
              for (; piVar11 != (int *)0x0; piVar11 = (int *)((int)piVar11 + -1)) {
                *puVar10 = *puVar16;
                puVar16 = puVar16 + 1;
                puVar10 = puVar10 + 1;
              }
              if (iVar7 != 0) {
                FUN_00784bd1();
                puVar13 = puStack_c;
              }
              *(uint **)((int)piStack_18 * 4 + *(int *)(in_ECX + 0x144)) = puVar13;
              piVar11 = (int *)0x0;
              piStack_8 = (int *)0x0;
              piStack_34 = (int *)0x0;
              if (piStack_1c != (int *)0x0) {
                do {
                  piStack_10 = (int *)0x0;
                  if (*(int *)(in_ECX + 8) != 0) {
                    do {
                      iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + (int)piStack_10 * 4);
                      piVar15 = (int *)(auStack_84 + 2)[(int)piStack_34];
                      if ((piStack_10 == piVar15) || (*(int **)(iVar7 + 0x24) == piVar15)) {
                        piVar15 = (int *)0x0;
                        piVar11 = piStack_18;
                        if (piStack_2c != (int *)0x0) {
                          do {
                            uVar4 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),piStack_28,piVar15,0
                                                );
                            *(undefined4 *)(puStack_c[4] + (int)piVar15 * 4) = uVar4;
                            iVar8 = *(int *)(puStack_c[4] + (int)piVar15 * 4);
                            if (iVar8 == -1) {
                              return (int *)0x8007000e;
                            }
                            iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
                            *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
                            *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar7 + 0x38);
                            *(undefined4 *)(iVar8 + 0x3c) = *(undefined4 *)(iVar7 + 0x3c);
                            piVar15 = (int *)((int)piVar15 + 1);
                            *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar7 + 0x20);
                            piVar11 = piStack_18;
                          } while (piVar15 < piStack_2c);
                        }
                        while( true ) {
                          piVar11 = (int *)((int)piVar11 + 1);
                          piStack_3c = piVar11;
                          if (*(int **)(in_ECX + 0x138) <= piVar11) break;
                          puVar13 = *(uint **)(*(int *)(in_ECX + 0x144) + (int)piVar11 * 4);
                          uVar9 = *puVar13 & 0xffffff;
                          puStack_44 = (uint *)(puVar13[1] / uVar9);
                          puStack_38 = (uint *)0x0;
                          if (puStack_44 != (uint *)0x0) {
                            puStack_40 = (uint *)0x0;
                            do {
                              if (uVar9 < 3) {
                                if (uVar9 == 1) {
                                  puVar12 = (undefined4 *)(puVar13[2] + (int)puStack_38 * 4);
                                  if ((int *)*puVar12 == piStack_10) {
                                    if (piStack_2c == (int *)&DAT_00000004) {
                                      uVar4 = ((undefined4 *)puStack_c[4])[3];
                                    }
                                    else {
                                      uVar4 = *(undefined4 *)puStack_c[4];
                                    }
                                    *puVar12 = uVar4;
                                    if (piStack_8 < piVar11) {
                                      piStack_8 = piVar11;
                                    }
                                  }
                                }
                                else {
                                  uVar14 = 0;
                                  if (uVar9 != 0) {
                                    puStack_24 = puStack_40;
                                    do {
                                      if ((*(int **)(puVar13[2] + (int)puStack_24) == piStack_10) &&
                                         (*(undefined4 *)(puVar13[2] + (int)puStack_24) =
                                               *(undefined4 *)(puStack_c[4] + uVar14 * 4),
                                         piStack_8 < piVar11)) {
                                        piStack_8 = piVar11;
                                      }
                                      puStack_24 = puStack_24 + 1;
                                      uVar14 = uVar14 + 1;
                                    } while (uVar14 < uVar9);
                                  }
                                }
                              }
                              else {
                                uVar14 = 0;
                                if (uVar9 != 0) {
                                  puStack_24 = puStack_40;
                                  do {
                                    if ((*(int **)(puVar13[2] + (int)puStack_24) == piStack_10) &&
                                       (*(undefined4 *)(puVar13[2] + (int)puStack_24) =
                                             *(undefined4 *)(puStack_c[4] + uVar14 * 4),
                                       piStack_8 < piVar11)) {
                                      piStack_8 = piVar11;
                                    }
                                    puStack_24 = puStack_24 + 1;
                                    uVar14 = uVar14 + 1;
                                  } while (uVar14 < uVar9);
                                }
                              }
                              puStack_38 = (uint *)((int)puStack_38 + 1);
                              puStack_40 = puStack_40 + uVar9;
                            } while (puStack_38 < puStack_44);
                          }
                        }
                        piStack_20 = (int *)0x1;
                        piVar11 = piStack_8;
                      }
                      piStack_10 = (int *)((int)piStack_10 + 1);
                    } while (piStack_10 < *(int **)(in_ECX + 8));
                  }
                  piStack_34 = (int *)((int)piStack_34 + 1);
                } while (piStack_34 < piStack_1c);
              }
              piVar15 = piStack_28;
              if ((int *)auStack_6c[(int)piStack_28] < piVar11) {
                auStack_6c[(int)piStack_28] = (uint)piVar11;
              }
              if ((int *)auStack_114[(int)piVar15 * 4] < piVar11) {
                auStack_114[(int)piVar15 * 4] = piVar11;
              }
              if ((int *)auStack_114[(int)piVar15 * 4 + 1] < piVar11) {
                auStack_114[(int)piVar15 * 4 + 1] = piVar11;
              }
              if ((int *)auStack_114[(int)piVar15 * 4 + 2] < piVar11) {
                auStack_114[(int)piVar15 * 4 + 2] = piVar11;
              }
              if ((int *)auStack_114[(int)piVar15 * 4 + 3] < piVar11) {
                auStack_114[(int)piVar15 * 4 + 3] = piVar11;
              }
              if (piStack_20 != (int *)0x0) goto LAB_007a2808;
            }
            piVar11 = piStack_28;
            piStack_8 = (int *)0x0;
            if (puStack_14 == (uint *)0x0) {
              **(undefined4 **)((int)piStack_18 * 4 + *(int *)(in_ECX + 0x144)) = 0;
            }
            else {
              puStack_c = (uint *)0x0;
              if (puStack_14 != (uint *)0x0) {
                do {
                  iVar7 = aiStack_194[(int)puStack_c];
                  iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
                  *(int **)(iVar8 + 8) = piVar11;
                  piVar15 = (int *)FUN_007a0837(*(undefined4 *)(in_ECX + 0x144),
                                                (undefined1 *)((int)piStack_18 + 1),
                                                *(undefined4 *)(in_ECX + 0x138),iVar7,iVar8,
                                                &piStack_3c);
                  if (piStack_8 < piVar15) {
                    piStack_8 = piVar15;
                  }
                  puStack_c = (uint *)((int)puStack_c + 1);
                  auStack_114[*(int *)(iVar8 + 0xc) + (int)piVar11 * 4] = piVar15;
                } while (puStack_c < puStack_14);
              }
              if ((int *)auStack_6c[(int)piVar11] < piStack_8) {
                auStack_6c[(int)piVar11] = (uint)piStack_8;
              }
              FUN_007a0a92();
            }
          }
        }
      }
LAB_007a2808:
      piStack_18 = (int *)((int)piStack_18 + 1);
    } while (piStack_18 < *(int **)(in_ECX + 0x138));
  }
  iVar7 = 0;
  uVar9 = 0;
  do {
    if (aiStack_9c[uVar9] != 0) {
      iVar7 = iVar7 + 1;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 6);
  if ((*(int *)(in_ECX + 0x140) != 0) && (iVar7 != 0)) {
    piStack_8 = (int *)FUN_007a126a(auStack_6c,auStack_b4,iVar7);
    if ((int)piStack_8 < 0) {
      return piStack_8;
    }
    puStack_14 = (uint *)0x0;
    piStack_20 = *(int **)(in_ECX + 0x138);
    puStack_24 = auStack_6c;
    do {
      iVar7 = 0;
      if (aiStack_9c[(int)puStack_14] != 0) {
        if (0x1ff < *(uint *)(in_ECX + 0x134)) {
          return (int *)0x8007000e;
        }
        if (0x1ff < *(uint *)(in_ECX + 0x138)) {
          return (int *)0x8007000e;
        }
        piStack_1c = (int *)FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),puStack_14,3,0);
        if (piStack_1c == (int *)0xffffffff) {
          return (int *)0x8007000e;
        }
        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + (int)piStack_1c * 4) + 0x20) = 0;
        pvVar3 = operator_new(0x38);
        if (pvVar3 != (void *)0x0) {
          iVar7 = FUN_007851ab();
        }
        if (iVar7 == 0) {
          return (int *)0x8007000e;
        }
        piStack_8 = (int *)FUN_00785202(0x10000001,1,1,0);
        if ((int)piStack_8 < 0) {
          return piStack_8;
        }
        uVar9 = *puStack_24;
        **(uint **)(iVar7 + 0x10) = uVar9;
        **(undefined4 **)(iVar7 + 8) = piStack_1c;
        *(int *)(*(int *)(in_ECX + 0x140) + *(int *)(in_ECX + 0x134) * 4) = iVar7;
        *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x134) + 1;
        pvVar3 = operator_new(0x38);
        if (pvVar3 == (void *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_007851ab();
        }
        if (iVar7 == 0) {
          return (int *)0x8007000e;
        }
        piStack_8 = (int *)FUN_00785202(0x10000001,1,1,0);
        if ((int)piStack_8 < 0) {
          return piStack_8;
        }
        **(undefined4 **)(iVar7 + 0x10) = piStack_1c;
        **(uint **)(iVar7 + 8) = uVar9;
        *(int *)(*(int *)(in_ECX + 0x144) + *(int *)(in_ECX + 0x138) * 4) = iVar7;
        *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
        puStack_24 = puStack_24 + 1;
      }
      puStack_14 = (uint *)((int)puStack_14 + 1);
    } while (puStack_14 < &DAT_00000006);
    for (piVar11 = *(int **)(in_ECX + 0x88); piVar11 < piStack_20;
        piVar11 = (int *)((int)piVar11 + 1)) {
      if (0x1ff < *(uint *)(in_ECX + 0x138)) {
        return (int *)0x8007000e;
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + *(uint *)(in_ECX + 0x138) * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x144) + (int)piVar11 * 4);
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + (int)piVar11 * 4) = 0;
    }
  }
  if (((*(int *)(in_ECX + 0x140) == 0) || ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104)) ||
     (piStack_8 = (int *)FUN_007a1774(), -1 < (int)piStack_8)) {
    piStack_8 = (int *)0x0;
LAB_007a2a30:
    if (iStack_30 != 0) {
      FUN_00784bd1();
    }
  }
  return piStack_8;
LAB_007a1dbc:
  piStack_10 = (int *)((int)piStack_10 + 1);
  if (*(int **)(in_ECX + 0x138) <= piStack_10) goto LAB_007a1f16;
  goto LAB_007a1c7b;
}


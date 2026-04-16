/*
 * Decompiled function
 * Entry address: 0x78b343
 * Signature: undefined FUN_0078b343(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00787745 @ 0x787745 | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: undefined4 * | undefined4
 * TYPE: int *[2] | int *[2
 * TYPE: int[2] | int[2
 */

undefined4 FUN_0078b343(void)

{
  uint *puVar1;
  uint *puVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int in_ECX;
  uint uVar14;
  int *piVar15;
  double *pdVar16;
  undefined1 auStack_70 [8];
  int *apiStack_68 [2];
  int aiStack_60 [2];
  double *pdStack_58;
  int iStack_54;
  double *pdStack_50;
  double *pdStack_4c;
  double *pdStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  double *pdStack_34;
  int *piStack_30;
  double *pdStack_2c;
  double *pdStack_28;
  double *pdStack_24;
  double *pdStack_20;
  double *pdStack_1c;
  double *pdStack_18;
  double *pdStack_14;
  uint *puStack_10;
  uint *puStack_c;
  int iStack_8;
  
  iStack_38 = -1;
  pdStack_18 = (double *)0x0;
  pdStack_1c = (double *)0x0;
  iStack_8 = 0;
  FUN_0078937f();
  pdStack_24 = (double *)0x0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + (int)pdStack_24 * 4);
      if ((puVar1[3] != 0) &&
         ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4) + 0x18) & 0x40) == 0)
         ) {
        if ((((*puVar1 & 0xff000000) == 0x24000000) || ((*puVar1 & 0xff000000) == 0x25000000)) &&
           (pdStack_2c = (double *)0x0, puVar1[3] != 0)) {
          do {
            apiStack_68[0] = (int *)(puVar1[2] + (int)pdStack_2c * 4);
            puStack_c = (uint *)0x0;
            apiStack_68[1] = (int *)(puVar1[2] + (puVar1[3] + (int)pdStack_2c) * 4);
            aiStack_60[0] = *(int *)(*(int *)(in_ECX + 0x14) + *apiStack_68[0] * 4);
            aiStack_60[1] = *(undefined4 *)(*(int *)(in_ECX + 0x14) + *apiStack_68[1] * 4);
            do {
              puStack_10 = (uint *)(1 - (int)puStack_c);
              if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                     *(int *)aiStack_60[(int)puStack_c] * 4) + 4) & 2) != 0) {
                piStack_3c = *(int **)(aiStack_60[(int)puStack_c] + 0x2c);
                puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + (int)piStack_3c * 4);
                pdStack_28 = (double *)(*puVar1 & 0xff000000);
                if (pdStack_28 == (double *)(*puVar2 & 0xff000000)) {
                  pdStack_14 = (double *)0x0;
                  if (puVar2[3] != 0) {
                    piVar13 = (int *)puVar2[4];
                    do {
                      if (*piVar13 == *apiStack_68[(int)puStack_c]) break;
                      pdStack_14 = (double *)((int)pdStack_14 + 1);
                      piVar13 = piVar13 + 1;
                    } while (pdStack_14 < (double *)puVar2[3]);
                  }
                  pdStack_20 = pdStack_14;
                  if (pdStack_14 < (double *)puVar2[1]) {
                    uVar14 = puVar2[2];
                    piStack_44 = (int *)(uVar14 + (int)pdStack_14 * 4);
                    piStack_40 = (int *)(puVar2[3] * 4);
                    piStack_30 = piStack_44;
                    do {
                      pdStack_34 = *(double **)(*(int *)(in_ECX + 0x14) + *piStack_30 * 4);
                      if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)pdStack_34 * 4) + 4
                                     ) & 0x80) != 0) && (*(int *)((int)pdStack_34 + 4) == -1)) {
                        if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                                *(int *)aiStack_60[(int)puStack_10] * 4) + 4) & 0x80
                             ) == 0) || (*(int *)(aiStack_60[(int)puStack_10] + 4) != -1)) {
                          if ((*(int *)(aiStack_60[(int)puStack_c] + 0x40) != 1) ||
                             ((*(int **)(aiStack_60[(int)puStack_10] + 0x2c) != (int *)0xffffffff &&
                              (piStack_3c <= *(int **)(aiStack_60[(int)puStack_10] + 0x2c)))))
                          goto LAB_0078b4ea;
                          piStack_44 = (int *)*apiStack_68[(int)puStack_10];
                          *apiStack_68[(int)puStack_10] = *(int *)(uVar14 + (int)pdStack_20 * 4);
                          *(int **)((int)pdStack_20 * 4 + puVar2[2]) = piStack_44;
                          iVar7 = aiStack_60[(int)puStack_c];
                          *(undefined4 *)(iVar7 + 0x44) = 0;
                          *(undefined4 *)(iVar7 + 0x48) = 0;
                        }
                        else {
                          dVar5 = 0.0;
                          if (pdStack_28 == (double *)0x24000000) {
                            dVar5 = *(double *)
                                     (*(int *)(*(int *)(in_ECX + 0x14) +
                                              *(int *)(uVar14 + (int)pdStack_20 * 4) * 4) + 0x10) +
                                    *(double *)(aiStack_60[(int)puStack_10] + 0x10);
                          }
                          else if (pdStack_28 == (double *)0x25000000) {
                            dVar5 = *(double *)
                                     (*(int *)(*(int *)(in_ECX + 0x14) +
                                              *(int *)(uVar14 + (int)pdStack_20 * 4) * 4) + 0x10) *
                                    *(double *)(aiStack_60[(int)puStack_10] + 0x10);
                          }
                          if (pdStack_14 < pdStack_20) {
                            iVar7 = *piStack_44;
                          }
                          else {
                            iVar7 = *(int *)(uVar14 + (puVar2[3] + (int)pdStack_14) * 4);
                          }
                          *apiStack_68[(int)puStack_c] = iVar7;
                          iVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,dVar5);
                          *apiStack_68[(int)puStack_10] = iVar7;
                        }
                        iStack_8 = 1;
                        break;
                      }
LAB_0078b4ea:
                      pdStack_20 = (double *)((int)pdStack_20 + puVar2[3]);
                      piStack_30 = piStack_30 + puVar2[3];
                    } while (pdStack_20 < (double *)puVar2[1]);
                  }
                  if (((*(int *)(aiStack_60[(int)puStack_c] + 0x40) == 1) &&
                      (pdStack_28 = (double *)((int)pdStack_14 * 4),
                      *(int *)(puVar2[2] + (int)pdStack_14 * 4) !=
                      *(int *)(puVar2[2] + (puVar2[3] + (int)pdStack_14) * 4))) &&
                     ((*(uint *)(aiStack_60[(int)puStack_10] + 0x2c) == 0xffffffff ||
                      (*(uint *)(aiStack_60[(int)puStack_10] + 0x2c) <
                       *(uint *)(aiStack_60[(int)puStack_c] + 0x2c))))) {
                    pdStack_20 = (double *)apiStack_68[(int)puStack_10];
                    pdStack_34 = (double *)0xffffffff;
                    FUN_00787745(*(undefined4 *)pdStack_20,&pdStack_34,auStack_70);
                    pdStack_48 = pdStack_34;
                    pdStack_4c = pdStack_34;
                    pdStack_50 = pdStack_34;
                    iVar7 = FUN_00787745(*apiStack_68[(int)puStack_c],&pdStack_48,auStack_70);
                    puStack_10 = (uint *)(uint)(-1 < iVar7);
                    iVar7 = FUN_00787745(*(undefined4 *)((int)pdStack_28 + puVar2[2]),&pdStack_4c,
                                         auStack_70);
                    piStack_44 = (int *)(uint)(-1 < iVar7);
                    iVar7 = FUN_00787745(*(undefined4 *)
                                          (puVar2[2] + (puVar2[3] + (int)pdStack_14) * 4),
                                         &pdStack_50,auStack_70);
                    piStack_40 = (int *)(uint)(-1 < iVar7);
                    if (((puStack_10 == (uint *)0x0) && (piStack_44 != (int *)0x0)) ||
                       (*(int *)pdStack_20 == *(int *)((int)pdStack_28 + puVar2[2]))) {
                      piStack_30 = *(int **)pdStack_20;
                      piVar13 = *(int **)(puVar2[2] + (puVar2[3] + (int)pdStack_14) * 4);
                      if (piStack_30 != piVar13) {
                        *(int **)pdStack_20 = piVar13;
                        *(int **)(puVar2[2] + (puVar2[3] + (int)pdStack_14) * 4) = piStack_30;
                        iVar10 = aiStack_60[(int)puStack_c];
                        *(undefined4 *)(iVar10 + 0x44) = 0;
                        *(undefined4 *)(iVar10 + 0x48) = 0;
                        iStack_8 = 1;
                      }
                    }
                    if (((puStack_10 == (uint *)0x0) && ((int *)(uint)(-1 < iVar7) != (int *)0x0))
                       || (*(int *)pdStack_20 ==
                           *(int *)(puVar2[2] + (puVar2[3] + (int)pdStack_14) * 4))) {
                      piStack_30 = *(int **)pdStack_20;
                      if (piStack_30 != *(int **)((int)pdStack_28 + puVar2[2])) {
                        *(int **)pdStack_20 = *(int **)((int)pdStack_28 + puVar2[2]);
                        *(int **)((int)pdStack_28 + puVar2[2]) = piStack_30;
                        iVar7 = aiStack_60[(int)puStack_c];
                        *(undefined4 *)(iVar7 + 0x44) = 0;
                        *(undefined4 *)(iVar7 + 0x48) = 0;
                        iStack_8 = 1;
                      }
                    }
                  }
                }
              }
              puStack_c = (uint *)((int)puStack_c + 1);
            } while (puStack_c < (uint *)0x2);
            pdStack_2c = (double *)((int)pdStack_2c + 1);
          } while (pdStack_2c < (double *)puVar1[3]);
        }
        if ((*puVar1 & 0xff000000) == 0x34000000) {
          pdStack_2c = (double *)0x0;
          piStack_30 = (int *)0x0;
          if (puVar1[1] != 0) {
            piVar13 = (int *)puVar1[2];
            do {
              piVar15 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar13 * 4);
              if ((*(byte *)(piVar15 + 6) & 4) == 0) {
                pdStack_2c = (double *)((int)pdStack_2c + 1);
              }
              if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar15 * 4) + 4) & 0x80) != 0)
                  && (piVar15[1] == -1)) &&
                 ((*(double *)(piVar15 + 4) < 0.0 &&
                  (pdVar16 = (double *)0x0, *(int *)(in_ECX + 0x44) == 0)))) {
                if (*(int *)(in_ECX + 0xc) != 0) {
                  do {
                    if ((pdVar16 != pdStack_24) &&
                       (*(int *)(*(int *)(in_ECX + 0x18) + (int)pdVar16 * 4) != 0)) {
                      FUN_00784bd1();
                    }
                    pdVar16 = (double *)((int)pdVar16 + 1);
                  } while (pdVar16 < *(double **)(in_ECX + 0xc));
                }
                *(undefined4 *)(in_ECX + 0xc) = 0;
                iVar7 = FUN_00784f82(0x34000001,0xffffffff,0xffffffff);
                if (iVar7 != -1) {
                  uVar11 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,0xbff0000000000000);
                  **(undefined4 **)(**(int **)(in_ECX + 0x18) + 8) = uVar11;
                  if (**(int **)(**(int **)(in_ECX + 0x18) + 8) != -1) {
                    uVar14 = 0;
                    if (*(int *)(in_ECX + 8) != 0) {
                      iStack_38 = *(int *)(in_ECX + 8);
                      puVar12 = *(undefined4 **)(in_ECX + 0x14);
                      do {
                        if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)*puVar12 * 4) + 4)
                            & 0x10) != 0) {
                          uVar14 = uVar14 + 1;
                        }
                        puVar12 = puVar12 + 1;
                        iStack_38 = iStack_38 + -1;
                      } while (iStack_38 != 0);
                      iStack_38 = 0;
                    }
                    iVar7 = FUN_00784f82(uVar14 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                    if ((iVar7 != -1) &&
                       (pdStack_58 = (double *)FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,0),
                       pdStack_58 != (double *)0xffffffff)) {
                      iVar7 = 0;
                      uVar14 = 0;
                      if (*(int *)(in_ECX + 8) != 0) {
                        do {
                          if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                                 **(int **)(*(int *)(in_ECX + 0x14) + uVar14 * 4) *
                                                 4) + 4) & 0x10) != 0) {
                            *(uint *)(iVar7 + *(int *)(*(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10)
                                     ) = uVar14;
                            *(double **)
                             (iVar7 + *(int *)(*(int *)(*(int *)(in_ECX + 0x18) + 4) + 8)) =
                                 pdStack_58;
                            iVar7 = iVar7 + 4;
                          }
                          uVar14 = uVar14 + 1;
                        } while (uVar14 < *(uint *)(in_ECX + 8));
                      }
                      FUN_007854e4();
                      FUN_007854e4();
                      FUN_00784bd1();
                      *(undefined4 *)(in_ECX + 0x44) = 1;
                      goto LAB_0078c16c;
                    }
                  }
                }
                FUN_00784bd1();
                goto LAB_0078c16c;
              }
              piStack_30 = (int *)((int)piStack_30 + 1);
              piVar13 = piVar13 + 1;
            } while (piStack_30 < (int *)puVar1[1]);
            if (pdStack_2c != (double *)0x0) goto LAB_0078b7f8;
          }
          *puVar1 = 0;
          puVar1[1] = 0;
          iStack_8 = 1;
        }
LAB_0078b7f8:
        if ((((*puVar1 & 0xff000000) == 0x50000000) || ((*puVar1 & 0xff000000) == 0x34000000)) &&
           (pdStack_28 = (double *)0x0, puVar1[3] != 0)) {
          do {
            piStack_40 = (int *)(puVar1[2] + (int)pdStack_28 * 4);
            pdStack_34 = pdStack_24;
            pdVar16 = (double *)*piStack_40;
LAB_0078ba27:
            do {
              pdStack_2c = pdVar16;
              piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + (int)pdStack_2c * 4);
              if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 2) == 0) ||
                  (piVar13[1] != -1)) ||
                 (((double *)piVar13[0xe] != pdStack_34 || ((double *)piVar13[0xf] != pdStack_34))))
              break;
              uVar14 = puVar1[3];
              if (uVar14 < puVar1[1]) {
                puVar12 = (undefined4 *)(puVar1[2] + uVar14 * 4);
                do {
                  if (pdStack_2c == (double *)*puVar12) break;
                  uVar14 = uVar14 + 1;
                  puVar12 = puVar12 + 1;
                } while (uVar14 < puVar1[1]);
                if (uVar14 < puVar1[1]) break;
              }
              pdStack_34 = (double *)piVar13[0xb];
              puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar13[0xb] * 4);
              piStack_30 = (int *)puVar2[3];
              piVar13 = (int *)0x0;
              if (piStack_30 != (int *)0x0) {
                piVar15 = (int *)puVar2[4];
                do {
                  if ((double *)*piVar15 == pdStack_2c) break;
                  piVar15 = piVar15 + 1;
                  piStack_44 = piVar15;
                  piVar13 = (int *)((int)piVar13 + 1);
                } while (piVar13 < piStack_30);
              }
              if ((*puVar2 & 0xff000000) != 0x24000000) {
                if ((*puVar2 & 0xff000000) != 0x25000000) break;
                pdVar4 = *(double **)(puVar2[2] + (int)piVar13 * 4);
                pdVar3 = *(double **)(puVar2[2] + ((int)piStack_30 + (int)piVar13) * 4);
                pdVar16 = pdVar3;
                if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + (int)pdVar4 * 4) + 0x18) & 4) ==
                     0) && (pdVar16 = pdVar4,
                           (*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + (int)pdVar3 * 4) + 0x18) &
                           4) == 0)) break;
                goto LAB_0078ba27;
              }
              pdVar16 = *(double **)(puVar2[2] + (int)piVar13 * 4);
            } while (pdVar16 == *(double **)(puVar2[2] + ((int)piStack_30 + (int)piVar13) * 4));
            pdStack_28 = (double *)((int)pdStack_28 + 1);
            *piStack_40 = (int)pdStack_2c;
          } while (pdStack_28 < puVar1[3]);
        }
        pdStack_28 = (double *)(*puVar1 & 0xff000000);
        if ((pdStack_28 == (double *)0x11000000) && (puVar1[3] != 0)) {
          pdStack_20 = (double *)puVar1[2];
          pdStack_34 = (double *)puVar1[3];
          do {
            piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)pdStack_20 * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 2) != 0) &&
               (piVar13[1] == -1)) {
              iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + piVar13[0xb] * 4);
              pdVar16 = *(double **)(iVar7 + 0xc);
              pdStack_2c = (double *)0x0;
              if (pdVar16 != (double *)0x0) {
                piStack_30 = *(int **)(iVar7 + 0x10);
                do {
                  if (*piStack_30 == *(int *)pdStack_20) break;
                  pdStack_2c = (double *)((int)pdStack_2c + 1);
                  piStack_30 = piStack_30 + 1;
                } while (pdStack_2c < pdVar16);
              }
            }
            pdStack_20 = (double *)((int)pdStack_20 + 4);
            pdStack_34 = (double *)((int)pdStack_34 + -1);
          } while (pdStack_34 != (double *)0x0);
        }
        if ((pdStack_28 == (double *)0x50000000) && (pdStack_14 = (double *)0x0, puVar1[3] != 0)) {
          do {
            pdStack_34 = (double *)(puVar1[2] + (int)pdStack_14 * 4);
            piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)pdStack_34 * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 2) != 0) &&
               (piVar13[1] == -1)) {
              puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar13[0xb] * 4);
              pdVar16 = (double *)puVar2[3];
              pdStack_20 = (double *)0x0;
              if (pdVar16 != (double *)0x0) {
                piVar13 = (int *)puVar2[4];
                do {
                  if (*piVar13 == *(int *)pdStack_34) break;
                  pdStack_20 = (double *)((int)pdStack_20 + 1);
                  piVar13 = piVar13 + 1;
                } while (pdStack_20 < pdVar16);
              }
              piStack_44 = (int *)(*puVar2 & 0xff000000);
              if (piStack_44 == (int *)0x11000000) {
                puStack_c = (uint *)0x1;
              }
              else {
                if (piStack_44 != (int *)0x25000000) goto LAB_0078bcd3;
                puStack_c = (uint *)0x2;
              }
              puStack_10 = (uint *)0x0;
              if (puStack_c != (uint *)0x0) {
                iStack_54 = (int)pdVar16 * 4;
                pdStack_58 = (double *)((int)pdVar16 * -4);
                pdStack_2c = (double *)(puVar2[2] + (int)pdStack_20 * 4);
                pdStack_28 = (double *)(puVar2[2] + ((int)pdVar16 + (int)pdStack_20) * 4);
                do {
                  iVar7 = *(int *)pdStack_2c;
                  piStack_30 = *(int **)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
                  if (piStack_44 != (int *)0x25000000) {
LAB_0078bae6:
                    if (iVar7 == *(int *)(puVar1[2] + ((int)pdStack_14 + puVar1[3] * 2) * 4)) {
                      piStack_3c = *(int **)(puVar1[2] + (puVar1[3] + (int)pdStack_14) * 4);
                      piStack_40 = *(int **)(*(int *)(in_ECX + 0x14) + (int)piStack_3c * 4);
                      if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_40 * 4) + 4) &
                            0x80) == 0) || (piStack_40[1] != -1)) ||
                         (*(double *)(piStack_40 + 4) != 0.0)) goto LAB_0078bb33;
                      *(int *)pdStack_34 = iVar7;
                      *(int *)(puVar1[2] + (puVar1[3] + (int)pdStack_14) * 4) = iVar7;
                      *(int **)(puVar1[2] + ((int)pdStack_14 + puVar1[3] * 2) * 4) = piStack_3c;
                    }
                    else {
LAB_0078bb33:
                      if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_30 * 4) + 4) & 2)
                            == 0) || (piStack_30[1] != -1)) ||
                         (puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_30[0xb] * 4),
                         (*puVar2 & 0xff000000) != 0x50000000)) goto LAB_0078bc27;
                      pdVar4 = (double *)puVar2[3];
                      pdStack_20 = (double *)0x0;
                      if (pdVar4 != (double *)0x0) {
                        piStack_30 = (int *)puVar2[4];
                        do {
                          if (*piStack_30 == iVar7) break;
                          pdStack_20 = (double *)((int)pdStack_20 + 1);
                          piStack_30 = piStack_30 + 1;
                        } while (pdStack_20 < pdVar4);
                      }
                      piStack_40 = *(int **)(*(int *)(in_ECX + 0x14) +
                                            *(int *)(puVar2[2] + ((int)pdVar4 + (int)pdStack_20) * 4
                                                    ) * 4);
                      piStack_3c = *(int **)(*(int *)(in_ECX + 0x14) +
                                            *(int *)(puVar2[2] +
                                                    ((int)pdStack_20 + puVar2[3] * 2) * 4) * 4);
                      if ((*(byte *)(piStack_40 + 6) & 8) == 0) {
                        if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_40 * 4) + 4) &
                              0x80) == 0) || (piStack_40[1] != -1)) ||
                           (*(double *)(piStack_40 + 4) <= 0.0)) goto LAB_0078bc27;
                        piStack_30 = (int *)0x1;
                      }
                      else {
                        piStack_30 = (int *)0x0;
                      }
                      if ((*(byte *)(piStack_3c + 6) & 8) == 0) {
                        if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_3c * 4) + 4) &
                              0x80) == 0) || (piStack_3c[1] != -1)) ||
                           (*(double *)(piStack_3c + 4) <= 0.0)) goto LAB_0078bc27;
                        pdStack_2c = (double *)0x1;
                      }
                      else {
                        pdStack_2c = (double *)0x0;
                      }
                      pdStack_28 = *(double **)(puVar1[2] + ((int)pdStack_14 + puVar1[3]) * 4);
                      pdStack_58 = *(double **)(puVar1[2] + ((int)pdStack_14 + puVar1[3] * 2) * 4);
                      *(undefined4 *)pdStack_34 = *(undefined4 *)(puVar2[2] + (int)pdStack_20 * 4);
                      pdVar16 = pdStack_58;
                      if (piStack_30 == (int *)0x0) {
                        pdVar16 = pdStack_28;
                      }
                      *(double **)(puVar1[2] + (puVar1[3] + (int)pdStack_14) * 4) = pdVar16;
                      pdVar16 = pdStack_58;
                      if (pdStack_2c == (double *)0x0) {
                        pdVar16 = pdStack_28;
                      }
                      *(double **)(puVar1[2] + ((int)pdStack_14 + puVar1[3] * 2) * 4) = pdVar16;
                    }
                    iStack_8 = 1;
                    break;
                  }
                  piStack_40 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)pdStack_28 * 4);
                  if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_40 * 4) + 4) & 0x80)
                        != 0) && (piStack_40[1] == -1)) && (*(double *)(piStack_40 + 4) < 0.0))
                  goto LAB_0078bae6;
LAB_0078bc27:
                  pdStack_2c = (double *)((int)pdStack_2c + (int)pdVar16 * 4);
                  puStack_10 = (uint *)((int)puStack_10 + 1);
                  pdStack_28 = (double *)((int)pdStack_28 + (int)pdVar16 * -4);
                } while (puStack_10 < puStack_c);
              }
            }
LAB_0078bcd3:
            pdStack_14 = (double *)((int)pdStack_14 + 1);
          } while (pdStack_14 < (double *)puVar1[3]);
        }
        if ((*puVar1 & 0xff000000) == 0x14000000) {
          pdStack_28 = (double *)0xffffffff;
          puStack_c = (uint *)0xffffffff;
          pdStack_20 = (double *)0x0;
          if (puVar1[1] != 0) {
            do {
              iVar7 = *(int *)(puVar1[2] + (int)pdStack_20 * 4);
              piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
              if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 2) != 0) &&
                  (piVar13[1] == -1)) &&
                 (puStack_10 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar13[0xb] * 4),
                 (*puStack_10 & 0xff000000) == 0x25000000)) {
                pdStack_14 = (double *)0x0;
                if ((double *)puStack_10[3] != (double *)0x0) {
                  pdStack_34 = (double *)puStack_10[4];
                  do {
                    if (*(int *)pdStack_34 == iVar7) break;
                    pdStack_14 = (double *)((int)pdStack_14 + 1);
                    pdStack_34 = (double *)((int)pdStack_34 + 4);
                  } while (pdStack_14 < (double *)puStack_10[3]);
                }
                pdStack_2c = (double *)0x0;
                piStack_30 = (int *)0x1;
                do {
                  pdStack_58 = *(double **)
                                (puStack_10[2] +
                                (int)(puStack_10[3] * (int)pdStack_2c + (int)pdStack_14) * 4);
                  piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + (int)pdStack_58 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 2) != 0)
                     && (piVar13[1] == -1)) {
                    pdVar16 = *(double **)(*(int *)(in_ECX + 0x18) + piVar13[0xb] * 4);
                    pdStack_34 = pdVar16;
                    if (((ulonglong)*pdVar16 & 0xff000000) == 0x15000000) {
                      if (piVar13[0x10] == 1) {
                        uVar14 = piVar13[6];
                        uVar8 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                  *(int *)(puVar1[4] + (int)pdStack_20 * 4) * 4) +
                                         0x18) | uVar14;
                        uVar9 = uVar8 & 0xe000000;
                        uVar6 = 0x8000000;
                        if ((((uVar8 & 0x8000000) != 0) ||
                            (uVar6 = 0x4000000, (uVar8 & 0x4000000) != 0)) ||
                           (uVar6 = 0x2000000, (uVar8 & 0x2000000) != 0)) {
                          uVar9 = uVar6;
                        }
                        if ((uVar14 & 0xe000000) != uVar9) {
                          piVar13[6] = uVar14 & 0xf1ffffff | uVar9;
                          iStack_8 = 1;
                        }
                      }
                      if ((((*(byte *)(in_ECX + 0x90) & 0x40) != 0) && (puVar1[3] == 1)) &&
                         ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                             *(int *)(puVar1[4] + (int)pdStack_20 * 4) * 4) + 0x1b)
                          & 2) != 0)) {
                        uVar14 = 0;
                        if (*(int *)((int)pdVar16 + 0xc) != 0) {
                          pdStack_34 = *(double **)(pdVar16 + 2);
                          do {
                            if (*(double **)pdStack_34 == pdStack_58) break;
                            pdStack_34 = (double *)((int)pdStack_34 + 4);
                            uVar14 = uVar14 + 1;
                          } while (uVar14 < *(uint *)((int)pdVar16 + 0xc));
                        }
                        pdStack_28 = *(double **)(*(int *)(pdVar16 + 1) + uVar14 * 4);
                        puStack_c = *(uint **)(puStack_10[2] +
                                              (int)(puStack_10[3] * (int)piStack_30 +
                                                   (int)pdStack_14) * 4);
                      }
                    }
                  }
                  pdStack_2c = (double *)((int)pdStack_2c + 1);
                  piStack_30 = (int *)((int)piStack_30 + -1);
                } while (pdStack_2c < (double *)0x2);
              }
              pdStack_20 = (double *)((int)pdStack_20 + 1);
            } while (pdStack_20 < (double *)puVar1[1]);
            if (pdStack_28 != (double *)0xffffffff) {
              iVar7 = FUN_00784f82(0x33000004,0xffffffff,0xffffffff);
              if ((iVar7 == -1) ||
                 (iVar10 = FUN_00784f82(0x10000001,0xffffffff,0xffffffff), iVar10 == -1)) {
                return 0x8007000e;
              }
              iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + iVar7 * 4);
              pdStack_34 = *(double **)(*(int *)(in_ECX + 0x18) + iVar10 * 4);
              FUN_007854e4();
              FUN_007854e4();
              pdStack_2c = (double *)0x0;
              piVar13 = (int *)(iVar7 + 8);
              *(double **)(*piVar13 + 4) = pdStack_28;
              *(double **)*piVar13 = pdStack_28;
              *(uint **)(*piVar13 + 0xc) = puStack_c;
              *(uint **)(*piVar13 + 8) = puStack_c;
              do {
                uVar11 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,0,0);
                *(undefined4 *)((int)pdStack_2c + *(int *)(iVar7 + 0x10)) = uVar11;
                iVar10 = *(int *)((int)pdStack_2c + *(int *)(iVar7 + 0x10));
                if (iVar10 == -1) {
                  return 0x8007000e;
                }
                pdStack_2c = (double *)((int)pdStack_2c + 4);
                puVar2 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar10 * 4) + 0x18);
                *puVar2 = *puVar2 | *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                      *(int *)puVar1[4] * 4) + 0x18) & 0xe000000;
              } while (pdStack_2c < (double *)0x10);
              **(undefined4 **)(pdStack_34 + 1) = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 8);
              **(undefined4 **)(pdStack_34 + 2) = *(undefined4 *)puVar1[4];
              FUN_00784bd1();
              *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
              pdVar16 = *(double **)(in_ECX + 0xc);
              while (pdVar16 = (double *)((int)pdVar16 + -1), pdStack_24 < pdVar16) {
                puVar12 = (undefined4 *)(*(int *)(in_ECX + 0x18) + (int)pdVar16 * 4);
                *puVar12 = puVar12[-1];
              }
              *(int *)(*(int *)(in_ECX + 0x18) + (int)pdStack_24 * 4) = iVar7;
              *(double **)(*(int *)(in_ECX + 0x18) + 4 + (int)pdStack_24 * 4) = pdStack_34;
              FUN_0078937f();
              iStack_8 = 1;
            }
          }
        }
      }
      pdStack_24 = (double *)((int)pdStack_24 + 1);
    } while (pdStack_24 < *(double **)(in_ECX + 0xc));
    if (iStack_8 != 0) {
      return 0;
    }
  }
  pdStack_20 = (double *)0x0;
  pdVar16 = *(double **)(in_ECX + 0xc);
joined_r0x0078c160:
  do {
    if (pdVar16 == (double *)0x0) {
LAB_0078c16c:
                    /* WARNING: Subroutine does not return */
      _free(pdStack_18);
    }
    pdStack_14 = (double *)((int)pdVar16 + -1);
    puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + (int)pdStack_14 * 4);
    pdVar4 = (double *)puVar1[3];
    pdVar16 = pdStack_14;
    pdStack_28 = pdVar4;
  } while (((pdVar4 == (double *)0x0) ||
           ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4) + 0x18) & 0x40) !=
            0)) || ((uVar14 = *puVar1 & 0xff000000, uVar14 != 0x11000000 &&
                    ((uVar14 != 0x24000000 && (uVar14 != 0x25000000))))));
  if (pdStack_20 < pdVar4) {
    pdStack_20 = pdVar4;
    if (pdVar4 < (double *)0x11) {
      pdStack_20 = (double *)0x10;
    }
                    /* WARNING: Subroutine does not return */
    _free(pdStack_18);
  }
  pdStack_24 = (double *)0x0;
  pdStack_34 = pdStack_1c;
  pdStack_2c = pdStack_18;
  if (pdVar4 != (double *)0x0) {
    do {
      *(undefined4 *)pdStack_2c = 0xffffffff;
      *pdStack_34 = 1.0;
      iVar7 = FUN_00787745(*(undefined4 *)(puVar1[4] + (int)pdStack_24 * 4),pdStack_2c,pdStack_34);
      if ((iVar7 < 0) || (*(int *)pdStack_2c == *(int *)(puVar1[4] + (int)pdStack_24 * 4))) break;
      pdStack_24 = (double *)((int)pdStack_24 + 1);
      pdStack_34 = pdStack_34 + 1;
      pdStack_2c = (double *)((int)pdStack_2c + 4);
    } while (pdStack_24 < pdVar4);
    pdVar16 = pdStack_14;
    if (pdStack_24 < pdVar4) goto joined_r0x0078c160;
  }
  pdStack_24 = (double *)0x0;
  piStack_30 = (int *)0x1;
  pdStack_2c = (double *)0x1;
  pdStack_34 = (double *)0x1;
  pdVar16 = pdStack_14;
  if (pdVar4 == (double *)0x0) {
LAB_0078c31b:
    if (*pdStack_1c == 2.0) {
      uVar14 = (uint)pdVar4 & 0xffffff | 0x24000000;
      if (*puVar1 != uVar14) {
        *puVar1 = uVar14;
        pdStack_34 = (double *)((int)pdVar4 * 2);
        iStack_8 = 1;
        if ((double *)puVar1[1] < pdStack_34) {
                    /* WARNING: Subroutine does not return */
          _free((void *)puVar1[2]);
        }
      }
      pdStack_2c = (double *)0x0;
      if (pdVar4 != (double *)0x0) {
        pdStack_34 = (double *)((int)pdVar4 << 2);
        do {
          piVar15 = (int *)((int)pdStack_18 + (int)pdStack_2c * 4);
          piVar13 = (int *)(puVar1[2] + (int)pdStack_2c * 4);
          iVar7 = *piVar15;
          if (*piVar13 != iVar7) {
            *piVar13 = iVar7;
            iStack_8 = 1;
          }
          iVar7 = *piVar15;
          if (*(int *)(puVar1[2] + (int)pdStack_34) != iVar7) {
            *(int *)(puVar1[2] + (int)pdStack_34) = iVar7;
            iStack_8 = 1;
          }
          pdStack_2c = (double *)((int)pdStack_2c + 1);
          pdStack_34 = (double *)((int)pdStack_34 + 4);
        } while (pdStack_2c < pdVar4);
      }
      goto joined_r0x0078c160;
    }
    if (*pdStack_1c == 1.0) {
      pdStack_2c = (double *)0x0;
      *puVar1 = (uint)pdVar4 & 0xffffff | 0x10000000;
      puVar1[1] = (uint)pdVar4;
      if (pdVar4 != (double *)0x0) {
        do {
          iVar7 = (int)pdStack_2c * 4;
          pdStack_2c = (double *)((int)pdStack_2c + 1);
          *(undefined4 *)(iVar7 + puVar1[2]) = *(undefined4 *)(iVar7 + (int)pdStack_18);
        } while (pdStack_2c < pdVar4);
      }
    }
    else {
      if (*pdStack_1c != 0.0) {
        if (*pdStack_1c != -1.0) goto LAB_0078c4da;
        uVar14 = (uint)pdVar4 & 0xffffff | 0x11000000;
        if (*puVar1 != uVar14) {
          *puVar1 = uVar14;
          puVar1[1] = (uint)pdVar4;
          iStack_8 = 1;
        }
        pdStack_2c = (double *)0x0;
        if (pdVar4 != (double *)0x0) {
          do {
            piVar13 = (int *)(puVar1[2] + (int)pdStack_2c * 4);
            iVar7 = *(int *)((int)pdStack_2c * 4 + (int)pdStack_18);
            if (*piVar13 != iVar7) {
              *piVar13 = iVar7;
              iStack_8 = 1;
            }
            pdStack_2c = (double *)((int)pdStack_2c + 1);
          } while (pdStack_2c < pdVar4);
        }
        goto joined_r0x0078c160;
      }
      *puVar1 = (uint)pdVar4 & 0xffffff | 0x10000000;
      puVar1[1] = (uint)pdVar4;
      if ((iStack_38 == -1) &&
         (iStack_38 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,0), iStack_38 == -1))
      goto LAB_0078c16c;
      pdVar16 = (double *)0x0;
      if (pdVar4 != (double *)0x0) {
        do {
          *(int *)(puVar1[2] + (int)pdVar16 * 4) = iStack_38;
          pdVar16 = (double *)((int)pdVar16 + 1);
        } while (pdVar16 < pdVar4);
      }
    }
    iStack_8 = 1;
    pdVar16 = pdStack_14;
    goto joined_r0x0078c160;
  }
  do {
    if ((pdStack_24 != (double *)0x0) &&
       (pdStack_1c[(int)pdStack_24] != pdStack_1c[(int)pdStack_24 + -1])) {
      pdStack_34 = (double *)0x0;
    }
    pdVar3 = pdStack_1c + (int)pdStack_24;
    if ((*pdVar3 < -1.0) || (1.0 < *pdVar3)) {
      pdStack_2c = (double *)0x0;
    }
    if ((*pdVar3 < -65504.0) || (65504.0 < *pdVar3)) {
      piStack_30 = (int *)0x0;
    }
    pdStack_24 = (double *)((int)pdStack_24 + 1);
  } while (pdStack_24 < pdVar4);
  if (pdStack_34 != (double *)0x0) goto LAB_0078c31b;
LAB_0078c4da:
  if ((piStack_30 != (int *)0x0) &&
     (((*(byte *)(in_ECX + 0x92) & 8) == 0 || (pdStack_2c != (double *)0x0)))) {
    uVar14 = (uint)pdVar4 & 0xffffff | 0x25000000;
    if (*puVar1 != uVar14) {
      *puVar1 = uVar14;
      pdStack_34 = (double *)((int)pdVar4 * 2);
      iStack_8 = 1;
      if ((double *)puVar1[1] < pdStack_34) {
                    /* WARNING: Subroutine does not return */
        _free((void *)puVar1[2]);
      }
    }
    pdStack_24 = (double *)0x0;
    if (pdVar4 != (double *)0x0) {
      pdStack_2c = (double *)((int)pdVar4 << 2);
      do {
        piVar13 = (int *)(puVar1[2] + (int)pdStack_24 * 4);
        iVar7 = *(int *)((int)pdStack_24 * 4 + (int)pdStack_18);
        if (*piVar13 != iVar7) {
          *piVar13 = iVar7;
          iStack_8 = 1;
        }
        if (*(int *)((int)pdStack_2c + puVar1[2]) == -1) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)((int)pdStack_2c + puVar1[2]) * 4);
        }
        if ((((piVar13 == (int *)0x0) ||
             ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar13 * 4) + 4) & 0x80) == 0)) ||
            (piVar13[1] != -1)) || (*(double *)(piVar13 + 4) != pdStack_1c[(int)pdStack_24])) {
          uVar11 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,pdStack_1c[(int)pdStack_24]);
          *(undefined4 *)((int)pdStack_2c + puVar1[2]) = uVar11;
          if (*(int *)((int)pdStack_2c + puVar1[2]) == -1) goto LAB_0078c16c;
          iStack_8 = 1;
        }
        pdStack_24 = (double *)((int)pdStack_24 + 1);
        pdStack_2c = (double *)((int)pdStack_2c + 4);
        pdVar16 = pdStack_14;
      } while (pdStack_24 < pdVar4);
    }
  }
  goto joined_r0x0078c160;
}


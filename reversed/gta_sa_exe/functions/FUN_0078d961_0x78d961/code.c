/*
 * Decompiled function
 * Entry address: 0x78d961
 * Signature: undefined FUN_0078d961(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007855e7 @ 0x7855e7 | (global)
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_0078557b @ 0x78557b | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007892a0 @ 0x7892a0 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007857c5 @ 0x7857c5 | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint[8] | uint[8
 * TYPE: int[4] | int[4
 * TYPE: longlong | longlong
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0078d961(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  void *pvVar8;
  int *in_ECX;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  longlong lVar18;
  int aiStack_cc [4];
  int aiStack_bc [4];
  int aiStack_ac [4];
  uint auStack_9c [4];
  uint auStack_8c [8];
  int aiStack_6c [4];
  undefined1 auStack_5c [16];
  int iStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  uint *puStack_40;
  int *piStack_3c;
  uint *puStack_38;
  int *piStack_34;
  int *piStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  int *piStack_1c;
  uint *puStack_18;
  int *piStack_14;
  uint *puStack_10;
  uint *puStack_c;
  uint *puStack_8;
  
  puVar1 = auStack_8c + 4;
  puStack_8 = (uint *)0x0;
  FUN_0078937f();
  puStack_18 = (uint *)0x0;
  puStack_44 = (undefined4 *)0x0;
  if (in_ECX[2] != 0) {
    puVar9 = (undefined4 *)in_ECX[5];
    iVar12 = in_ECX[2];
    do {
      if ((in_ECX[0x18] == *(int *)*puVar9) &&
         (puVar4 = (uint *)((int *)*puVar9)[2], puStack_18 <= puVar4)) {
        puStack_18 = (uint *)((int)puVar4 + 1);
      }
      puVar9 = puVar9 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  if ((*(byte *)(in_ECX + 0x24) & 1) != 0) {
    puStack_2c = (uint *)in_ECX[3];
    puStack_20 = (uint *)0x0;
    if ((uint *)in_ECX[3] != (uint *)0x0) {
      do {
        iVar12 = *(int *)(in_ECX[6] + (int)puStack_20 * 4);
        iVar2 = FUN_00785538();
        if (((iVar2 == 0) && (*(uint *)(iVar12 + 0xc) != 0)) &&
           ((*(byte *)(*(int *)(in_ECX[4] +
                               **(int **)(in_ECX[5] + **(int **)(iVar12 + 0x10) * 4) * 4) + 4) &
            0x10) != 0)) {
          uVar11 = 0;
          bVar15 = *(int *)(iVar12 + 4) == 0;
          if (*(int *)(iVar12 + 4) != 0) {
            piStack_14 = *(int **)(iVar12 + 8);
            do {
              if (uVar11 != *(uint *)(*(int *)(in_ECX[5] + *piStack_14 * 4) + 0xc)) break;
              piStack_14 = piStack_14 + 1;
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(uint *)(iVar12 + 4));
            bVar15 = uVar11 == *(uint *)(iVar12 + 4);
          }
          if (!bVar15) {
            iVar2 = FUN_00784f82(*(uint *)(iVar12 + 0xc) & 0xffffff | 0x10000000,0xffffffff,
                                 0xffffffff);
            if (iVar2 == -1) goto LAB_0078ed18;
            piStack_14 = *(int **)(in_ECX[6] + iVar2 * 4);
            FUN_007854e4();
            puStack_10 = (uint *)0x0;
            if (*(int *)(iVar12 + 0xc) != 0) {
              do {
                iVar2 = (int)puStack_10 * 4;
                *(undefined4 *)(iVar2 + piStack_14[4]) =
                     *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10));
                uVar3 = FUN_00784f26(in_ECX[0x18],puStack_18,puStack_10,0);
                *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10)) = uVar3;
                *(undefined4 *)(iVar2 + piStack_14[2]) =
                     *(undefined4 *)(iVar2 + *(int *)(iVar12 + 0x10));
                if (*(int *)(iVar2 + piStack_14[2]) == -1) goto LAB_0078ed18;
                puStack_10 = (uint *)((int)puStack_10 + 1);
                *(undefined4 *)(*(int *)(in_ECX[5] + *(int *)(iVar2 + piStack_14[2]) * 4) + 0x18) =
                     *(undefined4 *)
                      (*(int *)(in_ECX[5] + *(int *)(iVar2 + piStack_14[4]) * 4) + 0x18);
              } while (puStack_10 < *(uint **)(iVar12 + 0xc));
            }
            puStack_18 = (uint *)((int)puStack_18 + 1);
            puStack_8 = (uint *)0x1;
          }
        }
        puStack_20 = (uint *)((int)puStack_20 + 1);
      } while (puStack_20 < puStack_2c);
    }
  }
  if (((*(byte *)((int)in_ECX + 0x93) & 2) != 0) && (puStack_c = (uint *)0x0, in_ECX[3] != 0)) {
    do {
      puStack_20 = *(uint **)(in_ECX[6] + (int)puStack_c * 4);
      iVar12 = FUN_007855e7();
      if (iVar12 != 0) {
        piStack_14 = (int *)0x1;
        uVar16 = CONCAT44(&piStack_1c,1);
        while( true ) {
          puStack_24 = (uint *)FUN_007854fe(uVar16);
          if (puStack_24 == (uint *)0x0) break;
          puVar4 = (uint *)0x0;
          if (puStack_24 != (uint *)0x0) {
            do {
              if (*(uint **)(*(int *)(in_ECX[5] + piStack_1c[(int)puVar4] * 4) + 0xc) != puVar4)
              break;
              puVar4 = (uint *)((int)puVar4 + 1);
            } while (puVar4 < puStack_24);
          }
          if (puVar4 != puStack_24) {
            puVar4 = (uint *)FUN_00784f82((uint)puStack_24 & 0xffffff | 0x10000000,0xffffffff,
                                          0xffffffff);
            puStack_2c = puVar4;
            if (puVar4 == (uint *)0xffffffff) goto LAB_0078ed18;
            iVar12 = *(int *)(in_ECX[6] + (int)puVar4 * 4);
            FUN_007854e4();
            puStack_10 = (uint *)0x0;
            if (puStack_24 != (uint *)0x0) {
              do {
                puVar4 = puStack_10;
                iVar13 = (int)puStack_10 * 4;
                *(int *)(iVar13 + *(int *)(iVar12 + 8)) = piStack_1c[(int)puStack_10];
                iVar2 = FUN_00784f26(in_ECX[0x18],puStack_18,puStack_10,0);
                piStack_1c[(int)puVar4] = iVar2;
                *(int *)(iVar13 + *(int *)(iVar12 + 0x10)) = piStack_1c[(int)puVar4];
                iVar2 = *(int *)(iVar13 + *(int *)(iVar12 + 0x10));
                if (iVar2 == -1) goto LAB_0078ed18;
                puStack_10 = (uint *)((int)puStack_10 + 1);
                *(undefined4 *)(*(int *)(in_ECX[5] + iVar2 * 4) + 0x18) =
                     *(undefined4 *)
                      (*(int *)(in_ECX[5] + *(int *)(iVar13 + *(int *)(iVar12 + 8)) * 4) + 0x18);
                puVar4 = puStack_2c;
              } while (puStack_10 < puStack_24);
            }
            for (; puStack_c < puVar4; puVar4 = (uint *)((int)puVar4 + -1)) {
              puVar9 = (undefined4 *)(in_ECX[6] + (int)puVar4 * 4);
              *puVar9 = puVar9[-1];
            }
            puStack_c = (uint *)((int)puStack_c + 1);
            puStack_18 = (uint *)((int)puStack_18 + 1);
            *(int *)(in_ECX[6] + (int)puVar4 * 4) = iVar12;
            puStack_8 = (uint *)0x1;
          }
          piStack_14 = (int *)((int)piStack_14 + 1);
          uVar16 = CONCAT44(&piStack_1c,piStack_14);
        }
      }
      puStack_c = (uint *)((int)puStack_c + 1);
    } while (puStack_c < (uint *)in_ECX[3]);
  }
  puStack_c = (uint *)0x0;
  if (in_ECX[3] != 0) {
    do {
      puStack_20 = *(uint **)(in_ECX[6] + (int)puStack_c * 4);
      if ((*puStack_20 & 0xff000000) == 0x34000000) {
        if (puStack_20[1] == 4) {
          piVar5 = (int *)puStack_20[2];
          iVar12 = in_ECX[5];
          puStack_2c = *(uint **)(iVar12 + *piVar5 * 4);
          if ((((*(byte *)(*(int *)(in_ECX[4] + *puStack_2c * 4) + 5) & 1) == 0) &&
              (puStack_2c[3] == 0)) &&
             ((*(int *)(*(int *)(iVar12 + piVar5[1] * 4) + 0xc) == 1 &&
              ((*(int *)(*(int *)(iVar12 + piVar5[2] * 4) + 0xc) == 2 &&
               (*(int *)(*(int *)(iVar12 + piVar5[3] * 4) + 0xc) == 3)))))) goto LAB_0078ddf4;
        }
        puVar4 = (uint *)FUN_00784f82(0x10000004,0xffffffff,0xffffffff);
        puStack_2c = puVar4;
        iVar12 = FUN_00784f82(0x34000004,0xffffffff,0xffffffff);
        if ((puVar4 == (uint *)0xffffffff) || (iVar12 == -1)) goto LAB_0078ed18;
        iVar2 = *(int *)(in_ECX[6] + (int)puVar4 * 4);
        piStack_14 = *(int **)(in_ECX[6] + iVar12 * 4);
        FUN_007854e4();
        FUN_007854e4();
        puStack_8 = (uint *)0x0;
        do {
          if (puStack_8 < (uint *)puStack_20[1]) {
            uVar3 = *(undefined4 *)(puStack_20[2] + (int)puStack_8 * 4);
          }
          else {
            uVar3 = *(undefined4 *)((puStack_20[2] - 4) + (int)puStack_20[1] * 4);
          }
          iVar13 = (int)puStack_8 * 4;
          *(undefined4 *)(iVar13 + *(int *)(iVar2 + 8)) = uVar3;
          uVar3 = FUN_00784f26(in_ECX[0x18],puStack_18,puStack_8,0);
          *(undefined4 *)(iVar13 + piStack_14[2]) = uVar3;
          *(undefined4 *)(iVar13 + *(int *)(iVar2 + 0x10)) = *(undefined4 *)(iVar13 + piStack_14[2])
          ;
          iVar12 = *(int *)(iVar13 + *(int *)(iVar2 + 0x10));
          if (iVar12 == -1) goto LAB_0078ed18;
          puStack_8 = (uint *)((int)puStack_8 + 1);
          *(undefined4 *)(*(int *)(in_ECX[5] + iVar12 * 4) + 0x18) =
               *(undefined4 *)
                (*(int *)(in_ECX[5] + *(int *)(iVar13 + *(int *)(iVar2 + 8)) * 4) + 0x18);
          puVar4 = puStack_2c;
        } while (puStack_8 < &DAT_00000004);
        for (; puStack_c < puVar4; puVar4 = (uint *)((int)puVar4 + -1)) {
          puVar9 = (undefined4 *)(in_ECX[6] + (int)puVar4 * 4);
          *puVar9 = puVar9[-1];
        }
        *(int *)(in_ECX[6] + (int)puStack_c * 4) = iVar2;
        puVar4 = (uint *)((int)puStack_c + 1);
        puStack_c = puVar4;
        FUN_00784bd1();
        in_ECX[3] = in_ECX[3] + -1;
        puStack_18 = (uint *)((int)puStack_18 + 1);
        *(int **)(in_ECX[6] + (int)puVar4 * 4) = piStack_14;
        puStack_8 = (uint *)0x1;
      }
LAB_0078ddf4:
      puStack_c = (uint *)((int)puStack_c + 1);
    } while (puStack_c < (uint *)in_ECX[3]);
  }
  if ((*(byte *)(in_ECX + 0x24) & 6) != 0) {
    piStack_1c = (int *)0x0;
    if (in_ECX[3] != 0) {
      do {
        puVar4 = *(uint **)(in_ECX[6] + (int)piStack_1c * 4);
        puStack_40 = puVar4;
        if (((*puVar4 & 0xff000000) == 0x10000000) &&
           (iVar12 = in_ECX[5],
           (*(byte *)(*(int *)(in_ECX[4] + **(int **)(iVar12 + *(int *)puVar4[4] * 4) * 4) + 4) &
           0x10) == 0)) {
          puStack_10 = (uint *)0x0;
          if (puVar4[3] != 0) {
            puStack_2c = *(uint **)(*(int *)(iVar12 + *(int *)puVar4[2] * 4) + 0x2c);
            piStack_14 = (int *)puVar4[2];
            do {
              if (puStack_2c != *(uint **)(*(int *)(iVar12 + *piStack_14 * 4) + 0x2c)) break;
              puStack_10 = (uint *)((int)puStack_10 + 1);
              piStack_14 = piStack_14 + 1;
            } while (puStack_10 < (uint *)puVar4[3]);
          }
          if (puStack_10 != (uint *)puVar4[3]) {
            puVar6 = (uint *)puVar4[1];
            puStack_c = (uint *)0x0;
            puStack_8 = (uint *)0x0;
            if (puVar6 != (uint *)0x0) {
              do {
                piVar5 = (int *)(puVar4[2] + (int)puStack_8 * 4);
                iVar12 = *piVar5;
                if (iVar12 != -1) {
                  puStack_28 = *(uint **)(*(int *)(in_ECX[5] + iVar12 * 4) + 0x2c);
                  uVar11 = 0;
                  if (puStack_8 < puVar6) {
                    puStack_20 = (uint *)((int)puVar6 - (int)puStack_8);
                    piStack_14 = piVar5;
                    do {
                      if ((*piStack_14 != -1) &&
                         (puStack_28 == *(uint **)(*(int *)(in_ECX[5] + *piStack_14 * 4) + 0x2c))) {
                        uVar11 = uVar11 + 1;
                      }
                      piStack_14 = piStack_14 + 1;
                      puStack_20 = (uint *)((int)puStack_20 + -1);
                    } while (puStack_20 != (uint *)0x0);
                  }
                  iVar12 = FUN_00784f82(uVar11 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                  if (iVar12 == -1) goto LAB_0078ed18;
                  piVar5 = *(int **)(in_ECX[6] + iVar12 * 4);
                  piStack_30 = piVar5;
                  FUN_007854e4();
                  puStack_c = (uint *)((int)puStack_c + 1);
                  puStack_10 = puStack_8;
                  if (puStack_8 < (uint *)puVar4[1]) {
                    puStack_20 = (uint *)0x0;
                    do {
                      iVar12 = (int)puStack_10 * 4;
                      if ((*(int *)(iVar12 + puVar4[2]) != -1) &&
                         (puStack_28 ==
                          *(uint **)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar4[2]) * 4) + 0x2c))
                         ) {
                        *(undefined4 *)((int)puStack_20 + piVar5[4]) =
                             *(undefined4 *)(iVar12 + puVar4[4]);
                        *(undefined4 *)((int)puStack_20 + piStack_30[2]) =
                             *(undefined4 *)(iVar12 + puVar4[2]);
                        *(undefined4 *)(iVar12 + puVar4[2]) = 0xffffffff;
                        puStack_20 = puStack_20 + 1;
                        piVar5 = piStack_30;
                      }
                      puStack_10 = (uint *)((int)puStack_10 + 1);
                    } while (puStack_10 < (uint *)puVar4[1]);
                  }
                }
                puStack_8 = (uint *)((int)puStack_8 + 1);
                puVar6 = (uint *)puVar4[1];
              } while (puStack_8 < puVar6);
              if (puStack_c != (uint *)0x0) {
                puVar6 = (uint *)(in_ECX[6] + (in_ECX[3] - (int)puStack_c) * 4);
                puVar10 = puVar1;
                for (puVar4 = puStack_c; puVar4 != (uint *)0x0; puVar4 = (uint *)((int)puVar4 + -1))
                {
                  *puVar10 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar10 = puVar10 + 1;
                }
              }
            }
            piVar5 = (int *)(in_ECX[3] + -1);
            if (piStack_1c < piVar5) {
              iVar12 = ((int)piVar5 - (int)puStack_c) * 4;
              do {
                puVar9 = (undefined4 *)(in_ECX[6] + iVar12);
                iVar12 = iVar12 + -4;
                piVar5 = (int *)((int)piVar5 + -1);
                *(undefined4 *)(in_ECX[6] + (int)piVar5 * 4) = *puVar9;
              } while (piStack_1c < piVar5);
            }
            puVar4 = (uint *)0x0;
            if (puStack_c != (uint *)0x0) {
              iVar12 = (int)piStack_1c << 2;
              do {
                *(uint *)(iVar12 + in_ECX[6]) = puVar1[(int)puVar4];
                puVar4 = (uint *)((int)puVar4 + 1);
                iVar12 = iVar12 + 4;
              } while (puVar4 < puStack_c);
            }
            FUN_00784bd1();
            in_ECX[3] = in_ECX[3] + -1;
            piStack_1c = (int *)((int)piStack_1c + -1 + (int)puStack_c);
            puStack_8 = (uint *)0x1;
          }
        }
        piStack_1c = (int *)((int)piStack_1c + 1);
      } while (piStack_1c < (int *)in_ECX[3]);
    }
    piStack_1c = (int *)0x0;
    if (in_ECX[3] != 0) {
      do {
        puVar4 = *(uint **)((int)piStack_1c * 4 + in_ECX[6]);
        puStack_2c = puVar4;
        if ((*puVar4 & 0xff000000) == 0x10000000) {
          iVar12 = in_ECX[5];
          if ((*(byte *)(*(int *)(in_ECX[4] + **(int **)(iVar12 + *(int *)puVar4[4] * 4) * 4) + 4) &
              0x10) == 0) {
            puVar10 = (uint *)0x0;
            puStack_10 = (uint *)0x0;
            puStack_c = (uint *)0x0;
            puVar6 = (uint *)0x0;
            if (puVar4[3] != 0) {
              piStack_34 = (int *)puVar4[2];
              piStack_14 = (int *)((int)puVar4[4] - (int)piStack_34);
              do {
                puStack_20 = *(uint **)(*(int *)(iVar12 + *piStack_34 * 4) + 0xc);
                if (*(uint **)(*(int *)(iVar12 + *(int *)((int)piStack_14 + (int)piStack_34) * 4) +
                              0xc) == puStack_20) {
                  puVar10 = (uint *)((int)puVar10 + 1);
                }
                puStack_24 = (uint *)0x0;
                if (puStack_c != (uint *)0x0) {
                  puStack_38 = (uint *)puVar4[2];
                  do {
                    if (*(uint **)(*(int *)(iVar12 + *puStack_38 * 4) + 0xc) == puStack_20) {
                      puStack_10 = (uint *)((int)puStack_10 + 1);
                      break;
                    }
                    puStack_24 = (uint *)((int)puStack_24 + 1);
                    puStack_38 = puStack_38 + 1;
                  } while (puStack_24 < puStack_c);
                }
                puStack_c = (uint *)((int)puStack_c + 1);
                puVar6 = (uint *)puVar4[3];
                piStack_34 = piStack_34 + 1;
              } while (puStack_c < puVar6);
            }
            if (((puVar10 != puVar6) && ((uint *)((int)puStack_10 + 1) != puVar6)) &&
               (((uint *)0x1 < puVar10 || (puStack_10 != (uint *)0x0)))) {
              puStack_c = (uint *)0x0;
              if ((uint *)0x1 < puVar10) {
                iVar12 = FUN_00784f82((uint)puVar10 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                if (iVar12 == -1) goto LAB_0078ed18;
                puStack_20 = *(uint **)(in_ECX[6] + iVar12 * 4);
                FUN_007854e4();
                puStack_c = (uint *)0x1;
                puStack_10 = (uint *)0x0;
                if (puVar4[3] != 0) {
                  puStack_28 = (uint *)0x0;
                  do {
                    iVar12 = (int)puStack_10 * 4;
                    if (*(int *)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar4[4]) * 4) + 0xc) ==
                        *(int *)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar4[2]) * 4) + 0xc)) {
                      *(int *)((int)puStack_28 + puStack_20[4]) = *(int *)(iVar12 + puVar4[4]);
                      *(undefined4 *)((int)puStack_28 + puStack_20[2]) =
                           *(undefined4 *)(iVar12 + puVar4[2]);
                      *(undefined4 *)(iVar12 + puVar4[2]) = 0xffffffff;
                      puStack_28 = puStack_28 + 1;
                    }
                    puStack_10 = (uint *)((int)puStack_10 + 1);
                  } while (puStack_10 < (uint *)puVar4[3]);
                }
              }
              puVar6 = (uint *)puVar4[1];
              puStack_8 = (uint *)0x0;
              if (puVar6 != (uint *)0x0) {
                do {
                  piVar5 = (int *)(puVar4[2] + (int)puStack_8 * 4);
                  iVar12 = *piVar5;
                  if (iVar12 != -1) {
                    puStack_28 = *(uint **)(*(int *)(in_ECX[5] + iVar12 * 4) + 0xc);
                    uVar11 = 0;
                    if (puStack_8 < puVar6) {
                      puStack_20 = (uint *)((int)puVar6 - (int)puStack_8);
                      piStack_34 = piVar5;
                      do {
                        if ((*piStack_34 != -1) &&
                           (puStack_28 == *(uint **)(*(int *)(in_ECX[5] + *piStack_34 * 4) + 0xc)))
                        {
                          uVar11 = uVar11 + 1;
                        }
                        piStack_34 = piStack_34 + 1;
                        puStack_20 = (uint *)((int)puStack_20 + -1);
                      } while (puStack_20 != (uint *)0x0);
                    }
                    iVar12 = FUN_00784f82(uVar11 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                    if (iVar12 == -1) goto LAB_0078ed18;
                    piVar5 = *(int **)(in_ECX[6] + iVar12 * 4);
                    piStack_30 = piVar5;
                    FUN_007854e4();
                    puStack_c = (uint *)((int)puStack_c + 1);
                    puStack_10 = puStack_8;
                    if (puStack_8 < (uint *)puVar4[1]) {
                      puStack_20 = (uint *)0x0;
                      do {
                        iVar12 = (int)puStack_10 * 4;
                        if ((*(int *)(iVar12 + puVar4[2]) != -1) &&
                           (puStack_28 ==
                            *(uint **)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar4[2]) * 4) + 0xc)
                           )) {
                          *(undefined4 *)((int)puStack_20 + piVar5[4]) =
                               *(undefined4 *)(iVar12 + puVar4[4]);
                          *(undefined4 *)((int)puStack_20 + piStack_30[2]) =
                               *(undefined4 *)(iVar12 + puVar4[2]);
                          *(undefined4 *)(iVar12 + puVar4[2]) = 0xffffffff;
                          puStack_20 = puStack_20 + 1;
                          piVar5 = piStack_30;
                        }
                        puStack_10 = (uint *)((int)puStack_10 + 1);
                      } while (puStack_10 < (uint *)puVar4[1]);
                    }
                  }
                  puStack_8 = (uint *)((int)puStack_8 + 1);
                  puVar6 = (uint *)puVar4[1];
                } while (puStack_8 < puVar6);
              }
              if (puStack_c != (uint *)0x0) {
                puVar6 = (uint *)(in_ECX[6] + (in_ECX[3] - (int)puStack_c) * 4);
                puVar10 = puVar1;
                for (puVar4 = puStack_c; puVar4 != (uint *)0x0; puVar4 = (uint *)((int)puVar4 + -1))
                {
                  *puVar10 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar10 = puVar10 + 1;
                }
              }
              piVar5 = (int *)(in_ECX[3] + -1);
              if (piStack_1c < piVar5) {
                iVar12 = ((int)piVar5 - (int)puStack_c) * 4;
                do {
                  puVar9 = (undefined4 *)(in_ECX[6] + iVar12);
                  iVar12 = iVar12 + -4;
                  piVar5 = (int *)((int)piVar5 + -1);
                  *(undefined4 *)(in_ECX[6] + (int)piVar5 * 4) = *puVar9;
                } while (piStack_1c < piVar5);
              }
              puVar4 = (uint *)0x0;
              if (puStack_c != (uint *)0x0) {
                iVar12 = (int)piStack_1c << 2;
                do {
                  *(uint *)(iVar12 + in_ECX[6]) = puVar1[(int)puVar4];
                  puVar4 = (uint *)((int)puVar4 + 1);
                  iVar12 = iVar12 + 4;
                } while (puVar4 < puStack_c);
              }
              FUN_00784bd1();
              in_ECX[3] = in_ECX[3] + -1;
              piStack_1c = (int *)((int)piStack_1c + -1 + (int)puStack_c);
              puStack_8 = (uint *)0x1;
            }
          }
        }
        piStack_1c = (int *)((int)piStack_1c + 1);
      } while (piStack_1c < (int *)in_ECX[3]);
    }
  }
  if (puStack_8 != (uint *)0x0) {
    FUN_0078937f();
  }
  puVar4 = puStack_18;
  puStack_44 = operator_new((int)puStack_18 << 2);
  if (puStack_44 == (undefined4 *)0x0) {
LAB_0078ed18:
    piStack_14 = (int *)0x8007000e;
  }
  else {
    puVar9 = puStack_44;
    for (uVar11 = (uint)puVar4 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    uVar11 = 0;
    for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(undefined1 *)puVar9 = 0;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (in_ECX[2] != 0) {
      do {
        piVar5 = *(int **)(in_ECX[5] + uVar11 * 4);
        piVar5[0x10] = 0;
        if (in_ECX[0x18] == *piVar5) {
          if ((uint)puStack_44[piVar5[2]] <= (uint)piVar5[3]) {
            puStack_44[piVar5[2]] = piVar5[3] + 1;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)in_ECX[2]);
    }
    puVar4 = (uint *)in_ECX[3];
    while (puVar4 != (uint *)0x0) {
      puStack_20 = (uint *)((int)puVar4 + -1);
      puVar6 = *(uint **)(in_ECX[6] + (int)puStack_20 * 4);
      iVar12 = FUN_00785538();
      puVar4 = puStack_20;
      if (iVar12 == 0) {
        uVar11 = *puVar6;
        uVar14 = uVar11 & 0xffffff;
        if (puVar6[3] != 0) {
          iVar12 = FUN_0078557b();
          if (iVar12 == 0) {
            iVar12 = FUN_007855b1();
            if (iVar12 == 0) {
              iVar12 = FUN_007855c3();
              if (iVar12 == 0) {
                iVar12 = FUN_007855d5();
                if (iVar12 == 0) goto LAB_0078e4f2;
                FUN_007892a0(puVar6[4],auStack_5c,uVar14,1);
                FUN_007892a0(puVar6[2],auStack_5c,uVar14,0);
                FUN_007892a0(puVar6[2] + puVar6[3] * 4,auStack_5c,uVar14,0);
                uVar14 = puVar6[2] + puVar6[3] * 8;
              }
              else {
                FUN_007892a0(puVar6[4],auStack_5c,uVar14,1);
                FUN_007892a0(puVar6[2],auStack_5c,uVar14,0);
                uVar14 = puVar6[2] + puVar6[3] * 4;
              }
              uVar17 = (ulonglong)uVar11 & 0xffffffff00ffffff;
            }
            else {
              FUN_007892a0(puVar6[4],auStack_5c,uVar14,1);
              uVar17 = (ulonglong)uVar11 & 0xffffffff00ffffff;
              uVar14 = puVar6[2];
            }
          }
          else {
            uVar17 = CONCAT44(1,uVar11) & 0xffffffff00ffffff;
            uVar14 = puVar6[4];
          }
          FUN_007892a0(uVar14,auStack_5c,uVar17);
        }
LAB_0078e4f2:
        aiStack_6c[0] = 0;
        aiStack_6c[1] = 0;
        aiStack_6c[2] = 0;
        aiStack_6c[3] = 0;
        iVar12 = FUN_00785545();
        if (iVar12 != 0) {
          iVar12 = in_ECX[5];
          piStack_30 = *(int **)(iVar12 + *(int *)puVar6[4] * 4);
          uVar11 = *(uint *)(*(int *)(in_ECX[4] + *piStack_30 * 4) + 4);
          if ((((uVar11 & 4) == 0) &&
              ((((*(byte *)(in_ECX + 0x24) & 1) == 0 || ((uVar11 & 0x10) == 0)) &&
               (in_ECX[0x18] == **(int **)(iVar12 + *(int *)puVar6[2] * 4))))) &&
             (puStack_8 = (uint *)0x0, puVar6[1] != 0)) {
            piStack_34 = (int *)((int)puVar6[2] - (int)aiStack_6c);
            puStack_2c = (uint *)(in_ECX[0xd] & 8);
            do {
              iVar2 = *(int *)(iVar12 + *(int *)((int)aiStack_6c +
                                                (int)(piStack_34 + (int)puStack_8)) * 4);
              iVar13 = *(int *)(in_ECX[6] + *(int *)(iVar2 + 0x2c) * 4);
              if (((puStack_2c != (uint *)0x0) && (piStack_30[0x11] != 0)) &&
                 ((iVar2 = *(int *)(iVar2 + 0x44), iVar2 != 0 && (piStack_30[0x11] != iVar2))))
              break;
              puStack_28 = *(uint **)(iVar13 + 0xc);
              puStack_10 = (uint *)0x0;
              if (puStack_28 != (uint *)0x0) {
                piVar5 = *(int **)(iVar13 + 0x10);
                do {
                  iVar2 = *(int *)(iVar12 + *piVar5 * 4);
                  if ((puStack_20 != *(uint **)(iVar2 + 0x38)) ||
                     (puStack_20 != *(uint **)(iVar2 + 0x3c))) break;
                  puStack_10 = (uint *)((int)puStack_10 + 1);
                  piVar5 = piVar5 + 1;
                } while (puStack_10 < puStack_28);
              }
              if (puStack_10 == puStack_28) {
                aiStack_6c[(int)puStack_8] = 1;
              }
              puStack_8 = (uint *)((int)puStack_8 + 1);
            } while (puStack_8 < (uint *)puVar6[1]);
          }
        }
        iVar12 = FUN_007855b1();
        if ((iVar12 == 0) && (iVar12 = FUN_007855c3(), iVar12 == 0)) {
          iVar12 = FUN_007855d5();
          uVar11 = 0;
          if (iVar12 != 0) goto LAB_0078e623;
          do {
            auStack_9c[uVar11] = uVar11;
            uVar11 = uVar11 + 1;
          } while (uVar11 < 4);
        }
        else {
LAB_0078e623:
          puStack_10 = (uint *)0x0;
          if (puVar6[3] != 0) {
            uVar11 = puVar6[4];
            iVar12 = in_ECX[5];
            do {
              iVar2 = (int)puStack_10 * 4;
              puVar4 = auStack_9c + (int)puStack_10;
              puStack_10 = (uint *)((int)puStack_10 + 1);
              *puVar4 = *(uint *)(*(int *)(iVar12 + *(int *)(uVar11 + iVar2) * 4) + 0xc);
            } while (puStack_10 < (uint *)puVar6[3]);
          }
        }
        puStack_28 = (uint *)0x0;
        lVar18 = ZEXT48(&piStack_1c) << 0x20;
        while( true ) {
          puStack_24 = (uint *)FUN_007854fe(lVar18);
          if (puStack_24 == (uint *)0x0) break;
          auStack_8c[0] = 0;
          auStack_8c[1] = 0;
          auStack_8c[2] = 0;
          puStack_c = (uint *)0x0;
          piStack_30 = (int *)0x0;
          auStack_8c[3] = 0;
          puStack_8 = (uint *)0x0;
          if (puStack_24 == (uint *)0x0) {
LAB_0078e856:
            iVar12 = FUN_00785545();
            uVar11 = 0;
            if (iVar12 == 0) {
              do {
                if ((uint *)auStack_8c[uVar11] == puStack_24) {
                  puStack_c = (uint *)0x1;
                  break;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < 4);
              if (puStack_c != (uint *)0x0) goto LAB_0078e8bb;
            }
            if ((piStack_30 !=
                 (int *)puStack_44[*(int *)(*(int *)(in_ECX[5] + *piStack_1c * 4) + 8)]) &&
               (uVar11 = 0, puVar6[3] != 0)) {
              do {
                if (aiStack_6c[uVar11] == 0) {
                  puStack_c = (uint *)0x1;
                  break;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < puVar6[3]);
              if (puStack_c != (uint *)0x0) goto LAB_0078e8bb;
            }
            puStack_8 = (uint *)0x0;
            if (puStack_24 != (uint *)0x0) {
              do {
                if (aiStack_6c[(int)puStack_8] == 0) {
                  puVar9 = *(undefined4 **)(in_ECX[5] + piStack_1c[(int)puStack_8] * 4);
                  if (auStack_8c[puVar9[3]] == 1) {
                    aiStack_ac[(int)puStack_8] = piStack_1c[(int)puStack_8];
                    puVar9[3] = auStack_9c[(int)puStack_8];
                  }
                  else {
                    iVar12 = FUN_00784f26(*puVar9,puVar9[2],auStack_9c[(int)puStack_8],0);
                    aiStack_ac[(int)puStack_8] = iVar12;
                    if (iVar12 == -1) goto LAB_0078ed18;
                    piStack_3c = (int *)(iVar12 << 2);
                    FUN_007857c5();
                    *(undefined4 *)(*(int *)((int)piStack_3c + in_ECX[5]) + 0x18) = puVar9[6];
                    puStack_44[puVar9[2]] = puStack_44[puVar9[2]] + 1;
                    auStack_8c[puVar9[3]] = auStack_8c[puVar9[3]] - 1;
                  }
                }
                else {
                  aiStack_ac[(int)puStack_8] = *(int *)(puVar6[4] + (int)puStack_8 * 4);
                }
                puStack_8 = (uint *)((int)puStack_8 + 1);
              } while (puStack_8 < puStack_24);
            }
            puStack_10 = (uint *)0x0;
            if (puStack_24 != (uint *)0x0) {
              do {
                puStack_38 = *(uint **)(in_ECX[5] + piStack_1c[(int)puStack_10] * 4);
                if (puStack_38[0x10] == 0) {
                  puStack_18 = (uint *)0x0;
                  for (puVar4 = puStack_10; puVar10 = puStack_18, puVar4 < puStack_24;
                      puVar4 = (uint *)((int)puVar4 + 1)) {
                    iVar12 = *(int *)(in_ECX[5] + piStack_1c[(int)puVar4] * 4);
                    if (puStack_38[0xb] == *(uint *)(iVar12 + 0x2c)) {
                      puStack_18 = (uint *)((int)puStack_18 + 1);
                      aiStack_bc[(int)puVar10] = piStack_1c[(int)puVar4];
                      aiStack_cc[(int)puVar10] = aiStack_ac[(int)puVar4];
                      *(undefined4 *)(iVar12 + 0x40) = 1;
                    }
                  }
                  puVar4 = *(uint **)(in_ECX[6] + puStack_38[0xb] * 4);
                  iVar12 = FUN_007855b1();
                  if (((iVar12 != 0) || (iVar12 = FUN_007855c3(), iVar12 != 0)) ||
                     (iVar12 = FUN_007855d5(), iVar12 != 0)) {
                    puStack_8 = (uint *)0x0;
                    if (puStack_18 != (uint *)0x0) {
                      piVar5 = (int *)puVar4[3];
                      do {
                        piStack_14 = (int *)0x0;
                        if (piVar5 != (int *)0x0) {
                          piVar7 = (int *)puVar4[4];
                          do {
                            if (*piVar7 == aiStack_bc[(int)puStack_8]) {
                              puVar1[(int)puStack_8] = (uint)piStack_14;
                              break;
                            }
                            piStack_14 = (int *)((int)piStack_14 + 1);
                            piVar5 = (int *)puVar4[3];
                            piVar7 = piVar7 + 1;
                          } while (piStack_14 < piVar5);
                        }
                        puStack_8 = (uint *)((int)puStack_8 + 1);
                      } while (puStack_8 < puStack_18);
                    }
                    pvVar8 = operator_new(0x38);
                    if (pvVar8 == (void *)0x0) {
                      puStack_c = (uint *)0x0;
                    }
                    else {
                      puStack_c = (uint *)FUN_007851ab();
                    }
                    if (puStack_c == (uint *)0x0) goto LAB_0078ed18;
                    iVar12 = FUN_007855b1();
                    puVar10 = puStack_18;
                    if (iVar12 == 0) {
                      iVar12 = FUN_007855c3();
                      if (iVar12 == 0) {
                        puVar10 = (uint *)((int)puStack_18 * 3);
                      }
                      else {
                        puVar10 = (uint *)((int)puStack_18 * 2);
                      }
                    }
                    piStack_14 = (int *)FUN_00785202((*puVar4 ^ (uint)puStack_18) & 0xffffff ^
                                                     *puVar4,puVar10,puStack_18,0);
                    if (-1 < (int)piStack_14) {
                      piStack_14 = (int *)FUN_007854e4();
                      if (-1 < (int)piStack_14) {
                        puStack_8 = (uint *)0x0;
                        if (puStack_18 != (uint *)0x0) {
                          piStack_3c = (int *)((int)puStack_18 * 3);
                          puStack_40 = (uint *)((int)puStack_18 << 3);
                          piStack_30 = (int *)((int)puStack_18 << 2);
                          do {
                            *(int *)(puStack_c[4] + (int)puStack_8 * 4) = aiStack_cc[(int)puStack_8]
                            ;
                            *(undefined4 *)(puStack_c[2] + (int)puStack_8 * 4) =
                                 *(undefined4 *)(puVar4[2] + puVar1[(int)puStack_8] * 4);
                            if ((uint)((int)puStack_18 * 2) <= puStack_c[1]) {
                              *(undefined4 *)((int)piStack_30 + puStack_c[2]) =
                                   *(undefined4 *)
                                    (puVar4[2] + (puVar4[3] + puVar1[(int)puStack_8]) * 4);
                            }
                            if ((int *)((int)puStack_18 * 3) <= (int *)puStack_c[1]) {
                              *(undefined4 *)((int)puStack_40 + puStack_c[2]) =
                                   *(undefined4 *)
                                    (puVar4[2] + (puVar1[(int)puStack_8] + puVar4[3] * 2) * 4);
                            }
                            puStack_8 = (uint *)((int)puStack_8 + 1);
                            piStack_30 = piStack_30 + 1;
                            puStack_40 = puStack_40 + 1;
                          } while (puStack_8 < puStack_18);
                        }
                        if (*(int *)(in_ECX[6] + puStack_38[0xb] * 4) != 0) {
                          FUN_00784bd1();
                        }
                        *(uint **)(in_ECX[6] + puStack_38[0xb] * 4) = puStack_c;
                        goto LAB_0078ec06;
                      }
                    }
                    FUN_00784bd1();
                    goto LAB_0078e3d0;
                  }
                  piStack_14 = (int *)0x0;
                  if (puVar4[3] != 0) {
                    do {
                      piStack_3c = (int *)(puVar4[4] + (int)piStack_14 * 4);
                      puVar10 = (uint *)0x0;
                      do {
                        if (*piStack_3c == piStack_1c[(int)puVar10]) {
                          *piStack_3c = aiStack_ac[(int)puVar10];
                          break;
                        }
                        puVar10 = (uint *)((int)puVar10 + 1);
                      } while (puVar10 < puStack_24);
                      piStack_14 = (int *)((int)piStack_14 + 1);
                    } while (piStack_14 < (int *)puVar4[3]);
                  }
                }
LAB_0078ec06:
                puStack_10 = (uint *)((int)puStack_10 + 1);
              } while (puStack_10 < puStack_24);
            }
            puVar4 = (uint *)0x0;
            if (puStack_24 != (uint *)0x0) {
              do {
                piStack_1c[(int)puVar4] = aiStack_ac[(int)puVar4];
                piVar5 = piStack_1c + (int)puVar4;
                puVar4 = (uint *)((int)puVar4 + 1);
                *(undefined4 *)(*(int *)(in_ECX[5] + *piVar5 * 4) + 0x40) = 1;
              } while (puVar4 < puStack_24);
            }
          }
          else {
            do {
              piStack_14 = *(int **)(in_ECX[5] + piStack_1c[(int)puStack_8] * 4);
              if ((in_ECX[0x18] != *piStack_14) || (iVar12 = piStack_14[0xb], iVar12 == -1)) break;
              if (piStack_14[0x10] != 0) {
                puStack_c = (uint *)0x1;
              }
              uVar11 = auStack_8c[piStack_14[3]];
              if (uVar11 == 0) {
                piStack_30 = (int *)((int)piStack_30 + 1);
              }
              auStack_8c[piStack_14[3]] = uVar11 + 1;
              puVar4 = *(uint **)(in_ECX[6] + iVar12 * 4);
              puStack_40 = puVar4;
              iVar12 = FUN_007855b1();
              if (((iVar12 == 0) && (iVar12 = FUN_007855c3(), iVar12 == 0)) &&
                 (iVar12 = FUN_007855d5(), iVar12 == 0)) {
                if ((puVar4[3] < 2) || (puStack_8 == (uint *)piStack_14[3])) {
                  iVar12 = piStack_14[3];
LAB_0078e829:
                  if (auStack_8c[iVar12] < 2) goto LAB_0078e832;
                }
                puStack_c = (uint *)0x1;
              }
              else {
                if ((piStack_14[0x10] != 0) &&
                   (uStack_48 = auStack_9c[(int)puStack_8], uStack_48 != piStack_14[3])) {
                  puStack_2c = (uint *)puVar4[3];
                  puStack_38 = (uint *)0xffffffff;
                  puStack_10 = (uint *)0xffffffff;
                  puStack_18 = (uint *)0x0;
                  if (puStack_2c != (uint *)0x0) {
                    piStack_3c = piStack_1c + (int)puStack_8;
                    piStack_34 = (int *)puVar4[4];
                    iStack_4c = *piStack_3c;
                    do {
                      if (iStack_4c == *piStack_34) {
                        puStack_38 = puStack_18;
                      }
                      if (uStack_48 == *(uint *)(*(int *)(in_ECX[5] + *piStack_34 * 4) + 0xc)) {
                        puStack_10 = puStack_18;
                      }
                      puStack_18 = (uint *)((int)puStack_18 + 1);
                      piStack_34 = piStack_34 + 1;
                    } while (puStack_18 < puStack_2c);
                    if ((puStack_38 != (uint *)0xffffffff) && (puStack_10 != (uint *)0xffffffff)) {
                      uVar11 = puVar4[2];
                      iStack_4c = (int)puStack_10 * 4;
                      if (((*(int *)(uVar11 + (int)puStack_38 * 4) == *(int *)(uVar11 + iStack_4c))
                          && ((uStack_48 = (int)puStack_2c * 2, puVar4[1] < uStack_48 ||
                              (puVar4 = puStack_40,
                              *(int *)(uVar11 + (int)((int)puStack_38 + (int)puStack_2c) * 4) ==
                              *(int *)(uVar11 + (int)((int)puStack_10 + (int)puStack_2c) * 4))))) &&
                         ((puVar4[1] < (uint)((int)puStack_2c * 3) ||
                          (puVar4 = puStack_40,
                          *(int *)(uVar11 + (int)((int)puStack_38 + uStack_48) * 4) ==
                          *(int *)(uVar11 + (int)((int)puStack_10 + uStack_48) * 4))))) {
                        *piStack_3c = *(int *)(iStack_4c + puVar4[4]);
                      }
                    }
                  }
                }
                iVar12 = (**(code **)(*in_ECX + 0x20))();
                if (iVar12 != 0) {
                  iVar12 = piStack_14[3];
                  goto LAB_0078e829;
                }
              }
LAB_0078e832:
              puStack_8 = (uint *)((int)puStack_8 + 1);
            } while (puStack_8 < puStack_24);
            if (puStack_8 < puStack_24) {
              puStack_c = (uint *)0x1;
            }
            if (puStack_c == (uint *)0x0) goto LAB_0078e856;
LAB_0078e8bb:
            aiStack_6c[0] = 0;
            aiStack_6c[1] = 0;
            aiStack_6c[2] = 0;
            aiStack_6c[3] = 0;
          }
          puStack_28 = (uint *)((int)puStack_28 + 1);
          lVar18 = CONCAT44(&piStack_1c,puStack_28);
        }
        iVar12 = FUN_00785545();
        puVar4 = puStack_20;
        if (iVar12 != 0) {
          uVar11 = 0;
          puStack_28 = (uint *)0x0;
          if (puVar6[3] != 0) {
            do {
              if (aiStack_6c[(int)puStack_28] == 0) {
                *(undefined4 *)(puVar6[4] + uVar11 * 4) =
                     *(undefined4 *)(puVar6[4] + (int)puStack_28 * 4);
                *(undefined4 *)(puVar6[2] + uVar11 * 4) =
                     *(undefined4 *)(puVar6[2] + (int)puStack_28 * 4);
                uVar11 = uVar11 + 1;
              }
              else {
                iVar12 = uVar11 * 4;
                piStack_3c = *(int **)(in_ECX[5] + *(int *)(iVar12 + puVar6[4]) * 4);
                if (piStack_3c[0x11] == 0) {
                  piStack_3c[0x11] =
                       *(int *)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar6[2]) * 4) + 0x44);
                  *(undefined4 *)(*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar6[4]) * 4) + 0x48) =
                       *(undefined4 *)
                        (*(int *)(in_ECX[5] + *(int *)(iVar12 + puVar6[2]) * 4) + 0x48);
                }
              }
              puStack_28 = (uint *)((int)puStack_28 + 1);
            } while (puStack_28 < (uint *)puVar6[3]);
          }
          *puVar6 = -(uint)(uVar11 != 0) & (uVar11 & 0xffffff | 0x10000000);
          puVar6[1] = uVar11;
          puVar6[3] = uVar11;
        }
      }
    }
    piStack_14 = (int *)0x0;
  }
LAB_0078e3d0:
                    /* WARNING: Subroutine does not return */
  _free(puStack_44);
}


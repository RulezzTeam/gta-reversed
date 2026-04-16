/*
 * Decompiled function
 * Entry address: 0x79099c
 * Signature: undefined FUN_0079099c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_00785557 @ 0x785557 | (global)
 * CALLEE: FUN_0078cd38 @ 0x78cd38 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_00785f7c @ 0x785f7c | (global)
 * CALLEE: FUN_00784bb5 @ 0x784bb5 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00786c75 @ 0x786c75 | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_0078721d @ 0x78721d | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: int[5] | int[5
 * TYPE: undefined4 | undefined4
 */

int FUN_0079099c(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int aiStack_48 [5];
  uint uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = 0;
  FUN_007898e8();
  FUN_0078937f();
  iStack_20 = -1;
  iStack_10 = -1;
  uStack_1c = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_1c * 4);
      iVar2 = FUN_00785538();
      if (iVar2 == 0) {
        piStack_18 = *(int **)(in_ECX + 8);
        iVar2 = FUN_007855b1();
        if (iVar2 == 0) {
          iVar2 = FUN_007855c3();
          if (iVar2 == 0) {
            iVar2 = FUN_007855d5();
            if (iVar2 == 0) {
              iVar2 = FUN_00785569();
              if (iVar2 == 0) {
                if (*puVar1 == 0x33000004) {
                  iVar2 = *(int *)(in_ECX + 0x14);
                  aiStack_48[2] = -1;
                  aiStack_48[1] = -1;
                  aiStack_48[3] = 1;
                  aiStack_48[0] = 1;
                  piVar10 = (int *)puVar1[2];
                  piVar9 = *(int **)(iVar2 + *piVar10 * 4);
                  piStack_14 = *(int **)(iVar2 + piVar10[3] * 4);
                  piStack_18 = *(int **)(iVar2 + piVar10[1] * 4);
                  iVar7 = *(int *)(in_ECX + 0x10);
                  if (((*(byte *)(*(int *)(iVar7 + *piVar9 * 4) + 4) & 0x80) == 0) ||
                     (piVar9[1] != -1)) {
                    if (*(int *)(*(int *)(iVar2 + *(int *)(puVar1[4] + 4) * 4) + 0x40) == 0) {
                      aiStack_48[1] = 0;
                    }
LAB_00791237:
                    if (*(int *)(*(int *)(iVar2 + *(int *)(puVar1[4] + 8) * 4) + 0x40) == 0) {
                      aiStack_48[2] = 0;
                    }
                    if ((aiStack_48[1] == -1) || (aiStack_48[2] == -1)) goto LAB_00791358;
                  }
                  else if (*(double *)(piVar9 + 4) <= 0.0) {
                    aiStack_48[1] = 0;
LAB_0079121e:
                    aiStack_48[2] = 0;
                  }
                  else {
                    aiStack_48[1] = 2;
                    if (((*(byte *)(*(int *)(iVar7 + *piStack_18 * 4) + 4) & 0x80) == 0) ||
                       (piStack_18[1] != -1)) goto LAB_00791237;
                    if (*(double *)(piStack_18 + 4) <= 0.0) goto LAB_0079121e;
                    if (((*(byte *)(*(int *)(iVar7 + *piStack_14 * 4) + 4) & 0x80) == 0) ||
                       (piStack_14[1] != -1)) goto LAB_00791237;
                    if (*(double *)(piStack_14 + 4) == 0.0) {
                      aiStack_48[2] = 1;
                    }
                    else {
                      if (*(double *)(piStack_14 + 4) != 1.0) goto LAB_00791237;
                      aiStack_48[2] = 3;
                    }
                  }
                  uVar5 = 0;
                  do {
                    iVar2 = *(int *)((int)aiStack_48 + uVar5);
                    if (iVar2 == 0) {
                      if (iStack_10 == -1) {
                        iStack_10 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,0);
                        *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iStack_10 * 4) + 0x1c) =
                             iStack_10;
                      }
                      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uVar5 + puVar1[4]) * 4);
                      iVar7 = iStack_10;
LAB_00791302:
                      *(int *)(iVar2 + 0x1c) = iVar7;
                    }
                    else {
                      if (iVar2 == 1) {
                        if (iStack_20 == -1) {
                          iStack_20 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,
                                                   0x3ff0000000000000);
                          *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iStack_20 * 4) + 0x1c) =
                               iStack_20;
                        }
                        iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uVar5 + puVar1[4]) * 4);
                        iVar7 = iStack_20;
                        goto LAB_00791302;
                      }
                      if (iVar2 == 2) {
                        uVar6 = *(undefined4 *)puVar1[2];
LAB_0079127c:
                        *(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uVar5 + puVar1[4]) * 4) + 0x1c
                         ) = uVar6;
                      }
                      else if (iVar2 == 3) {
                        uVar6 = *(undefined4 *)(puVar1[2] + 4);
                        goto LAB_0079127c;
                      }
                    }
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uVar5 + puVar1[4]) * 4);
                    iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4);
                    if (*(int *)(iVar7 + 0x44) == 0) {
                      *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
                      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(uVar5 + puVar1[4]) * 4);
                      *(undefined4 *)
                       (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4) + 0x48) =
                           *(undefined4 *)(iVar2 + 0x48);
                    }
                    uVar5 = uVar5 + 4;
                  } while (uVar5 < 0x10);
                  goto LAB_00791347;
                }
              }
              else {
                iVar2 = FUN_0078721d(puVar1,1);
                if (iVar2 < 0) {
                  return iVar2;
                }
                if (iVar2 != 1) {
                  uStack_8 = 1;
                }
                iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4);
                iVar7 = *(int *)(iVar2 + 0x1c);
                if (iVar7 != *(int *)puVar1[4]) {
                  iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
                  if (*(int *)(iVar7 + 0x44) == 0) {
                    *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4);
                    *(undefined4 *)
                     (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4) + 0x48) =
                         *(undefined4 *)(iVar2 + 0x48);
                  }
                  *puVar1 = 0;
                  puVar1[1] = 0;
                  puVar1[3] = 0;
                }
              }
            }
            else {
              piStack_14 = (int *)0x0;
              uStack_c = 0;
              if (puVar1[3] != 0) {
                do {
                  uVar5 = *(uint *)(puVar1[4] + uStack_c * 4);
                  uVar3 = puVar1[2];
                  iVar2 = *(int *)(in_ECX + 0x14);
                  aiStack_48[4] =
                       *(int *)(*(int *)(iVar2 + *(int *)(uVar3 + uStack_c * 4) * 4) + 0x1c);
                  piStack_24 = *(int **)(*(int *)(iVar2 + *(int *)(uVar3 + (uStack_c + puVar1[3]) *
                                                                           4) * 4) + 0x1c);
                  piStack_28 = *(int **)(*(int *)(iVar2 + *(int *)(uVar3 + (uStack_c + puVar1[3] * 2
                                                                           ) * 4) * 4) + 0x1c);
                  if ((*puVar1 & 0xff000000) == 0x50000000) {
                    piStack_30 = *(int **)(iVar2 + (int)piStack_24 * 4);
                    piStack_2c = *(int **)(iVar2 + (int)piStack_28 * 4);
                    uVar3 = piStack_30[6];
                    uVar4 = piStack_2c[6] | uVar3;
                    uVar8 = uVar4 & 0xe000000;
                    if ((uVar4 & 0x8000000) == 0) {
                      if ((uVar4 & 0x4000000) == 0) {
                        if ((uVar4 & 0x2000000) != 0) {
                          uVar8 = 0x2000000;
                        }
                      }
                      else {
                        uVar8 = 0x4000000;
                      }
                    }
                    else {
                      uVar8 = 0x8000000;
                    }
                    uVar8 = uVar8 | *(uint *)(*(int *)(iVar2 + uVar5 * 4) + 0x18) & 0xe000000;
                    uVar4 = 0x2000000;
                    if ((((uVar8 & 0x2000000) == 0) && (uVar4 = 0x4000000, (uVar8 & 0x4000000) == 0)
                        ) && (uVar4 = uVar8, (uVar8 & 0x8000000) != 0)) {
                      uVar4 = 0x8000000;
                    }
                    if (((uVar4 != (uVar3 & 0xe000000)) &&
                        ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_30 * 4) + 4) & 2) !=
                         0)) && (piStack_30[0x10] == 1)) {
                      piStack_30[6] = uVar3 & 0xf1ffffff | uVar4;
                      uStack_8 = 1;
                    }
                    if (((uVar4 != (piStack_2c[6] & 0xe000000U)) &&
                        ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_2c * 4) + 4) & 2) !=
                         0)) && (piStack_2c[0x10] == 1)) {
                      piStack_2c[6] = piStack_2c[6] & 0xf1ffffffU | uVar4;
                      uStack_8 = 1;
                    }
                  }
                  uStack_34 = uVar5;
                  iVar2 = FUN_00786c75(puVar1,uVar5,aiStack_48[4],piStack_24,piStack_28);
                  if (iVar2 < 0) {
                    return iVar2;
                  }
                  uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4) + 0x1c);
                  if (uVar3 == uVar5) {
                    piStack_14 = (int *)((int)piStack_14 + 1);
                  }
                  else {
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
                    if (*(int *)(iVar2 + 0x1c) == -1) {
                      *(uint *)(iVar2 + 0x1c) = uVar3;
                    }
                  }
                  uStack_c = uStack_c + 1;
                } while (uStack_c < puVar1[3]);
              }
              piVar10 = (int *)puVar1[3];
              if (piStack_14 != piVar10) {
                uVar5 = 0;
                if (piStack_14 == (int *)0x0) {
                  if (piVar10 != (int *)0x0) {
                    do {
                      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4
                                      );
                      iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4);
                      if (*(int *)(iVar7 + 0x44) == 0) {
                        *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
                        iVar2 = *(int *)(*(int *)(in_ECX + 0x14) +
                                        *(int *)(puVar1[4] + uVar5 * 4) * 4);
                        *(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4) + 0x48) =
                             *(undefined4 *)(iVar2 + 0x48);
                      }
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < puVar1[3]);
                  }
                  goto LAB_00791347;
                }
                piStack_14 = (int *)0x0;
                if (piVar10 != (int *)0x0) {
                  do {
                    uStack_34 = *(uint *)(puVar1[4] + (int)piStack_14 * 4);
                    aiStack_48[4] = uStack_34 * 4;
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + aiStack_48[4]);
                    if (*(uint *)(iVar2 + 0x1c) != uStack_34) {
                      uVar5 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                *(uint *)(iVar2 + 0x1c) * 4) + 0x18) & 0xf1ffffff |
                              *(uint *)(iVar2 + 0x18);
                      if (*(uint *)(iVar2 + 0x18) != uVar5) {
                        *(uint *)(iVar2 + 0x18) = uVar5;
                        uStack_8 = 1;
                      }
                      *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + aiStack_48[4]) + 0x1c) =
                           uStack_34;
                    }
                    piStack_14 = (int *)((int)piStack_14 + 1);
                  } while (piStack_14 < (int *)puVar1[3]);
                }
                piVar10 = piStack_18;
                if (piStack_18 < *(int **)(in_ECX + 8)) {
                  do {
                    if (*(int *)(*(int *)(in_ECX + 0x14) + (int)piVar10 * 4) != 0) {
                      FUN_00784bb5();
                    }
                    piVar10 = (int *)((int)piVar10 + 1);
                  } while (piVar10 < *(int **)(in_ECX + 8));
                }
                *(int **)(in_ECX + 8) = piStack_18;
              }
            }
          }
          else {
            piStack_14 = (int *)0x0;
            uStack_c = 0;
            if (puVar1[3] != 0) {
              do {
                uVar5 = *(uint *)(uStack_c * 4 + puVar1[4]);
                iVar2 = *(int *)(in_ECX + 0x14);
                piStack_30 = *(int **)(*(int *)(iVar2 + *(int *)(uStack_c * 4 + puVar1[2]) * 4) +
                                      0x1c);
                piStack_2c = *(int **)(*(int *)(iVar2 + *(int *)(puVar1[2] +
                                                                (puVar1[3] + uStack_c) * 4) * 4) +
                                      0x1c);
                if (((*puVar1 & 0xff000000) == 0x20000000) || ((*puVar1 & 0xff000000) == 0x21000000)
                   ) {
                  piStack_24 = *(int **)(iVar2 + (int)piStack_30 * 4);
                  piStack_28 = *(int **)(iVar2 + (int)piStack_2c * 4);
                  uVar3 = piStack_24[6];
                  uVar4 = piStack_28[6] | uVar3;
                  uVar8 = uVar4 & 0xe000000;
                  if ((uVar4 & 0x8000000) == 0) {
                    if ((uVar4 & 0x4000000) == 0) {
                      if ((uVar4 & 0x2000000) != 0) {
                        uVar8 = 0x2000000;
                      }
                    }
                    else {
                      uVar8 = 0x4000000;
                    }
                  }
                  else {
                    uVar8 = 0x8000000;
                  }
                  uVar8 = uVar8 | *(uint *)(*(int *)(iVar2 + uVar5 * 4) + 0x18) & 0xe000000;
                  uVar4 = 0x2000000;
                  if ((((uVar8 & 0x2000000) == 0) && (uVar4 = 0x4000000, (uVar8 & 0x4000000) == 0))
                     && (uVar4 = uVar8, (uVar8 & 0x8000000) != 0)) {
                    uVar4 = 0x8000000;
                  }
                  if (((uVar4 != (uVar3 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_24 * 4) + 4) & 2) != 0
                      )) && (piStack_24[0x10] == 1)) {
                    piStack_24[6] = uVar3 & 0xf1ffffff | uVar4;
                    uStack_8 = 1;
                  }
                  if (((uVar4 != (piStack_28[6] & 0xe000000U)) &&
                      ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_28 * 4) + 4) & 2) != 0
                      )) && (piStack_28[0x10] == 1)) {
                    piStack_28[6] = piStack_28[6] & 0xf1ffffffU | uVar4;
                    uStack_8 = 1;
                  }
                }
                uStack_34 = uVar5;
                iVar2 = FUN_00785f7c(puVar1,uVar5,piStack_30,piStack_2c);
                if (iVar2 < 0) {
                  return iVar2;
                }
                uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4) + 0x1c);
                if (uVar3 == uVar5) {
                  piStack_14 = (int *)((int)piStack_14 + 1);
                }
                else {
                  iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
                  if (*(int *)(iVar2 + 0x1c) == -1) {
                    *(uint *)(iVar2 + 0x1c) = uVar3;
                  }
                }
                uStack_c = uStack_c + 1;
              } while (uStack_c < puVar1[3]);
            }
            piVar10 = (int *)puVar1[3];
            if (piStack_14 != piVar10) {
              uVar5 = 0;
              if (piStack_14 == (int *)0x0) {
                if (piVar10 != (int *)0x0) {
                  do {
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4);
                    iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4);
                    if (*(int *)(iVar7 + 0x44) == 0) {
                      *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
                      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uVar5 * 4) * 4
                                      );
                      *(undefined4 *)
                       (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4) + 0x48) =
                           *(undefined4 *)(iVar2 + 0x48);
                    }
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < puVar1[3]);
                }
LAB_00791347:
                uVar5 = 0;
                puVar1[1] = 0;
                puVar1[3] = 0;
                goto LAB_0079134f;
              }
              piStack_14 = (int *)0x0;
              if (piVar10 != (int *)0x0) {
                do {
                  piStack_30 = *(int **)(puVar1[4] + (int)piStack_14 * 4);
                  uStack_34 = (int)piStack_30 * 4;
                  iVar2 = *(int *)(uStack_34 + *(int *)(in_ECX + 0x14));
                  if (*(int **)(iVar2 + 0x1c) != piStack_30) {
                    uVar5 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                              (int)*(int **)(iVar2 + 0x1c) * 4) + 0x18) & 0xf1ffffff
                            | *(uint *)(iVar2 + 0x18);
                    if (*(uint *)(iVar2 + 0x18) != uVar5) {
                      *(uint *)(iVar2 + 0x18) = uVar5;
                      uStack_8 = 1;
                    }
                    *(int **)(*(int *)(uStack_34 + *(int *)(in_ECX + 0x14)) + 0x1c) = piStack_30;
                  }
                  piStack_14 = (int *)((int)piStack_14 + 1);
                } while (piStack_14 < (int *)puVar1[3]);
              }
              piVar10 = piStack_18;
              piVar9 = piStack_18;
              if (piStack_18 < *(int **)(in_ECX + 8)) {
                do {
                  if (*(int *)(*(int *)(in_ECX + 0x14) + (int)piVar9 * 4) != 0) {
                    FUN_00784bb5();
                    piVar10 = piStack_18;
                  }
                  piVar9 = (int *)((int)piVar9 + 1);
                } while (piVar9 < *(int **)(in_ECX + 8));
              }
              *(int **)(in_ECX + 8) = piVar10;
            }
          }
        }
        else {
          uStack_c = 0;
          piStack_14 = (int *)0x0;
          if (puVar1[3] != 0) {
            do {
              piVar10 = *(int **)((int)piStack_14 * 4 + puVar1[4]);
              piStack_18 = *(int **)(*(int *)(*(int *)(in_ECX + 0x14) +
                                             *(int *)((int)piStack_14 * 4 + puVar1[2]) * 4) + 0x1c);
              piStack_30 = piVar10;
              iVar2 = FUN_00785545();
              if ((iVar2 != 0) || (iVar2 = FUN_00785557(), iVar2 != 0)) {
                iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + (int)piVar10 * 4);
                piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + (int)piStack_18 * 4);
                uVar5 = *(uint *)(iVar2 + 0x18);
                uVar3 = piVar10[6] | uVar5;
                uVar4 = uVar3 & 0xe000000;
                if ((uVar3 & 0x2000000) == 0) {
                  uVar8 = 0x4000000;
                  if (((uVar3 & 0x4000000) != 0) || (uVar8 = 0x8000000, (uVar3 & 0x8000000) != 0)) {
                    uVar4 = uVar8;
                  }
                }
                else {
                  uVar4 = 0x2000000;
                }
                if (uVar4 != (uVar5 & 0xe000000)) {
                  *(uint *)(iVar2 + 0x18) = uVar5 & 0xf1ffffff | uVar4;
                  uStack_8 = 1;
                }
                uStack_34 = piVar10[6];
                if (((uVar4 != (uStack_34 & 0xe000000)) &&
                    ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 2) != 0)) &&
                   (piVar10[0x10] == 1)) {
                  piVar10[6] = uStack_34 & 0xf1ffffff | uVar4;
                  uStack_8 = 1;
                }
              }
              piVar10 = piStack_30;
              iVar2 = FUN_0078cd38(puVar1,piStack_30,piStack_18);
              if (iVar2 < 0) {
                return iVar2;
              }
              piVar9 = *(int **)(*(int *)(*(int *)(in_ECX + 0x14) + (int)piVar10 * 4) + 0x1c);
              if (piVar9 == piVar10) {
                uStack_c = uStack_c + 1;
              }
              else {
                iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + (int)piVar9 * 4);
                if (*(int *)(iVar2 + 0x1c) == -1) {
                  *(int **)(iVar2 + 0x1c) = piVar9;
                }
              }
              piStack_14 = (int *)((int)piStack_14 + 1);
            } while (piStack_14 < (int *)puVar1[3]);
          }
          if (uStack_c == puVar1[3]) goto LAB_00791358;
          uStack_8 = 0;
          uStack_c = 0;
          if (puVar1[3] == 0) {
LAB_00790bb2:
            uVar5 = 0;
          }
          else {
            do {
              iVar2 = *(int *)(puVar1[4] + uStack_8 * 4);
              iVar7 = *(int *)(in_ECX + 0x14);
              if (*(int *)(*(int *)(iVar7 + iVar2 * 4) + 0x1c) == iVar2) {
                iVar7 = uStack_c * 4;
                uStack_c = uStack_c + 1;
                *(int *)(iVar7 + puVar1[4]) = iVar2;
                *(undefined4 *)(iVar7 + puVar1[2]) = *(undefined4 *)(puVar1[2] + uStack_8 * 4);
              }
              else {
                iVar2 = *(int *)(iVar7 + iVar2 * 4);
                iVar7 = *(int *)(iVar7 + *(int *)(iVar2 + 0x1c) * 4);
                if (*(int *)(iVar7 + 0x44) == 0) {
                  *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
                  iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uStack_8 * 4) * 4)
                  ;
                  *(undefined4 *)
                   (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + 0x1c) * 4) + 0x48) =
                       *(undefined4 *)(iVar2 + 0x48);
                }
              }
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < puVar1[3]);
            if (uStack_c == 0) goto LAB_00790bb2;
            uVar5 = (*puVar1 ^ uStack_c) & 0xffffff ^ *puVar1;
          }
          puVar1[1] = uStack_c;
          puVar1[3] = uStack_c;
LAB_0079134f:
          *puVar1 = uVar5;
          uStack_8 = 1;
        }
LAB_00791358:
        if (puVar1[3] != 0) {
          piStack_18 = (int *)0x0;
          if (puVar1[3] != 0) {
            piVar10 = (int *)puVar1[4];
            do {
              piVar9 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar10 * 4);
              uVar5 = piVar9[6];
              if ((((uVar5 & 0x40) != 0) ||
                  ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 4) & 0x10) != 0)) ||
                 (((uVar5 & 4) == 0 || ((uVar5 & 8) == 0)))) break;
              piStack_18 = (int *)((int)piStack_18 + 1);
              piVar10 = piVar10 + 1;
            } while (piStack_18 < (int *)puVar1[3]);
          }
          if (piStack_18 == (int *)puVar1[3]) {
            if (iStack_10 == -1) {
              iStack_10 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,0);
              *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iStack_10 * 4) + 0x1c) = iStack_10;
            }
            uVar5 = 0;
            if (puVar1[3] != 0) {
              do {
                iVar2 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + iVar2) * 4) + 0x1c)
                     = iStack_10;
              } while (uVar5 < puVar1[3]);
            }
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[3] = 0;
            uStack_8 = 1;
          }
        }
      }
      uStack_1c = uStack_1c + 1;
    } while (uStack_1c < *(uint *)(in_ECX + 0xc));
    if (uStack_8 != 0) {
      FUN_00789901();
      return 0;
    }
  }
  return 1;
}


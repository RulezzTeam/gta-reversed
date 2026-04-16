/*
 * Decompiled function
 * Entry address: 0x7902d8
 * Signature: undefined FUN_007902d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007855e7 @ 0x7855e7 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: int[4] | int[4
 */

undefined4 FUN_007902d8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int aiStack_68 [4];
  int aiStack_58 [4];
  undefined4 *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint *puStack_14;
  uint uStack_10;
  int *piStack_c;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
  uStack_18 = *(uint *)(iVar5 + 0xc);
  iVar3 = *(int *)(in_ECX + 8);
  puStack_14 = (uint *)0x0;
  piStack_c = (int *)0x0;
  piStack_34 = (int *)0x0;
  if (iVar3 != 0) {
    puVar11 = *(undefined4 **)(in_ECX + 0x14);
    do {
      if ((param_1 == *(int *)*puVar11) && (uVar4 = ((int *)*puVar11)[2], piStack_34 <= uVar4)) {
        piStack_34 = (int *)(uVar4 + 1);
      }
      puVar11 = puVar11 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  piVar10 = piStack_34;
  if (param_3 != 0) {
    *(uint *)(iVar5 + 8) = param_2;
  }
  iStack_1c = in_ECX;
  puStack_48 = operator_new((int)piStack_34 << 2);
  if (puStack_48 != (undefined4 *)0x0) {
    puVar11 = puStack_48;
    for (uVar4 = (uint)piVar10 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    uVar4 = 0;
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar11 = 0;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + uVar4 * 4);
        if (param_1 == *piVar10) {
          if ((uint)puStack_48[piVar10[2]] <= (uint)piVar10[3]) {
            puStack_48[piVar10[2]] = piVar10[3] + 1;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(in_ECX + 8));
    }
    puStack_14 = operator_new(param_2 << 4);
    if ((puStack_14 != (uint *)0x0) &&
       (piStack_c = operator_new(param_2 << 2), piStack_c != (int *)0x0)) {
      puVar9 = puStack_14;
      for (uVar4 = (param_2 << 4) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      uVar4 = 0;
      if (param_2 != 0) {
        uVar12 = 0;
        do {
          uVar6 = uVar12 % param_2;
          uVar12 = uVar12 + 7;
          piStack_c[uVar4] = uVar6;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_2);
      }
      FUN_0078937f();
      uVar4 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        do {
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + uVar4 * 4) + 0x1c) = 0xffffffff;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(in_ECX + 8));
      }
      uStack_8 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          iVar5 = *(int *)(*(int *)(in_ECX + 0x18) + uStack_8 * 4);
          if (param_3 == 0) {
            piStack_34 = (int *)0x0;
            if ((uStack_8 != 0) && (param_2 != 0)) {
              uStack_3c = param_2;
              puVar9 = puStack_14;
              do {
                uVar4 = 0;
                puVar2 = puVar9;
                do {
                  if (uStack_8 <= *puVar2) {
                    piStack_34 = (int *)((int)piStack_34 + 1);
                    break;
                  }
                  uVar4 = uVar4 + 1;
                  puVar2 = puVar2 + 1;
                } while (uVar4 < 4);
                puVar9 = puVar9 + 4;
                uStack_3c = uStack_3c - 1;
              } while (uStack_3c != 0);
            }
            *(int **)(iVar5 + 0x24) = piStack_34;
            *(int **)(iVar5 + 0x2c) = piStack_34;
          }
          iStack_20 = iVar5;
          iVar3 = FUN_00785538();
          if (iVar3 == 0) {
            FUN_007855e7();
            iStack_2c = 0;
            iVar3 = FUN_00785545();
            if (iVar3 != 0) {
              if ((*(byte *)(in_ECX + 0x90) & 6) != 0) {
                piStack_30 = (int *)0x0;
                iStack_2c = 0;
                if (*(int *)(iVar5 + 0xc) != 0) {
                  piStack_34 = *(int **)(iVar5 + 8);
                  iVar3 = *(int *)(in_ECX + 0x14);
                  uStack_44 = *(uint *)(*(int *)(iVar3 + *piStack_34 * 4) + 0xc);
                  iVar7 = *(int *)(iVar5 + 0x10) - (int)piStack_34;
                  uStack_3c = *(uint *)(iVar5 + 0xc);
                  do {
                    uVar4 = *(uint *)(*(int *)(iVar3 + *piStack_34 * 4) + 0xc);
                    if (*(uint *)(*(int *)(iVar3 + *(int *)(iVar7 + (int)piStack_34) * 4) + 0xc) ==
                        uVar4) {
                      piStack_30 = (int *)((int)piStack_30 + 1);
                    }
                    if (uStack_44 == uVar4) {
                      iStack_2c = iStack_2c + 1;
                    }
                    piStack_34 = piStack_34 + 1;
                    uStack_3c = uStack_3c - 1;
                  } while (uStack_3c != 0);
                }
                if ((piStack_30 < (int *)(*(int *)(iVar5 + 0xc) - 1U)) &&
                   (iStack_2c != *(int *)(iVar5 + 0xc))) {
                  iStack_2c = 0;
                  goto LAB_00790547;
                }
              }
              iStack_2c = 1;
            }
LAB_00790547:
            piStack_34 = (int *)0x0;
            if (*(int *)(iVar5 + 0xc) != 0) {
              do {
                piStack_30 = *(int **)(*(int *)(in_ECX + 0x14) +
                                      *(int *)((int)piStack_34 * 4 + *(int *)(iVar5 + 0x10)) * 4);
                if (param_1 == *piStack_30) {
                  if (piStack_30[7] == -1) {
                    if (((iStack_2c != 0) &&
                        (piVar10 = *(int **)(*(int *)(in_ECX + 0x14) +
                                            *(int *)((int)piStack_34 * 4 + *(int *)(iStack_20 + 8))
                                            * 4), param_1 == *piVar10)) && (piVar10[7] != -1)) {
                      uVar4 = 0;
                      if (param_2 != 0) {
                        do {
                          if (piStack_c[uVar4] == piVar10[7]) break;
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < param_2);
                      }
                      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                        piStack_c[uVar4] = piStack_c[uVar4 - 1];
                      }
                      *piStack_c = piVar10[7];
                    }
                    uStack_40 = puStack_48[piStack_30[2]];
                    uVar4 = ~-(uint)(1 < uStack_40) & uStack_18 - 1;
                    uStack_44 = piStack_30[0xf];
                    uStack_38 = 0xffffffff;
                    iVar5 = (-(uint)(1 < uStack_40) & 2) - 1;
                    uStack_3c = 0;
                    if (uStack_44 <= (uint)piStack_30[0xb]) {
                      uStack_44 = piStack_30[0xb] + 1;
                    }
                    uStack_28 = 0;
                    if (param_2 != 0) {
                      do {
                        iVar3 = piStack_c[uStack_28];
                        uVar12 = 0;
                        uStack_10 = 0;
                        uStack_24 = 0;
                        if (uStack_18 != 0) {
                          do {
                            uVar6 = uStack_24;
                            if (uStack_40 <= uStack_24) goto LAB_007906c6;
                            if (uStack_18 <= uVar12) break;
                            puVar9 = puStack_14 + uVar4 + uVar12 * iVar5 + iVar3 * 4;
                            do {
                              if (*puVar9 <= uStack_8) break;
                              uVar12 = uVar12 + 1;
                              puVar9 = puVar9 + iVar5;
                            } while (uVar12 < uStack_18);
                            if (uStack_18 <= uVar12) break;
                            aiStack_58[uStack_24] = uVar12 * iVar5 + uVar4;
                            uStack_10 = uStack_10 + (uVar12 - uVar6) * 0x1000000;
                            uVar12 = uVar12 + 1;
                            uStack_24 = uStack_24 + 1;
                          } while (uVar12 < uStack_18);
                        }
                        if (uStack_40 <= uStack_24) {
LAB_007906c6:
                          if (uStack_18 != 0) {
                            puVar9 = puStack_14 + iVar3 * 4;
                            uVar12 = uStack_18;
                            do {
                              if (uStack_8 < *puVar9) {
                                uVar6 = *puVar9 - uStack_44;
                                uVar8 = (int)uVar6 >> 0x1f;
                                uStack_10 = uStack_10 + ((uVar6 ^ uVar8) - uVar8);
                              }
                              else {
                                uStack_10 = uStack_10 + 0x10000;
                              }
                              puVar9 = puVar9 + 1;
                              uVar12 = uVar12 - 1;
                            } while (uVar12 != 0);
                          }
                          if (uStack_10 < uStack_38) {
                            aiStack_68[0] = aiStack_58[0];
                            aiStack_68[1] = aiStack_58[1];
                            aiStack_68[2] = aiStack_58[2];
                            uStack_3c = uStack_28;
                            uStack_38 = uStack_10;
                            aiStack_68[3] = aiStack_58[3];
                            if (uStack_10 == 0) break;
                          }
                        }
                        uStack_28 = uStack_28 + 1;
                      } while (uStack_28 < param_2);
                      if (uStack_38 != 0xffffffff) {
                        piVar10 = piStack_c + uStack_3c;
                        iVar5 = *piVar10;
                        if (uStack_3c < param_2 - 1) {
                          piVar13 = piVar10;
                          for (iVar3 = (param_2 - 1) - uStack_3c; piVar10 = piVar10 + 1, iVar3 != 0;
                              iVar3 = iVar3 + -1) {
                            *piVar13 = *piVar10;
                            piVar13 = piVar13 + 1;
                          }
                        }
                        piStack_c[param_2 - 1] = iVar5;
                        uVar4 = 0;
                        if (*(int *)(iStack_1c + 8) != 0) {
                          do {
                            iVar3 = uVar4 * 4;
                            piVar10 = *(int **)(iVar3 + *(int *)(iStack_1c + 0x14));
                            if (((param_1 == *piVar10) && (piVar10[2] == piStack_30[2])) &&
                               ((iVar7 = FUN_007855f9(), iVar7 != 0 ||
                                (uStack_8 <=
                                 *(uint *)(*(int *)(iVar3 + *(int *)(iStack_1c + 0x14)) + 0x3c)))))
                            {
                              iVar7 = *(int *)(iVar3 + *(int *)(iStack_1c + 0x14));
                              iVar1 = aiStack_68[*(int *)(iVar7 + 0xc)];
                              *(int *)(iVar7 + 0x1c) = iVar5;
                              if (param_3 != 0) {
                                *(int *)(*(int *)(iVar3 + *(int *)(iStack_1c + 0x14)) + 0xc) = iVar1
                                ;
                              }
                              iVar3 = *(int *)(iVar3 + *(int *)(iStack_1c + 0x14));
                              uVar12 = *(uint *)(iVar3 + 0x3c);
                              uVar6 = *(int *)(iVar3 + 0x2c) + 1;
                              if (uVar6 < uVar12) {
                                uVar6 = uVar12;
                              }
                              puStack_14[iVar1 + iVar5 * 4] = uVar6;
                            }
                            uVar4 = uVar4 + 1;
                          } while (uVar4 < *(uint *)(iStack_1c + 8));
                        }
                        goto LAB_007907e8;
                      }
                    }
                    FUN_007899a1(iStack_1c,*(undefined4 *)(iStack_20 + 0x34),0xfa4,
                                 "expression too complex");
                    goto LAB_0079088d;
                  }
                  uVar4 = 0;
                  if (param_2 != 0) {
                    do {
                      if (piStack_c[uVar4] == piStack_30[7]) break;
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < param_2);
                  }
                  if (uVar4 < param_2 - 1) {
                    piVar10 = piStack_c + uVar4;
                    piVar13 = piVar10;
                    for (iVar5 = (param_2 - 1) - uVar4; piVar10 = piVar10 + 1, iVar5 != 0;
                        iVar5 = iVar5 + -1) {
                      *piVar13 = *piVar10;
                      piVar13 = piVar13 + 1;
                    }
                  }
                  piStack_c[param_2 - 1] = piStack_30[7];
                }
LAB_007907e8:
                piStack_34 = (int *)((int)piStack_34 + 1);
                in_ECX = iStack_1c;
                iVar5 = iStack_20;
              } while (piStack_34 < *(uint *)(iStack_20 + 0xc));
            }
            if (param_3 == 0) {
              uStack_3c = 0;
              if (param_2 != 0) {
                uStack_44 = param_2;
                puVar9 = puStack_14;
                do {
                  uVar4 = 0;
                  puVar2 = puVar9;
                  do {
                    if (uStack_8 < *puVar2) {
                      uStack_3c = uStack_3c + 1;
                      break;
                    }
                    uVar4 = uVar4 + 1;
                    puVar2 = puVar2 + 1;
                  } while (uVar4 < 4);
                  puVar9 = puVar9 + 4;
                  uStack_44 = uStack_44 - 1;
                } while (uStack_44 != 0);
              }
              *(uint *)(iVar5 + 0x2c) = uStack_3c;
            }
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < *(uint *)(in_ECX + 0xc));
      }
      if ((param_3 != 0) && (uVar4 = 0, *(int *)(in_ECX + 8) != 0)) {
        do {
          piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + uVar4 * 4);
          if (param_1 == *piVar10) {
            if (piVar10[7] == -1) {
              *piVar10 = *(int *)(in_ECX + 0x4c);
            }
            else {
              piVar10[2] = piVar10[7];
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(in_ECX + 8));
      }
    }
  }
LAB_0079088d:
                    /* WARNING: Subroutine does not return */
  _free(puStack_48);
}


/*
 * Decompiled function
 * Entry address: 0x7b0316
 * Signature: undefined FUN_007b0316(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int[5] | int[5
 */

int FUN_007b0316(void)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 auStack_140 [16];
  int aiStack_100 [4];
  int aiStack_f0 [4];
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  int aiStack_c0 [4];
  int aiStack_b0 [4];
  int aiStack_a0 [4];
  int aiStack_90 [12];
  int aiStack_60 [5];
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  uint uStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puVar6 = *(uint **)(in_ECX + 0x98);
  piStack_1c = *(int **)(in_ECX + 0x94);
  uVar7 = *puVar6 & 0xffffff;
  uStack_c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  aiStack_60[0] = 0;
  uVar8 = *puVar6 & 0xff000000;
  uStack_14 = uVar7;
  aiStack_60[1] = 1;
  aiStack_60[2] = 2;
  aiStack_60[3] = 3;
  aiStack_60[4] = in_ECX;
  if (uVar8 == 0x21000000) {
    puStack_40 = puVar6;
    puStack_3c = (uint *)FUN_007aeeca(uVar7 | 0x20000000,puVar6,&uStack_4c,2,1);
    if (puStack_3c != (uint *)0x0) {
      iStack_34 = 0;
      goto LAB_007b03e3;
    }
    goto LAB_007b0b73;
  }
  if (uVar8 == 0x20000000) {
    puStack_3c = puVar6;
    puStack_40 = (uint *)FUN_007aeeca(uVar7 | 0x21000000,puVar6,&uStack_4c,2,1);
    if (puStack_40 == (uint *)0x0) {
      return 1;
    }
    iStack_34 = 1;
  }
  else {
    iStack_48 = 1;
  }
LAB_007b03e3:
  uStack_38 = 0;
  uStack_2c = 0;
  if (iStack_48 == 0) {
    piStack_24 = (int *)puStack_3c[2];
    iVar4 = *(int *)(in_ECX + 0x14);
    piVar2 = piStack_24 + uVar7;
    iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar4 + *piStack_24 * 4) * 4);
    uVar7 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar4 + *piVar2 * 4) * 4) + 4) &
            0x80;
    if (uVar7 == 0) {
      if ((*(byte *)(iVar5 + 4) & 0x80) == 0) goto LAB_007b0b73;
      piStack_10 = piVar2;
    }
    else {
      piStack_10 = piStack_24;
      piStack_24 = piVar2;
    }
    piVar2 = (int *)puStack_40[2];
    piStack_18 = piVar2 + uStack_14;
    if (uVar7 == 0) {
      if ((*(byte *)(iVar5 + 4) & 0x80) == 0) goto LAB_007b0b73;
      piStack_28 = piVar2;
    }
    else {
      piStack_28 = piStack_18;
      piStack_18 = piVar2;
    }
    iVar5 = *(int *)(in_ECX + 0x60);
    piVar2 = *(int **)(iVar4 + *piStack_18 * 4);
    if (iStack_34 == 0) {
      if (*piVar2 != iVar5) {
        uStack_2c = 1;
      }
      uStack_2c = (uint)(*piVar2 != iVar5);
      if (**(int **)(iVar4 + *piStack_10 * 4) == iVar5) goto LAB_007b04b2;
    }
    else if (*piVar2 == iVar5) {
      piVar2 = *(int **)(iVar4 + *piStack_10 * 4);
      if (*piVar2 != iVar5) {
        uStack_2c = 1;
      }
LAB_007b04b2:
      uStack_38 = piVar2[8];
      if ((piVar2[8] & 0xffff03ffU) == 0) {
        uStack_8 = 0;
        if (uStack_14 != 0) {
          piStack_20 = (int *)((int)piStack_18 - (int)piStack_24);
          piStack_30 = (int *)((int)piStack_10 - (int)piStack_24);
          piStack_28 = (int *)((int)piStack_28 - (int)piStack_24);
          piVar2 = piStack_24;
          do {
            uVar7 = uStack_c;
            iVar5 = *(int *)(iVar4 + *(int *)((int)piStack_30 + (int)piVar2) * 4);
            piStack_24 = *(int **)(iVar4 + *piVar2 * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_24 * 4) + 4) & 0x80) == 0)
               || (uStack_4c < *(uint *)(iVar5 + 0x3c))) goto LAB_007b0b73;
            uVar8 = 0;
            if (iStack_34 == 0) {
              if (*(int **)(iVar5 + 0x2c) != piStack_1c) goto LAB_007b0b73;
            }
            else {
              if ((*(uint *)(in_ECX + 0x94) < *(uint *)(iVar5 + 0x3c)) ||
                 (*(uint *)(iVar5 + 0x20) != uStack_38)) goto LAB_007b0b73;
              if (uStack_c != 0) {
                do {
                  if (*(int *)(iVar5 + 0x2c) == aiStack_60[uVar8]) break;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uStack_c);
              }
              if ((uVar8 == uStack_c) && (uStack_2c == 0)) {
                uStack_c = uStack_c + 1;
                aiStack_60[uVar7] = *(int *)(iVar5 + 0x2c);
              }
            }
            uVar7 = uStack_c;
            if (*(double *)(piStack_24 + 4) != 1.0) goto LAB_007b0b73;
            iVar5 = *(int *)(iVar4 + *(int *)((int)piStack_20 + (int)piVar2) * 4);
            piStack_24 = *(int **)(iVar4 + *(int *)((int)piStack_28 + (int)piVar2) * 4);
            if (((*(uint *)(iVar5 + 0x20) & 0xffff03ff) != 0) ||
               ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_24 * 4) + 4) & 0x80) == 0))
            goto LAB_007b0b73;
            if (iStack_34 == 0) {
              if ((*(uint *)(in_ECX + 0x94) < *(uint *)(iVar5 + 0x3c)) ||
                 (*(uint *)(iVar5 + 0x20) != uStack_38)) goto LAB_007b0b73;
              uVar8 = 0;
              if (uStack_c != 0) {
                do {
                  if (*(int *)(iVar5 + 0x2c) == aiStack_60[uVar8]) break;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uStack_c);
              }
              if ((uVar8 == uStack_c) && (uStack_2c == 0)) {
                uStack_c = uStack_c + 1;
                aiStack_60[uVar7] = *(int *)(iVar5 + 0x2c);
              }
            }
            else if ((*(int **)(iVar5 + 0x2c) != piStack_1c) ||
                    (uStack_4c < *(uint *)(iVar5 + 0x3c))) goto LAB_007b0b73;
            if (*(double *)(piStack_24 + 4) != 0.0) goto LAB_007b0b73;
            uStack_8 = uStack_8 + 1;
            piVar2 = piVar2 + 1;
          } while (uStack_8 < uStack_14);
        }
        piStack_20 = piStack_10;
        if (iStack_34 != 0) goto LAB_007b065d;
        piStack_20 = piStack_18;
        goto LAB_007b0aa4;
      }
    }
LAB_007b0b73:
    iVar4 = 1;
  }
  else {
    uVar7 = **(uint **)(in_ECX + 0x98) & 0xffffff;
    piStack_1c = (int *)0x1;
    uStack_14 = uVar7;
    iVar4 = FUN_007ad316(*(uint **)(in_ECX + 0x98),&DAT_00881fb8,auStack_140,&uStack_44,aiStack_100,
                         aiStack_60,uVar7);
    if (iVar4 == 1) {
      iVar4 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),&DAT_00882118,auStack_140,&uStack_44,
                           aiStack_100,aiStack_60,uVar7);
      piStack_1c = (int *)0x0;
    }
    if (iVar4 == 0) {
      uStack_8 = 0;
      if (uVar7 != 0) {
        iVar4 = *(int *)(in_ECX + 0x14);
        do {
          piVar2 = *(int **)(iVar4 + aiStack_100[uStack_8] * 4);
          iVar5 = aiStack_e0[uStack_8];
          piStack_28 = *(int **)(iVar4 + aiStack_f0[uStack_8] * 4);
          if (iVar5 != aiStack_b0[uStack_8]) goto LAB_007b0b73;
          piStack_30 = (int *)aiStack_d0[uStack_8];
          if (((piStack_30 != (int *)aiStack_a0[uStack_8]) ||
              (aiStack_c0[uStack_8] != aiStack_90[uStack_8])) || ((int *)iVar5 != piStack_30))
          goto LAB_007b0b73;
          piStack_18 = *(int **)(iVar4 + aiStack_c0[uStack_8] * 4);
          iVar1 = *(int *)(in_ECX + 0x10);
          if ((((((*(byte *)(*(int *)(iVar1 + *piVar2 * 4) + 4) & 0x80) == 0) ||
                ((*(byte *)(*(int *)(iVar1 + *piStack_28 * 4) + 4) & 0x80) == 0)) ||
               ((*(byte *)(*(int *)(iVar1 + *piStack_18 * 4) + 4) & 0x80) == 0)) ||
              ((*(double *)(piVar2 + 4) != 1.0 ||
               (piStack_30 = (int *)((uint)(piStack_1c == (int *)0x0) * 2 + -1),
               (double)(int)piStack_30 != *(double *)(piStack_28 + 4))))) ||
             (*(double *)(piStack_18 + 4) != 0.0)) goto LAB_007b0b73;
          piVar2 = *(int **)(iVar4 + iVar5 * 4);
          if (*piVar2 != *(int *)(in_ECX + 0x60)) {
            uStack_2c = 1;
          }
          uVar7 = 0;
          if (uStack_c != 0) {
            do {
              if (piVar2[0xb] == aiStack_60[uVar7]) break;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uStack_c);
          }
          if ((uVar7 == uStack_c) && (uStack_2c == 0)) {
            aiStack_60[uStack_c] = piVar2[0xb];
            uStack_c = uStack_c + 1;
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < uStack_14);
      }
      piStack_20 = aiStack_e0;
LAB_007b065d:
    }
    else {
      if (iVar4 != 1) {
        return iVar4;
      }
      iVar4 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),&DAT_00882058,auStack_140,&uStack_44,
                           aiStack_100,aiStack_60,uVar7);
      if (iVar4 != 0) {
        return iVar4;
      }
      uStack_4c = 0;
      if (uVar7 != 0) {
        do {
          piStack_24 = (int *)0x0;
          uStack_8 = aiStack_f0[uStack_4c];
          if (uStack_8 != aiStack_d0[uStack_4c]) goto LAB_007b0b73;
          piStack_18 = (int *)aiStack_e0[uStack_4c];
          if (piStack_18 != (int *)aiStack_c0[uStack_4c]) goto LAB_007b0b73;
          piStack_30 = (int *)aiStack_b0[uStack_4c];
          if ((piStack_30 != (int *)aiStack_90[uStack_4c]) ||
             (piVar2 = (int *)aiStack_a0[uStack_4c], piVar2 != (int *)aiStack_60[uStack_4c - 8]))
          goto LAB_007b0b73;
          iVar4 = *(int *)(in_ECX + 0x14);
          piVar10 = *(int **)(iVar4 + (int)piVar2 * 4);
          piVar9 = *(int **)(iVar4 + (int)piStack_30 * 4);
          piStack_28 = *(int **)(*(int *)(in_ECX + 0x10) + *piVar9 * 4);
          piStack_10 = (int *)0x0;
          piStack_1c = *(int **)(*(int *)(in_ECX + 0x10) + *piVar10 * 4);
          if (((piStack_30 == piStack_18) &&
              (((*(byte *)(piStack_1c + 1) & 0x80) != 0 && (*(double *)(piVar10 + 4) == -1.0)))) ||
             ((piVar2 == piStack_18 &&
              (((*(byte *)(piStack_28 + 1) & 0x80) != 0 && (*(double *)(piVar9 + 4) == -1.0)))))) {
            piStack_10 = (int *)0x1;
          }
          piStack_20 = aiStack_e0;
          if (piStack_10 == (int *)0x0) {
            iVar5 = piVar9[9];
            if ((((iVar5 == uStack_8) ||
                 ((iVar5 != -1 && (*(int *)(*(int *)(iVar4 + uStack_8 * 4) + 0x24) == iVar5)))) &&
                (piVar9[8] == (*(uint *)(*(int *)(iVar4 + uStack_8 * 4) + 0x20) ^ 0x80000))) &&
               (((*(byte *)(piStack_1c + 1) & 0x80) != 0 && (*(double *)(piVar10 + 4) == 1.0)))) {
              piStack_10 = (int *)0x1;
            }
            iVar5 = piVar10[9];
            if (((iVar5 == uStack_8) ||
                ((iVar5 != -1 && (*(int *)(*(int *)(iVar4 + uStack_8 * 4) + 0x24) == iVar5)))) &&
               ((piVar10[8] == (*(uint *)(*(int *)(iVar4 + uStack_8 * 4) + 0x20) ^ 0x80000) &&
                (((*(byte *)(piStack_28 + 1) & 0x80) != 0 && (*(double *)(piVar9 + 4) == 1.0)))))) {
              piStack_10 = (int *)0x1;
            }
            piStack_24 = (int *)0x1;
            if (piStack_10 == (int *)0x0) {
              return 1;
            }
            piStack_20 = aiStack_f0;
          }
          piStack_30 = *(int **)(iVar4 + aiStack_100[uStack_4c] * 4);
          if (piStack_24 == (int *)0x0) {
            piVar2 = *(int **)(iVar4 + uStack_8 * 4);
          }
          else {
            piVar2 = *(int **)(iVar4 + (int)piStack_18 * 4);
          }
          if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_30 * 4) + 4) & 0x80) == 0)
               || (*(double *)(piStack_30 + 4) != 0.0)) ||
              ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 0x80) == 0)) ||
             (*(double *)(piVar2 + 4) != 1.0)) goto LAB_007b0b73;
          piVar2 = *(int **)(iVar4 + piStack_20[uStack_4c] * 4);
          if (*piVar2 != *(int *)(in_ECX + 0x60)) {
            uStack_2c = 1;
          }
          uVar7 = 0;
          if (uStack_c != 0) {
            do {
              if (piVar2[0xb] == aiStack_60[uVar7]) break;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uStack_c);
          }
          if ((uVar7 == uStack_c) && (uStack_2c == 0)) {
            aiStack_60[uStack_c] = piVar2[0xb];
            uStack_c = uStack_c + 1;
          }
          uStack_4c = uStack_4c + 1;
        } while (uStack_4c < uStack_14);
      }
    }
LAB_007b0aa4:
    uStack_38 = uStack_38 | 0x200;
    uStack_8 = 0;
    if (uStack_c != 0) {
      do {
        if (aiStack_60[uStack_8] == -1) goto LAB_007b0b56;
        puVar6 = *(uint **)(*(int *)(in_ECX + 0x18) + aiStack_60[uStack_8] * 4);
        uVar7 = *puVar6 & 0xff000000;
        if ((((uVar7 == 0x40000000) || (uVar7 == 0x44000000)) || (uVar7 == 0x48000000)) ||
           (uVar7 == 0x4c000000)) {
          uStack_2c = 1;
          break;
        }
        piStack_28 = (int *)puVar6[3];
        uVar7 = 0;
        piStack_24 = (int *)0x0;
        if (uStack_14 != 0) {
          do {
            if (piStack_28 != (int *)0x0) {
              piVar2 = (int *)puVar6[4];
              piStack_1c = piStack_28;
              do {
                if (*piVar2 == piStack_20[uVar7]) {
                  piStack_24 = (int *)((int)piStack_24 + 1);
                }
                piVar2 = piVar2 + 1;
                piStack_1c = (int *)((int)piStack_1c + -1);
              } while (piStack_1c != (int *)0x0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uStack_14);
        }
        if (piStack_24 != piStack_28) goto LAB_007b0b56;
        uStack_8 = uStack_8 + 1;
      } while (uStack_8 < uStack_c);
    }
    if (uStack_2c == 0) {
      piStack_1c = (int *)0x0;
      if (uStack_c != 0) {
        do {
          iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + aiStack_60[(int)piStack_1c] * 4);
          if (iStack_48 == 0) {
            puVar6 = puStack_3c;
            if (iStack_34 != 0) {
              puVar6 = puStack_40;
            }
          }
          else {
            puVar6 = *(uint **)(in_ECX + 0x98);
          }
          piStack_18 = (int *)puVar6[3];
          uStack_8 = 0;
          if (piStack_18 != (int *)0x0) {
            do {
              piStack_10 = (int *)0x0;
              if (*(int *)(iVar4 + 0xc) != 0) {
                do {
                  piVar2 = (int *)(*(int *)(iVar4 + 0x10) + (int)piStack_10 * 4);
                  if (*piVar2 == piStack_20[uStack_8]) {
                    if (iStack_48 == 0) {
                      puVar6 = puStack_3c;
                      if (iStack_34 != 0) {
                        puVar6 = puStack_40;
                      }
                    }
                    else {
                      puVar6 = *(uint **)(in_ECX + 0x98);
                    }
                    *piVar2 = *(int *)(uStack_8 * 4 + puVar6[4]);
                    puVar6 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                              *(int *)(*(int *)(iVar4 + 0x10) + (int)piStack_10 * 4)
                                              * 4) + 0x20);
                    *puVar6 = *puVar6 | uStack_38;
                  }
                  piStack_10 = (int *)((int)piStack_10 + 1);
                } while (piStack_10 < *(uint *)(iVar4 + 0xc));
              }
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < piStack_18);
          }
          piStack_1c = (int *)((int)piStack_1c + 1);
        } while (piStack_1c < uStack_c);
      }
      if (iStack_48 == 0) {
        *puStack_3c = 0;
        *puStack_40 = 0;
      }
      else {
        uVar7 = 0;
        if (uStack_44 != 0) {
          do {
            puVar11 = auStack_140 + uVar7;
            uVar7 = uVar7 + 1;
            *(undefined4 *)*puVar11 = 0;
          } while (uVar7 < uStack_44);
        }
      }
    }
    else {
LAB_007b0b56:
      pvVar3 = operator_new(0x38);
      if (pvVar3 == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_007851ab();
      }
      if (iVar4 == 0) goto LAB_007b0b73;
      iVar5 = FUN_00785202(uStack_14 & 0xffffff | 0x10000000,uStack_14,uStack_14,0);
      if ((iVar5 < 0) || (iVar5 = FUN_007854e4(*(undefined4 *)(in_ECX + 0x98)), iVar5 < 0)) {
        FUN_00784bd1(1);
        return iVar5;
      }
      piVar2 = *(int **)(iVar4 + 8);
      uVar7 = uStack_14 & 0x3fffffff;
      piVar10 = piStack_20;
      if (iStack_48 == 0) {
        piVar10 = piStack_18;
        piVar9 = piStack_10;
        if (iStack_34 == 0) {
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar2 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar2 = piVar2 + 1;
          }
          for (iVar5 = 0; puVar6 = puStack_3c, iVar5 != 0; iVar5 = iVar5 + -1) {
            *(char *)piVar2 = (char)*piVar10;
            piVar10 = (int *)((int)piVar10 + 1);
            piVar2 = (int *)((int)piVar2 + 1);
          }
        }
        else {
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar2 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar2 = piVar2 + 1;
          }
          for (iVar5 = 0; puVar6 = puStack_40, iVar5 != 0; iVar5 = iVar5 + -1) {
            *(char *)piVar2 = (char)*piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            piVar2 = (int *)((int)piVar2 + 1);
          }
        }
      }
      else {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar2 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar2 = piVar2 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(char *)piVar2 = (char)*piVar10;
          piVar10 = (int *)((int)piVar10 + 1);
          piVar2 = (int *)((int)piVar2 + 1);
        }
        puVar6 = *(uint **)(aiStack_60[4] + 0x98);
      }
      puVar11 = (undefined4 *)puVar6[4];
      puVar12 = *(undefined4 **)(iVar4 + 0x10);
      for (uVar7 = uStack_14 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      uVar7 = 0;
      if (uStack_14 != 0) {
        do {
          puVar6 = (uint *)(*(int *)(*(int *)(aiStack_60[4] + 0x14) +
                                    *(int *)(*(int *)(iVar4 + 0x10) + uVar7 * 4) * 4) + 0x20);
          *puVar6 = *puVar6 | uStack_38;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uStack_14);
      }
      if (iStack_48 == 0) {
        puVar6 = puStack_3c;
        if (iStack_34 != 0) {
          puVar6 = puStack_40;
        }
        *puVar6 = 0;
      }
      else {
        uVar7 = 0;
        if (uStack_44 != 0) {
          do {
            puVar11 = auStack_140 + uVar7;
            uVar7 = uVar7 + 1;
            *(undefined4 *)*puVar11 = 0;
          } while (uVar7 < uStack_44);
        }
      }
      if (*(int *)(*(int *)(aiStack_60[4] + 0x18) + *(int *)(aiStack_60[4] + 0x94) * 4) != 0) {
        FUN_00784bd1(1);
      }
      *(int *)(*(int *)(aiStack_60[4] + 0x18) + *(int *)(aiStack_60[4] + 0x94) * 4) = iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}


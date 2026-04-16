/*
 * Decompiled function
 * Entry address: 0x79142a
 * Signature: undefined FUN_0079142a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_0078fec7 @ 0x78fec7 | (global)
 * CALLEE: FUN_0078a332 @ 0x78a332 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: uint[8] | uint[8
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 */

undefined4 FUN_0079142a(void)

{
  byte *pbVar1;
  uint *puVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint auStack_54 [8];
  uint *puStack_34;
  int iStack_30;
  uint *puStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint *puStack_18;
  uint uStack_14;
  uint *puStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  
  iVar5 = *(int *)(in_ECX + 4);
  puVar6 = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  if (iVar5 != 0) {
    piVar3 = *(int **)(in_ECX + 0x10);
    do {
      uVar7 = *(uint *)(*piVar3 + 4);
      if (((char)uVar7 < '\0') && ((uVar7 & 0x200) != 0)) {
        puVar6 = (uint *)((int)puVar6 + *(int *)(*piVar3 + 8));
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
      puStack_18 = puVar6;
    } while (iVar5 != 0);
  }
  uVar7 = (int)((int)puStack_18 + *(int *)(in_ECX + 0xc) * 2) * 0x10;
  puStack_c = operator_new(uVar7);
  if (puStack_c == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar8 = puStack_c;
  for (uVar7 = uVar7 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar8 = 0xff;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  iStack_24 = 0;
  uStack_20 = 0;
  FUN_007898e8();
  uStack_14 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      uVar7 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + uStack_14 * 4) + 4);
      if (((char)uVar7 < '\0') && ((uVar7 & 0x200) != 0)) {
        puStack_10 = (uint *)0x0;
        if (puStack_18 != (uint *)0x0) {
          uVar7 = *(uint *)(in_ECX + 8);
          do {
            uStack_8 = 0;
            if (uVar7 != 0) {
              do {
                puVar6 = *(uint **)(*(int *)(in_ECX + 0x14) + uStack_8 * 4);
                if ((((*puVar6 == uStack_14) && (puVar6[1] == 0xffffffff)) &&
                    (puStack_c[puVar6[3] + (int)(puVar6[2] + (int)puStack_10) * 4] != -1)) &&
                   (*(double *)(puVar6 + 4) !=
                    *(double *)
                     (*(int *)(*(int *)(in_ECX + 0x14) +
                              puStack_c[puVar6[3] + (int)(puVar6[2] + (int)puStack_10) * 4] * 4) +
                     0x10))) break;
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < *(uint *)(in_ECX + 8));
            }
            uVar7 = *(uint *)(in_ECX + 8);
          } while ((uStack_8 != uVar7) &&
                  (puStack_10 = (uint *)((int)puStack_10 + 1), puStack_10 < puStack_18));
        }
        uVar7 = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            puVar6 = *(uint **)(*(int *)(in_ECX + 0x14) + uVar7 * 4);
            if (*puVar6 == uStack_14) {
              puVar6[2] = (uint)(puVar6[2] + (int)puStack_10);
              uVar4 = puVar6[2];
              if (puVar6[1] == 0xffffffff) {
                puVar2 = puStack_c + puVar6[3] + uVar4 * 4;
                if (*puVar2 == 0xffffffff) {
                  if (uStack_20 <= uVar4) {
                    uStack_20 = uVar4 + 1;
                  }
                  *puVar2 = uVar7;
                }
                else {
                  *puVar6 = *(uint *)(in_ECX + 0x4c);
                  puVar6[7] = *puVar2;
                  iStack_24 = 1;
                }
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(in_ECX + 8));
        }
      }
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < *(uint *)(in_ECX + 4));
    if (iStack_24 != 0) {
      FUN_00789901();
    }
  }
  uVar7 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + uVar7 * 4);
      uVar4 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4);
      if (((char)uVar4 < '\0') && ((uVar4 & 0x200) == 0)) {
        piVar3[2] = -1;
        *piVar3 = *(int *)(in_ECX + 0x50);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 8));
  }
  puStack_18 = (uint *)0x0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      uStack_14 = *(uint *)(*(int *)(in_ECX + 0x18) + (int)puStack_18 * 4);
      iVar5 = FUN_00785538();
      if (iVar5 == 0) {
        auStack_54[0] = 0xffffffff;
        auStack_54[1] = 0xffffffff;
        auStack_54[2] = 0xffffffff;
        auStack_54[3] = 0xffffffff;
        auStack_54[4] = 0;
        auStack_54[5] = 0;
        auStack_54[6] = 0;
        auStack_54[7] = 0;
        uStack_8 = 0;
        uStack_1c = 0;
        while( true ) {
          puStack_2c = (uint *)FUN_007854fe(uStack_1c,&iStack_28);
          if (puStack_2c == (uint *)0x0) break;
          puStack_10 = (uint *)0x0;
          if (puStack_2c != (uint *)0x0) {
            iVar5 = *(int *)(in_ECX + 0x14);
            do {
              uVar4 = uStack_8;
              uVar7 = *(uint *)(iStack_28 + (int)puStack_10 * 4);
              piVar3 = *(int **)(iVar5 + uVar7 * 4);
              if ((*(int *)(in_ECX + 0x50) == *piVar3) && (piVar3[1] == -1)) {
                uVar9 = 0;
                if (uStack_8 != 0) {
                  do {
                    if (*(double *)(*(int *)(iVar5 + auStack_54[uVar9] * 4) + 0x10) ==
                        *(double *)(piVar3 + 4)) break;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uStack_8);
                  if (uVar9 == 4) goto LAB_00791785;
                }
                if (uVar9 == uStack_8) {
                  uStack_8 = uStack_8 + 1;
                  auStack_54[uVar4] = uVar7;
                }
                auStack_54[uVar9 + 4] = auStack_54[uVar9 + 4] | 1 << ((byte)puStack_10 & 0x1f);
              }
              puStack_10 = (uint *)((int)puStack_10 + 1);
            } while (puStack_10 < puStack_2c);
          }
          uStack_1c = uStack_1c + 1;
        }
        iVar5 = FUN_0078fec7(puStack_c,auStack_54,auStack_54 + 4);
        if (iVar5 < 0) {
LAB_00791785:
          uStack_1c = 0;
          while (puStack_10 = (uint *)FUN_007854fe(uStack_1c,&uStack_20), puStack_10 != (uint *)0x0)
          {
            puVar6 = (uint *)0x0;
            if (puStack_10 != (uint *)0x0) {
              iVar5 = *(int *)(in_ECX + 0x50);
              uVar7 = 0;
              do {
                uVar4 = *(uint *)(uStack_20 + (int)puVar6 * 4);
                piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + uVar4 * 4);
                uVar9 = uVar7;
                if ((iVar5 == *piVar3) && (piVar3[1] == -1)) {
                  auStack_54[uVar7] = uVar4;
                  uVar9 = uVar7 + 1;
                  auStack_54[uVar7 + 4] = 1 << ((byte)puVar6 & 0x1f);
                }
                puVar6 = (uint *)((int)puVar6 + 1);
                uVar7 = uVar9;
              } while (puVar6 < puStack_10);
              if (uVar9 != 0) {
                if (uVar9 < 4) {
                  puStack_34 = auStack_54 + uVar9;
                  puVar6 = auStack_54 + uVar9 + 4;
                  for (uVar7 = 4 - uVar9 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *puVar6 = 0;
                    puVar6 = puVar6 + 1;
                  }
                  puVar6 = puStack_34;
                  for (uVar7 = 4 - uVar9 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *puVar6 = 0xffffffff;
                    puVar6 = puVar6 + 1;
                  }
                }
                FUN_0078fec7(puStack_c,auStack_54,auStack_54 + 4);
                puVar6 = (uint *)0x0;
                do {
                  uVar4 = 0;
                  uVar7 = 1 << ((byte)puVar6 & 0x1f);
                  do {
                    if ((auStack_54[uVar4 + 4] & uVar7) != 0) {
                      auStack_54[uVar4 + 4] = auStack_54[uVar4 + 4] & ~uVar7;
                      *(uint *)(uStack_20 + (int)puVar6 * 4) = auStack_54[uVar4];
                      break;
                    }
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < 4);
                  puVar6 = (uint *)((int)puVar6 + 1);
                } while (puVar6 < puStack_10);
              }
            }
            uStack_1c = uStack_1c + 1;
          }
        }
        else {
          uStack_8 = 0;
          while( true ) {
            puStack_34 = (uint *)FUN_007854fe(uStack_8,&iStack_30);
            if (puStack_34 == (uint *)0x0) break;
            puStack_2c = (uint *)0x0;
            if (puStack_34 != (uint *)0x0) {
              do {
                puVar6 = (uint *)(iStack_30 + (int)puStack_2c * 4);
                piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *puVar6 * 4);
                if ((*(int *)(in_ECX + 0x50) == *piVar3) && (piVar3[1] == -1)) {
                  puStack_10 = (uint *)0x0;
                  uStack_1c = 1 << ((byte)puStack_2c & 0x1f);
                  do {
                    if (((auStack_54[(int)(puStack_10 + 1)] & uStack_1c) != 0) &&
                       (*(double *)(piVar3 + 4) ==
                        *(double *)
                         (*(int *)(*(int *)(in_ECX + 0x14) + auStack_54[(int)puStack_10] * 4) + 0x10
                         ))) {
                      *puVar6 = auStack_54[(int)puStack_10];
                      break;
                    }
                    puStack_10 = (uint *)((int)puStack_10 + 1);
                  } while (puStack_10 < &DAT_00000004);
                }
                puStack_2c = (uint *)((int)puStack_2c + 1);
              } while (puStack_2c < puStack_34);
            }
            uStack_8 = uStack_8 + 1;
          }
        }
      }
      puStack_18 = (uint *)((int)puStack_18 + 1);
    } while (puStack_18 < *(uint *)(in_ECX + 0xc));
  }
  uVar7 = 0;
  puStack_34 = (uint *)0x0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + uVar7 * 4);
      if ((*(int *)(in_ECX + 0x50) == *piVar3) && (piVar3[2] == -1)) {
        *piVar3 = *(int *)(in_ECX + 0x4c);
      }
      else {
        uVar4 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4);
        if (((char)uVar4 < '\0') &&
           (((uVar4 & 0x20) != 0 && (*piVar3 = *(int *)(in_ECX + 0x50), piVar3[1] != -1)))) {
          puStack_34 = (uint *)0x1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 8));
  }
  puVar6 = (uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4) + 4);
  *puVar6 = *puVar6 | 0x20;
  uVar7 = 0;
  if (puStack_34 != (uint *)0x0) {
    pbVar1 = (byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4) + 5);
    *pbVar1 = *pbVar1 | 2;
  }
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4) + 8) = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + uVar7 * 4);
      if ((*(int *)(in_ECX + 0x50) == *piVar3) && (piVar3[1] == -1)) {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4);
        if (*(uint *)(iVar5 + 8) <= (uint)piVar3[2]) {
          *(uint *)(iVar5 + 8) = piVar3[2] + 1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 8));
  }
  if (iStack_24 != 0) {
    FUN_0078a332();
  }
                    /* WARNING: Subroutine does not return */
  _free(puStack_c);
}


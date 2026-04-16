/*
 * Decompiled function
 * Entry address: 0x7ad316
 * Signature: undefined FUN_007ad316(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad16b @ 0x7ad16b | (global)
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_007ad316(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,
                undefined4 *param_6,uint param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int aiStack_1b8 [40];
  int aiStack_118 [40];
  int aiStack_78 [16];
  undefined1 auStack_38 [16];
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  int *piStack_c;
  uint uStack_8;
  
  piVar7 = param_2;
  uStack_1c = *param_1 & 0xffffff;
  if (param_7 < uStack_1c) {
    iStack_14 = 1;
  }
  else if ((*param_1 & 0xff000000) == param_2[1]) {
    uStack_20 = 0;
    iStack_24 = in_ECX;
    if (param_2[7] != -1) {
      do {
        param_2 = (int *)*param_4;
        piVar8 = param_3;
        piVar10 = aiStack_78;
        for (piVar4 = param_2; piVar4 != (int *)0x0; piVar4 = (int *)((int)piVar4 + -1)) {
          *piVar10 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar10 = piVar10 + 1;
        }
        piVar4 = aiStack_118;
        for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar4 = -1;
          piVar4 = piVar4 + 1;
        }
        piVar4 = aiStack_1b8;
        for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar4 = -1;
          piVar4 = piVar4 + 1;
        }
        iStack_14 = 0;
        uStack_8 = 0;
        if (piVar7[2] != 0) {
          piStack_c = (int *)0x0;
          do {
            iVar5 = iStack_24;
            uVar9 = uStack_8;
            if (uStack_20 != 0) {
              uVar9 = 1 - uStack_8;
            }
            uVar1 = param_1[2];
            uVar9 = piVar7[uVar9 + 3];
            piVar4 = (int *)(uVar1 + (int)piStack_c * 4);
            uStack_10 = *(int *)(*(int *)(iStack_24 + 0x14) + *piVar4 * 4);
            if (uVar9 < 0x10) {
              iVar3 = *(int *)(uStack_10 + 0x2c);
              if ((iVar3 == -1) ||
                 (iVar3 = FUN_007ad16b(*(undefined4 *)(*(int *)(iStack_24 + 0x18) + iVar3 * 4),
                                       piVar4,uStack_1c,param_6,auStack_38,
                                       piVar7[(uVar9 - *piVar7) * 8 + 6]), iVar3 != 0)) {
                iStack_14 = 1;
                break;
              }
              iStack_14 = FUN_007ad316(*(undefined4 *)
                                        (*(int *)(iVar5 + 0x18) + *(int *)(uStack_10 + 0x2c) * 4),
                                       piVar7 + (uVar9 - *piVar7) * 8,aiStack_78,&param_2,
                                       aiStack_1b8,auStack_38,param_7);
            }
            else {
              uVar6 = 0;
              piVar4 = aiStack_118 + (uVar9 - 0x10) * 4;
              do {
                uVar9 = *(uint *)((int)param_6 + uVar6 * 4);
                if (uVar9 < uStack_1c) {
                  *piVar4 = *(int *)(uVar1 + ((int)piStack_c + uVar9) * 4);
                }
                else {
                  *piVar4 = -1;
                }
                uVar6 = uVar6 + 1;
                piVar4 = piVar4 + 1;
              } while (uVar6 < 4);
            }
            if (iStack_14 == 1) break;
            uStack_8 = uStack_8 + 1;
            piStack_c = (int *)((int)piStack_c + uStack_1c);
          } while (uStack_8 < (uint)piVar7[2]);
        }
        uStack_8 = 0;
        if (piVar7[2] != 0) {
          uStack_10 = 0;
          do {
            uVar9 = uStack_8;
            if (uStack_20 != 0) {
              uVar9 = 1 - uStack_8;
            }
            if ((0xf < (uint)piVar7[uVar9 + 3]) && (piStack_c = (int *)0x0, param_2 != (int *)0x0))
            {
              do {
                uVar9 = 0;
                if (uStack_1c != 0) {
                  uStack_28 = *(uint *)(aiStack_78[(int)piStack_c] + 0xc);
                  do {
                    uStack_18 = 0;
                    if (uStack_28 != 0) {
                      piVar4 = *(int **)(aiStack_78[(int)piStack_c] + 0x10);
                      do {
                        if (*(int *)(param_1[2] + (uStack_10 + uVar9) * 4) == *piVar4) {
                          iStack_14 = 1;
                          goto LAB_007ad525;
                        }
                        uStack_18 = uStack_18 + 1;
                        piVar4 = piVar4 + 1;
                      } while (uStack_18 < uStack_28);
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uStack_1c);
                }
LAB_007ad525:
                piStack_c = (int *)((int)piStack_c + 1);
              } while (piStack_c < param_2);
            }
            uStack_8 = uStack_8 + 1;
            uStack_10 = uStack_10 + uStack_1c;
          } while (uStack_8 < (uint)piVar7[2]);
        }
        if (iStack_14 == 0) goto LAB_007ad566;
        uStack_20 = uStack_20 + 1;
      } while (uStack_20 < piVar7[7] + 1U);
    }
    if (iStack_14 == 0) {
LAB_007ad566:
      if ((*piVar7 == 0) && (piStack_c = (int *)0x0, param_2 != (int *)0x0)) {
        do {
          uStack_28 = *(uint *)(aiStack_78[(int)piStack_c] + 0xc);
          param_7 = 0;
          if (uStack_28 != 0) {
            uVar9 = *(uint *)(iStack_24 + 0xc);
            do {
              uStack_10 = 0;
              if (uVar9 != 0) {
                param_6 = *(undefined4 **)(iStack_24 + 0x18);
                do {
                  puVar2 = (uint *)*param_6;
                  if ((puVar2 != (uint *)0x0) && (*puVar2 != 0)) {
                    uVar9 = puVar2[1];
                    uStack_18 = 0;
                    if (uVar9 != 0) {
                      iVar5 = *(int *)(*(int *)(aiStack_78[(int)piStack_c] + 0x10) + param_7 * 4);
                      piVar7 = (int *)puVar2[2];
                      do {
                        if ((*piVar7 == iVar5) ||
                           (*(int *)(*(int *)(*(int *)(iStack_24 + 0x14) + *piVar7 * 4) + 0x24) ==
                            iVar5)) {
                          uStack_18 = 1;
                        }
                        piVar7 = piVar7 + 1;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                    }
                    if (puVar2 == param_1) {
                      uStack_18 = 0;
                    }
                    if (uStack_18 != 0) {
                      piVar7 = (int *)0x0;
                      do {
                        if (puVar2 == (uint *)aiStack_78[(int)piVar7]) {
                          uStack_18 = 0;
                        }
                        piVar7 = (int *)((int)piVar7 + 1);
                      } while (piVar7 < param_2);
                      if (uStack_18 != 0) {
                        return 1;
                      }
                    }
                  }
                  uStack_10 = uStack_10 + 1;
                  uVar9 = *(uint *)(iStack_24 + 0xc);
                  param_6 = param_6 + 1;
                } while (uStack_10 < uVar9);
              }
              param_7 = param_7 + 1;
            } while (param_7 < uStack_28);
          }
          piStack_c = (int *)((int)piStack_c + 1);
        } while (piStack_c < param_2);
      }
      piVar7 = aiStack_78;
      piVar4 = param_3;
      for (uVar9 = (uint)param_2 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
        *piVar4 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar4 = piVar4 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar4 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      param_3[(int)param_2] = (int)param_1;
      *param_4 = (int)param_2 + 1;
      uVar9 = 0;
      do {
        iVar5 = *(int *)((int)aiStack_118 + uVar9);
        if ((iVar5 != -1) || (iVar5 = *(int *)((int)aiStack_1b8 + uVar9), iVar5 != -1)) {
          *(int *)(uVar9 + param_5) = iVar5;
        }
        uVar9 = uVar9 + 4;
      } while (uVar9 < 0xa0);
      iStack_14 = 0;
    }
  }
  else {
    iStack_14 = 1;
  }
  return iStack_14;
}


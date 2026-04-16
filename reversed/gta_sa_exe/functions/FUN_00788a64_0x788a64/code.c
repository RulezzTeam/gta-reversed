/*
 * Decompiled function
 * Entry address: 0x788a64
 * Signature: undefined FUN_00788a64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007857c5 @ 0x7857c5 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_00788a64(int *param_1,uint param_2,int param_3,int *param_4,undefined4 param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint auStack_48 [4];
  int aiStack_38 [4];
  int *piStack_28;
  int *piStack_24;
  uint uStack_20;
  int *piStack_1c;
  uint uStack_18;
  int *piStack_14;
  int *piStack_10;
  int iStack_c;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 1;
  }
  if (4 < param_2) {
    param_2 = 4;
  }
  piVar3 = aiStack_38;
  iStack_c = in_ECX;
  for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  uStack_8 = 0;
  if (param_2 != 0) {
    do {
      piStack_1c = aiStack_38 + uStack_8;
      if (*piStack_1c == 0) {
        piStack_14 = (int *)0xffffffff;
        piStack_24 = param_1 + uStack_8;
        piVar3 = (int *)*piStack_24;
        uStack_20 = 0;
        if (piVar3 == (int *)0xffffffff) {
          return 0;
        }
        do {
          piVar7 = *(int **)(*(int *)(iStack_c + 0x14) + (int)piVar3 * 4);
          if ((piVar7[0xb] == 0xffffffff) || ((uint)piVar7[0xb] < param_6)) {
            uVar4 = uStack_8 + 1;
            uStack_18 = 1;
            if (uVar4 < param_2) {
              piVar5 = param_1 + uVar4;
              piStack_10 = (int *)((int)aiStack_38 - (int)param_1);
              iVar8 = param_2 - uVar4;
              do {
                if (*(int *)(((int)aiStack_38 - (int)param_1) + (int)piVar5) == 0) {
                  iVar2 = *piVar5;
                  while (iVar2 != -1) {
                    piVar1 = *(int **)(*(int *)(iStack_c + 0x14) + iVar2 * 4);
                    if ((((piVar1[0xb] == 0xffffffff) || ((uint)piVar1[0xb] < param_6)) &&
                        (*piVar7 == *piVar1)) &&
                       ((piVar7[1] == piVar1[1] && (piVar7[2] == piVar1[2])))) {
                      uStack_18 = uStack_18 + 1;
                      break;
                    }
                    iVar2 = piVar1[8];
                  }
                }
                piVar5 = piVar5 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (uStack_20 < uStack_18) {
              uStack_20 = uStack_18;
              piStack_14 = piVar3;
            }
          }
          piVar3 = (int *)piVar7[8];
        } while (piVar3 != (int *)0xffffffff);
        if (piStack_14 == (int *)0xffffffff) {
          return 0;
        }
        *piStack_24 = (int)piStack_14;
        uVar4 = uStack_8 + 1;
        *piStack_1c = 1;
        piStack_10 = (int *)uVar4;
        if (uVar4 < param_2) {
          uStack_20 = (int)param_1 - (int)aiStack_38;
          do {
            piVar3 = aiStack_38 + (int)piStack_10;
            piStack_24 = piVar3;
            if (*piVar3 == 0) {
              piVar7 = (int *)((int)aiStack_38 + uStack_20 + (int)piStack_10 * 4);
              iVar8 = *piVar7;
              if (iVar8 != -1) {
                do {
                  piVar5 = *(int **)(*(int *)(iStack_c + 0x14) + iVar8 * 4);
                  if (((piVar5[0xb] == 0xffffffff) || ((uint)piVar5[0xb] < param_6)) &&
                     ((piVar1 = *(int **)(*(int *)(iStack_c + 0x14) + (int)piStack_14 * 4),
                      *piVar1 == *piVar5 && ((piVar1[1] == piVar5[1] && (piVar1[2] == piVar5[2])))))
                     ) {
                    *piVar7 = iVar8;
                    *piVar3 = 1;
                    break;
                  }
                  iVar8 = piVar5[8];
                } while (iVar8 != -1);
              }
            }
            piStack_10 = (int *)((int)piStack_10 + 1);
          } while (piStack_10 < param_2);
        }
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < param_2);
  }
  uStack_8 = 1;
  if (1 < param_2) {
    piVar3 = *(int **)(*(int *)(iStack_c + 0x14) + *param_1 * 4);
    do {
      piVar7 = *(int **)(*(int *)(iStack_c + 0x14) + param_1[uStack_8] * 4);
      if (((*piVar7 != *piVar3) || (piVar7[1] != piVar3[1])) || (piVar7[2] != piVar3[2])) break;
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < param_2);
  }
  if (uStack_8 == param_2) {
    return 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  uStack_18 = 0;
  uStack_8 = 0;
  if (param_2 != 0) {
    iVar8 = *(int *)(iStack_c + 0x14);
    do {
      piVar3 = *(int **)(iVar8 + param_1[uStack_8] * 4);
      uVar4 = 0;
      if (uStack_8 != 0) {
        do {
          piVar7 = *(int **)(iVar8 + param_1[uVar4] * 4);
          if (*piVar3 == *piVar7) {
            if ((((*(byte *)(*(int *)(*(int *)(iStack_c + 0x10) + *piVar7 * 4) + 4) & 0x80) == 0) ||
                (piVar3[1] != -1)) || (piVar7[1] != -1)) {
              if (((piVar3[1] == piVar7[1]) && (piVar3[2] == piVar7[2])) && (piVar3[3] == piVar7[3])
                 ) break;
            }
            else if (*(double *)(piVar3 + 4) == *(double *)(piVar7 + 4)) break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uStack_8);
      }
      auStack_48[uStack_8] = uVar4;
      if (uStack_8 == uVar4) {
        uStack_18 = uStack_18 + 1;
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < param_2);
  }
  uStack_20 = 0xffffffff;
  piStack_24 = (int *)0x0;
  uStack_8 = 0;
  if (param_2 != 0) {
    piStack_14 = (int *)((int)auStack_48 - (int)param_1);
    piStack_10 = param_1;
    do {
      if (uStack_8 == *(uint *)((int)piStack_10 + (int)piStack_14)) {
        piVar3 = *(int **)(*(int *)(iStack_c + 0x14) + *piStack_10 * 4);
        if (*(int *)(iStack_c + 0x60) == *piVar3) {
          param_6 = 0;
          piStack_1c = (int *)uStack_18;
          piVar7 = param_1;
          do {
            if (((param_6 == *(uint *)((int)piStack_14 + (int)piVar7)) &&
                (piVar5 = *(int **)(*(int *)(iStack_c + 0x14) + *piVar7 * 4),
                *(int *)(iStack_c + 0x60) == *piVar5)) && (piVar3[2] == piVar5[2])) {
              piStack_1c = (int *)((int)piStack_1c - 1);
            }
            param_6 = param_6 + 1;
            piVar7 = piVar7 + 1;
          } while (param_6 < param_2);
          if (((uint)(*(int *)(param_3 + piVar3[2] * 4) + (int)piStack_1c) < 5) &&
             (piStack_1c < uStack_20)) {
            uStack_20 = (uint)piStack_1c;
            piStack_24 = (int *)uStack_8;
          }
        }
      }
      uStack_8 = uStack_8 + 1;
      piStack_10 = piStack_10 + 1;
    } while (uStack_8 < param_2);
    if (uStack_20 != 0xffffffff) {
      iVar8 = *(int *)(*(int *)(*(int *)(iStack_c + 0x14) + param_1[(int)piStack_24] * 4) + 8);
      piStack_1c = (int *)0x0;
      goto LAB_00788e30;
    }
  }
  if (param_4 == (int *)0x0) {
    return 0;
  }
  iVar8 = *param_4;
  *param_4 = iVar8 + 1;
  piStack_1c = (int *)0x1;
LAB_00788e30:
  uStack_8 = 0;
  uStack_18 = iVar8;
  if (param_2 != 0) {
    piStack_14 = (int *)((int)auStack_48 - (int)param_1);
    piVar3 = param_1;
    do {
      if ((uStack_8 == *(uint *)((int)piVar3 + (int)piStack_14)) &&
         ((piVar7 = *(int **)(*(int *)(iStack_c + 0x14) + *piVar3 * 4),
          *(int *)(iStack_c + 0x60) != *piVar7 || (iVar8 != piVar7[2])))) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      uStack_8 = uStack_8 + 1;
      *(undefined4 *)(((int)aiStack_38 - (int)param_1) + (int)piVar3) = uVar6;
      piVar3 = piVar3 + 1;
    } while (uStack_8 < param_2);
  }
  uStack_8 = 0;
  if (param_2 != 0) {
    param_4 = param_1;
    piStack_10 = (int *)((int)aiStack_38 - (int)param_1);
    do {
      iVar8 = iStack_c;
      if (*(int *)((int)piStack_10 + (int)param_4) == 0) {
        param_6 = 0;
        uStack_20 = 0;
        piStack_24 = (int *)param_2;
        piVar3 = param_1;
        do {
          if (*(int *)((int)piStack_10 + (int)piVar3) == 0) {
            piVar7 = *(int **)(*(int *)(iStack_c + 0x14) + *piVar3 * 4);
            piVar5 = *(int **)(*(int *)(iStack_c + 0x14) + param_1[uStack_8] * 4);
            if (((*piVar5 == *piVar7) && (piVar5[1] == piVar7[1])) && (piVar5[2] == piVar7[2])) {
              param_6 = param_6 + 1;
            }
            uStack_20 = uStack_20 + 1;
          }
          piVar3 = piVar3 + 1;
          piStack_24 = (int *)((int)piStack_24 - 1);
        } while (piStack_24 != (int *)0x0);
        if ((piStack_1c == (int *)0x0) &&
           (piVar3 = *(int **)(*(int *)(iStack_c + 0x14) + *param_4 * 4),
           *(int *)(iStack_c + 0x60) == *piVar3)) {
          iVar2 = piVar3[2];
          piVar3 = (int *)(param_3 + uStack_18 * 4);
          if ((*(int *)(param_3 + iVar2 * 4) - param_6) + uStack_20 + *piVar3 < 5) {
            param_6 = 0;
            uStack_20 = (int)param_1 - (int)aiStack_38;
            do {
              piStack_24 = (int *)(param_6 * 4);
              piStack_14 = aiStack_38 + param_6;
              if (((*piStack_14 == 0) &&
                  (piVar7 = *(int **)(*(int *)(iVar8 + 0x14) +
                                     *(int *)((int)aiStack_38 + uStack_20 + param_6 * 4) * 4),
                  *(int *)(iVar8 + 0x60) == *piVar7)) && (iVar2 == piVar7[2])) {
                *piStack_14 = 1;
              }
              param_6 = param_6 + 1;
            } while (param_6 < param_2);
            param_6 = 0;
            if (*(int *)(iVar8 + 8) != 0) {
              do {
                piVar7 = *(int **)(*(int *)(iVar8 + 0x14) + param_6 * 4);
                if ((*(int *)(iVar8 + 0x60) == *piVar7) && (iVar2 == piVar7[2])) {
                  piVar7[2] = uStack_18;
                  piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 0x14) + param_6 * 4) + 0xc);
                  *piVar7 = *piVar7 + *piVar3;
                }
                param_6 = param_6 + 1;
              } while (param_6 < *(uint *)(iVar8 + 8));
            }
            piVar7 = (int *)(param_3 + iVar2 * 4);
            *piVar3 = *piVar3 + *piVar7;
            *piVar7 = 0;
            goto LAB_00789144;
          }
        }
        iVar2 = FUN_00784f82(param_6 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
        iVar8 = iStack_c;
        if (iVar2 == -1) {
          return 0;
        }
        iVar2 = *(int *)(*(int *)(iStack_c + 0x18) + iVar2 * 4);
        FUN_007854e4();
        piVar3 = *(int **)(*(int *)(iVar8 + 0x14) + *param_4 * 4);
        piStack_24 = (int *)*piVar3;
        piStack_14 = (int *)piVar3[2];
        uStack_20 = piVar3[1];
        iVar8 = 0;
        param_6 = param_2;
        piVar3 = param_1;
        do {
          if ((((*(int *)((int)piStack_10 + (int)piVar3) == 0) &&
               (piVar7 = *(int **)(*(int *)(iStack_c + 0x14) + *piVar3 * 4),
               piStack_24 == (int *)*piVar7)) && (uStack_20 == piVar7[1])) &&
             (piStack_14 == (int *)piVar7[2])) {
            piStack_28 = (int *)(param_3 + uStack_18 * 4);
            uVar6 = FUN_00784f26(*(undefined4 *)(iStack_c + 0x60),uStack_18,*piStack_28,0);
            *(undefined4 *)(iVar8 + *(int *)(iVar2 + 0x10)) = uVar6;
            *(int *)(iVar8 + *(int *)(iVar2 + 8)) = *piVar3;
            if (*(int *)(iVar8 + *(int *)(iVar2 + 0x10)) != -1) {
              FUN_007857c5();
              *(undefined4 *)
               (*(int *)(*(int *)(iStack_c + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 0x10)) * 4) +
               0x18) = *(undefined4 *)(*(int *)(*(int *)(iStack_c + 0x14) + *piVar3 * 4) + 0x18);
              *(undefined4 *)
               (*(int *)(*(int *)(iStack_c + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 0x10)) * 4) +
               0x20) = *(undefined4 *)(*(int *)(*(int *)(iStack_c + 0x14) + *piVar3 * 4) + 0x20);
              *(undefined4 *)(*(int *)(*(int *)(iStack_c + 0x14) + *piVar3 * 4) + 0x20) =
                   *(undefined4 *)(iVar8 + *(int *)(iVar2 + 0x10));
            }
            *piVar3 = *(int *)(iVar8 + *(int *)(iVar2 + 0x10));
            *(undefined4 *)((int)piStack_10 + (int)piVar3) = 1;
            *piStack_28 = *piStack_28 + 1;
            iVar8 = iVar8 + 4;
          }
          piVar3 = piVar3 + 1;
          param_6 = param_6 - 1;
        } while (param_6 != 0);
      }
LAB_00789144:
      uStack_8 = uStack_8 + 1;
      param_4 = param_4 + 1;
    } while (uStack_8 < param_2);
  }
  if (param_2 != 0) {
    piVar3 = param_1;
    do {
      *piVar3 = param_1[*(int *)((int)piVar3 + ((int)auStack_48 - (int)param_1))];
      piVar3 = piVar3 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return 1;
}


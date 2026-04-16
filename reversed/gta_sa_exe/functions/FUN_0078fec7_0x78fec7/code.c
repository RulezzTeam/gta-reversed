/*
 * Decompiled function
 * Entry address: 0x78fec7
 * Signature: undefined FUN_0078fec7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00788a0a @ 0x788a0a | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0078fec7(int *param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int aiStack_30 [4];
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  puVar2 = param_3;
  piVar3 = param_2;
  uStack_10 = 0;
  uStack_c = 1;
  piStack_1c = (int *)0x4;
  piVar6 = param_2;
  do {
    if ((*piVar6 != -1) && (uStack_c < 4)) {
      iVar8 = 4 - uStack_c;
      piStack_20 = (int *)((int)param_3 - (int)param_2);
      piVar4 = piVar6;
      do {
        piVar4 = piVar4 + 1;
        if ((*piVar4 != -1) &&
           (*(double *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar6 * 4) + 0x10) ==
            *(double *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar4 * 4) + 0x10))) {
          *piVar4 = -1;
          *(uint *)(uStack_10 + (int)param_3) =
               *(uint *)(uStack_10 + (int)param_3) |
               *(uint *)(((int)param_3 - (int)param_2) + (int)piVar4);
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    uStack_c = uStack_c + 1;
    uStack_10 = uStack_10 + 4;
    piVar6 = piVar6 + 1;
    piStack_1c = (int *)((int)piStack_1c + -1);
  } while (piStack_1c != (int *)0x0);
  uVar10 = 0;
  uStack_c = (int)param_2 - (int)param_3;
  param_3 = (uint *)0x0;
  uStack_10 = 0;
  puVar1 = puVar2;
  puVar5 = puVar2;
  do {
    if (*(int *)(uStack_c + (int)puVar1) != -1) {
      *(int *)(uStack_c + (int)puVar5) = *(int *)(uStack_c + (int)puVar1);
      *puVar5 = *puVar1;
      if (((*(byte *)(in_ECX + 0x90) & 6) != 0) && ((*puVar1 & uVar10) != 0)) {
        return 0x80004005;
      }
      uVar10 = uVar10 | *puVar1;
      param_3 = (uint *)((int)param_3 + 1);
      puVar5 = puVar5 + 1;
    }
    uStack_10 = uStack_10 + 1;
    puVar1 = puVar1 + 1;
  } while (uStack_10 < 4);
  if (param_3 != (uint *)0x0) {
    if ((param_3 == (uint *)0x1) && (piVar6 = param_1, (*(byte *)(in_ECX + 0x90) & 4) == 0)) {
      while( true ) {
        uVar10 = 0;
        param_2 = (int *)0x0;
        do {
          if (piVar6[uVar10] != -1) {
            if (*(double *)(*(int *)(*(int *)(in_ECX + 0x14) + piVar6[uVar10] * 4) + 0x10) ==
                *(double *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar3 * 4) + 0x10)) {
              iVar8 = piVar6[uVar10];
              goto LAB_00790069;
            }
            param_2 = (int *)((int)param_2 + 1);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 4);
        if (param_2 == (int *)0x0) break;
        piVar6 = piVar6 + 4;
      }
      iVar8 = 0;
      piVar6 = param_1;
      while( true ) {
        iVar9 = 0;
        uVar10 = 0;
        do {
          if (piVar6[uVar10] != -1) {
            iVar9 = iVar9 + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 4);
        if (iVar9 == 0) {
          iVar8 = 0;
          piVar6 = param_1;
          do {
            uVar10 = 0;
            do {
              if (piVar6[uVar10] == -1) {
                iVar9 = *piVar3;
                goto LAB_00790060;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < 4);
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 4;
          } while( true );
        }
        if (piVar6[3] == -1) break;
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 4;
      }
      iVar9 = *piVar3;
      uVar10 = 3;
LAB_00790060:
      iVar8 = FUN_00788a0a(param_1,iVar8,uVar10,iVar9);
LAB_00790069:
      *piVar3 = iVar8;
    }
    else {
      iStack_8 = in_ECX;
      if ((*(byte *)(in_ECX + 0x90) & 6) == 0) {
        piStack_20 = (int *)0xffffffff;
        param_2 = (int *)0x0;
        iStack_18 = 0;
        piStack_1c = param_1;
        do {
          iStack_14 = 0;
          uStack_10 = 0;
          uStack_c = 0;
          uVar10 = 0;
          do {
            if (piStack_1c[uVar10] != -1) {
              iStack_14 = iStack_14 + 1;
              uVar7 = 0;
              if (param_3 != (uint *)0x0) {
                do {
                  if (*(double *)(*(int *)(*(int *)(in_ECX + 0x14) + piStack_1c[uVar10] * 4) + 0x10)
                      == *(double *)(*(int *)(*(int *)(in_ECX + 0x14) + piVar3[uVar7] * 4) + 0x10))
                  {
                    uVar7 = 1 << ((byte)uVar7 & 0x1f);
                    if ((uStack_10 & uVar7) == 0) {
                      uStack_10 = uStack_10 | uVar7;
                      uStack_c = uStack_c + 1;
                    }
                    break;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < param_3);
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < 4);
          uVar10 = (int)param_3 - uStack_c;
          if ((iStack_14 + uVar10 < 5) && (uVar10 < piStack_20)) {
            param_2 = (int *)iStack_18;
            piStack_20 = (int *)uVar10;
          }
          if (iStack_14 == 0) {
            uVar10 = 0;
            if (param_3 == (uint *)0x0) {
              return 0;
            }
            piStack_20 = param_1 + (int)param_2 * 4;
            do {
              piStack_1c = (int *)0xffffffff;
              uVar7 = 0;
              do {
                if (piStack_20[uVar7] == -1) {
                  if (piStack_1c == (int *)0xffffffff) {
                    piStack_1c = (int *)uVar7;
                  }
                }
                else if (*(double *)
                          (*(int *)(*(int *)(iStack_8 + 0x14) + piStack_20[uVar7] * 4) + 0x10) ==
                         *(double *)
                          (*(int *)(*(int *)(iStack_8 + 0x14) + piVar3[uVar10] * 4) + 0x10)) {
                  iVar8 = FUN_00788a0a(param_1,param_2,uVar7,piVar3[uVar10]);
                  piVar3[uVar10] = iVar8;
                  break;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < 4);
              if (uVar7 == 4) {
                iVar8 = FUN_00788a0a(param_1,param_2,piStack_1c,piVar3[uVar10]);
                piVar3[uVar10] = iVar8;
              }
              uVar10 = uVar10 + 1;
              if (param_3 <= uVar10) {
                return 0;
              }
            } while( true );
          }
          iStack_18 = iStack_18 + 1;
          piStack_1c = piStack_1c + 4;
        } while( true );
      }
      iVar8 = 4;
      do {
        iVar9 = *piVar3;
        *piVar3 = -1;
        *(int *)(((int)aiStack_30 - (int)param_2) + (int)piVar3) = iVar9;
        piVar3 = piVar3 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      uVar10 = 0;
      if (param_3 != (uint *)0x0) {
        do {
          uVar7 = 0;
          do {
            if ((puVar2[uVar10] & 1 << ((byte)uVar7 & 0x1f)) != 0) {
              param_2[uVar7] = aiStack_30[uVar10];
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 4);
          uVar10 = uVar10 + 1;
        } while (uVar10 < param_3);
      }
      param_3 = (uint *)0x0;
      uVar10 = 0;
      do {
        if (*(int *)((int)puVar2 + uStack_c) == -1) {
          *puVar2 = 0;
        }
        else {
          param_3 = (uint *)((int)param_3 + 1);
          *puVar2 = 1 << ((byte)uVar10 & 0x1f);
        }
        uVar10 = uVar10 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar10 < 4);
      uStack_10 = 0xffffffff;
      uStack_c = 0;
      iStack_14 = 0;
      iVar8 = (int)param_2 - (int)param_1;
      piVar3 = param_1;
      while( true ) {
        uVar10 = 0;
        iStack_18 = 0;
        piStack_1c = (int *)0x0;
        piStack_20 = (int *)0x4;
        do {
          iVar9 = *piVar3;
          if (iVar9 != -1) {
            iStack_18 = iStack_18 + 1;
          }
          if (*(int *)(iVar8 + (int)piVar3) != -1) {
            if (iVar9 == -1) {
              uVar10 = uVar10 + 1;
            }
            else if (*(double *)(*(int *)(*(int *)(iStack_8 + 0x14) + iVar9 * 4) + 0x10) ==
                     *(double *)
                      (*(int *)(*(int *)(iStack_8 + 0x14) + *(int *)(iVar8 + (int)piVar3) * 4) +
                      0x10)) {
              piStack_1c = (int *)((int)piStack_1c + 1);
            }
          }
          piVar3 = piVar3 + 1;
          piStack_20 = (int *)((int)piStack_20 + -1);
        } while (piStack_20 != (int *)0x0);
        if (((uint *)((int)piStack_1c + uVar10) == param_3) && (uVar10 < uStack_10)) {
          uStack_c = iStack_14;
          uStack_10 = uVar10;
        }
        uVar10 = 0;
        piStack_20 = (int *)0x0;
        if (iStack_18 == 0) break;
        iStack_14 = iStack_14 + 1;
        iVar8 = iVar8 + -0x10;
      }
      do {
        iVar8 = param_2[uVar10];
        if (iVar8 != -1) {
          iVar8 = FUN_00788a0a(param_1,uStack_c,uVar10,iVar8);
          param_2[uVar10] = iVar8;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
    }
  }
  return 0;
}


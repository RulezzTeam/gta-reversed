/*
 * Decompiled function
 * Entry address: 0x7aeeca
 * Signature: undefined FUN_007aeeca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

uint * FUN_007aeeca(uint param_1,int param_2,uint *param_3,int *param_4,uint param_5)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 auStack_34 [4];
  int *piStack_24;
  undefined4 *puStack_20;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  int *piStack_c;
  uint uStack_8;
  
  piStack_24 = (int *)**(int **)(param_2 + 0x10);
  iVar9 = *(int *)(in_ECX + 0x14);
  iVar1 = *(int *)(iVar9 + (int)piStack_24 * 4);
  uStack_14 = *(uint *)(iVar1 + 0x2c);
  uStack_18 = *(uint *)(iVar1 + 0x38);
  if (uStack_18 != 0xffffffff) {
    uStack_8 = 0;
    if (*(int *)(param_2 + 4) != 0) {
      piStack_c = *(int **)(param_2 + 8);
      do {
        piVar5 = *(int **)(iVar9 + *piStack_c * 4);
        if (((*(int *)(in_ECX + 0x60) == *piVar5) && (uVar6 = piVar5[0xd], uStack_14 < uVar6)) &&
           (uVar6 < uStack_18)) {
          return (uint *)0x0;
        }
        uStack_8 = uStack_8 + 1;
        piStack_c = piStack_c + 1;
      } while (uStack_8 < *(uint *)(param_2 + 4));
    }
    puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_18 * 4);
    uStack_10 = *puVar2;
    if (param_1 == uStack_10) {
      uVar6 = *(uint *)(param_2 + 0xc);
      uStack_8 = 0;
      if (uVar6 != 0) {
        piStack_c = *(int **)(param_2 + 0x10);
        do {
          iVar1 = *(int *)(iVar9 + *piStack_c * 4);
          if (*(uint *)(iVar1 + 0x38) != uStack_18) {
            return (uint *)0x0;
          }
          if (*(uint *)(iVar1 + 0x3c) != uStack_18) {
            return (uint *)0x0;
          }
          if (uVar6 == 1) {
            if (*(int *)(iVar1 + 0x40) != (param_1 & 0xffffff) * param_5) {
              return (uint *)0x0;
            }
          }
          else if (*(int *)(iVar1 + 0x40) != param_5) {
            return (uint *)0x0;
          }
          uStack_8 = uStack_8 + 1;
          uVar6 = *(uint *)(param_2 + 0xc);
          piStack_c = piStack_c + 1;
        } while (uStack_8 < uVar6);
      }
      uVar6 = uStack_10 & 0xffffff;
      if ((puVar2[3] == uVar6) && (puVar2[1] <= uVar6 * (int)param_4)) {
        uStack_8 = 0;
        uVar7 = 0;
        if (puVar2[1] != 0) {
          piVar5 = (int *)puVar2[2];
          do {
            piVar3 = *(int **)(iVar9 + *piVar5 * 4);
            if ((*(int *)(in_ECX + 0x60) == *piVar3) && (uStack_14 < (uint)piVar3[0xb])) {
              return (uint *)0x0;
            }
            uStack_8 = uStack_8 + 1;
            uVar7 = puVar2[1];
            piVar5 = piVar5 + 1;
          } while (uStack_8 < uVar7);
        }
        uStack_8 = 0;
        if (uVar7 != 0) {
          piVar5 = (int *)puVar2[2];
          do {
            if ((int *)*piVar5 == piStack_24) break;
            uStack_8 = uStack_8 + 1;
            piVar5 = piVar5 + 1;
          } while (uStack_8 < uVar7);
        }
        if (uStack_8 != uVar7) {
          if ((uVar6 <= uStack_8) && (uVar7 = 0, uVar6 != 0)) {
            iVar9 = uVar6 << 2;
            do {
              puVar8 = (undefined4 *)(puVar2[2] + uVar7 * 4);
              uVar4 = *puVar8;
              *puVar8 = *(undefined4 *)(iVar9 + puVar2[2]);
              *(undefined4 *)(iVar9 + puVar2[2]) = uVar4;
              uVar7 = uVar7 + 1;
              iVar9 = iVar9 + 4;
            } while (uVar7 < uVar6);
          }
          if (1 < *(uint *)(param_2 + 0xc)) {
            puVar8 = *(undefined4 **)(param_2 + 8);
            puStack_20 = puVar8 + *(int *)(param_2 + 4);
            if (puVar8 < puVar8 + *(int *)(param_2 + 4)) {
              do {
                if (uVar6 != 0) {
                  piStack_24 = *(int **)(param_2 + 0x10);
                  uVar7 = puVar2[2];
                  puVar10 = puVar8;
                  uStack_14 = uVar6;
                  do {
                    param_5 = 0;
                    param_4 = piStack_24;
                    do {
                      if (*param_4 == *(int *)((uVar7 - (int)puVar8) + (int)puVar10)) {
                        auStack_34[param_5] = *puVar10;
                        break;
                      }
                      param_5 = param_5 + 1;
                      param_4 = param_4 + 1;
                    } while (param_5 < uVar6);
                    puVar10 = puVar10 + 1;
                    uStack_14 = uStack_14 - 1;
                  } while (uStack_14 != 0);
                }
                puVar10 = auStack_34;
                puVar11 = puVar8;
                for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar11 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                }
                for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
                  puVar10 = (undefined4 *)((int)puVar10 + 1);
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                }
                puVar8 = puVar8 + uVar6;
              } while (puVar8 < puStack_20);
            }
          }
          if (param_3 == (uint *)0x0) {
            return puVar2;
          }
          *param_3 = uStack_18;
          return puVar2;
        }
      }
    }
  }
  return (uint *)0x0;
}


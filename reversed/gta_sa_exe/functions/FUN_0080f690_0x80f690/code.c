/*
 * Decompiled function
 * Entry address: 0x80f690
 * Signature: undefined FUN_0080f690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0080f690(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_c = *(int *)(param_1 + 4);
  piVar9 = *(int **)(param_1 + 8);
  do {
    iVar1 = *piVar9;
    uVar8 = 0;
    puVar5 = (uint *)(iVar1 + 0x20);
    if (*puVar5 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar7 + 4 + *(int *)(iVar1 + 0x24)) != 0) {
          iVar2 = *(int *)(iVar7 + *(int *)(iVar1 + 0x24));
          puVar3 = *(uint **)(piVar9[7] + 8);
          uVar12 = *puVar3;
          if (uVar12 != 0) {
            piVar11 = (int *)puVar3[3];
            uVar10 = 0;
            if (uVar12 != 0) {
              do {
                if (*piVar11 == iVar2) goto LAB_0080f728;
                piVar11 = piVar11 + 9;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar12);
            }
          }
          piVar11 = (int *)(puVar3[3] + uVar12 * 0x24);
          *puVar3 = uVar12 + 1;
          piVar11[5] = (int)puVar3;
          *piVar11 = iVar2;
          piVar11[1] = 0;
          piVar11[2] = 1;
          piVar11[4] = 0;
          piVar11[3] = 0;
          piVar11[6] = 0;
          piVar11[7] = -1;
          piVar11[8] = (int)piVar9;
LAB_0080f728:
          if (piVar11 == (int *)0x0) {
            uStack_8 = 1;
            uStack_4 = FUN_008088d0(0x20);
            FUN_00808820(&uStack_8);
            return 0x20;
          }
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0xc;
      } while (uVar8 < *puVar5);
    }
    uStack_1c = 0;
    if (piVar9[1] != 0) {
      iStack_18 = 0;
      do {
        iVar7 = *(int *)(piVar9[2] + uStack_1c * 4);
        if (iVar7 != -1) {
          iVar7 = *(int *)(param_1 + 8) + iVar7 * 0x28;
          iVar2 = *(int *)(*piVar9 + 0x30) + iStack_18;
          puVar3 = *(uint **)(*(int *)(iVar7 + 0x1c) + 8);
          uStack_10 = 0;
          if (*puVar3 != 0) {
            iStack_20 = 0;
            if (*puVar3 == 0) {
              piVar11 = (int *)0x0;
              goto LAB_0080f7bc;
            }
            do {
              piVar11 = (int *)(puVar3[3] + iStack_20);
LAB_0080f7bc:
              uVar8 = 0;
              if (*puVar5 == 0) {
LAB_0080f7e9:
                iVar6 = *(int *)(iVar2 + 8);
              }
              else {
                piVar4 = *(int **)(iVar1 + 0x24);
                do {
                  if (*piVar4 == *piVar11) {
                    if (uVar8 == 0xffffffff) goto LAB_0080f7e9;
                    iVar6 = *(int *)(*(int *)(iVar2 + 4) + uVar8 * 4);
                    goto LAB_0080f7fc;
                  }
                  uVar8 = uVar8 + 1;
                  piVar4 = piVar4 + 3;
                } while (uVar8 < *puVar5);
                iVar6 = *(int *)(iVar2 + 8);
              }
LAB_0080f7fc:
              if (iVar6 != 2) {
                if (iVar6 == 0) {
                  puVar3 = *(uint **)(piVar9[7] + 8);
                  uVar8 = *puVar3;
                  if (uVar8 != 0) {
                    piVar4 = (int *)puVar3[3];
                    uVar12 = 0;
                    if (uVar8 != 0) {
                      do {
                        if (*piVar4 == *piVar11) goto LAB_0080f866;
                        piVar4 = piVar4 + 9;
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < uVar8);
                    }
                  }
                }
                else {
                  puVar3 = *(uint **)(piVar9[7] + 8);
                  iVar6 = *piVar11;
                  uVar8 = *puVar3;
                  if (uVar8 != 0) {
                    piVar4 = (int *)puVar3[3];
                    uVar12 = 0;
                    if (uVar8 != 0) {
                      do {
                        if (*piVar4 == iVar6) goto LAB_0080f85e;
                        piVar4 = piVar4 + 9;
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < uVar8);
                    }
                  }
                  piVar4 = (int *)(puVar3[3] + uVar8 * 0x24);
                  *puVar3 = uVar8 + 1;
                  *piVar4 = iVar6;
                  piVar4[1] = 0;
                  piVar4[2] = 1;
                  piVar4[4] = 0;
                  piVar4[5] = (int)puVar3;
                  piVar4[3] = 0;
                  piVar4[6] = 0;
                  piVar4[7] = -1;
                  piVar4[8] = (int)piVar9;
LAB_0080f85e:
                  if (piVar4 == (int *)0x0) {
                    uStack_8 = 1;
                    uStack_4 = FUN_008088d0(0x20);
                    FUN_00808820(&uStack_8);
                    return 0x20;
                  }
LAB_0080f866:
                  piVar4[6] = piVar4[6] | 1 << ((byte)uStack_1c & 0x1f);
                }
              }
              iStack_20 = iStack_20 + 0x24;
              uStack_10 = uStack_10 + 1;
              puVar3 = *(uint **)(*(int *)(iVar7 + 0x1c) + 8);
            } while (uStack_10 < *puVar3);
          }
        }
        uStack_1c = uStack_1c + 1;
        iStack_18 = iStack_18 + 0xc;
      } while (uStack_1c < (uint)piVar9[1]);
    }
    piVar9 = piVar9 + 10;
    iStack_c = iStack_c + -1;
    if (iStack_c == 0) {
      return 0;
    }
  } while( true );
}


/*
 * Decompiled function
 * Entry address: 0x80f970
 * Signature: undefined FUN_0080f970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805890 @ 0x805890 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_0080f970(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iStack_c = *(int *)(param_1 + 4);
  piVar8 = (int *)(*(int *)(param_1 + 8) + 0x1c);
  do {
    uVar12 = 0;
    if (**(int **)(*piVar8 + 8) != 0) {
      iVar10 = 0;
      do {
        if (uVar12 < **(uint **)(*piVar8 + 8)) {
          iVar11 = (*(uint **)(*piVar8 + 8))[3] + iVar10;
        }
        else {
          iVar11 = 0;
        }
        if (*(int *)(iVar11 + 0xc) == 0) {
          piVar5 = (int *)FUN_00805890(0x10);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5[1] = 0;
            *piVar5 = 0;
            piVar5[3] = 0;
            piVar5[2] = *param_2;
            *param_2 = (int)piVar5;
          }
          *(int **)(iVar11 + 0xc) = piVar5;
          if (piVar5 == (int *)0x0) {
            iStack_8 = 1;
            uStack_4 = FUN_008088d0(0x20);
            FUN_00808820(&iStack_8);
            return 0x20;
          }
          *(int *)(iVar11 + 0x10) = *piVar5;
          *piVar5 = iVar11;
        }
        uVar12 = uVar12 + 1;
        iVar10 = iVar10 + 0x24;
      } while (uVar12 < **(uint **)(*piVar8 + 8));
    }
    uStack_10 = 0;
    if (piVar8[-6] != 0) {
      do {
        iVar10 = *(int *)(piVar8[-5] + uStack_10 * 4);
        if (iVar10 != -1) {
          uStack_14 = 0;
          iStack_8 = *(int *)(param_1 + 8) + iVar10 * 0x28;
          puVar6 = *(uint **)(*(int *)(iStack_8 + 0x1c) + 8);
          if (*puVar6 != 0) {
            iStack_18 = 0;
            if (*puVar6 == 0) {
              piVar5 = (int *)0x0;
              goto LAB_0080fa56;
            }
            do {
              piVar5 = (int *)(puVar6[3] + iStack_18);
LAB_0080fa56:
              if (piVar5[1] != 0) {
                uVar12 = **(uint **)(*piVar8 + 8);
                if (uVar12 != 0) {
                  piVar7 = (int *)(*(uint **)(*piVar8 + 8))[3];
                  uVar9 = 0;
                  if (uVar12 != 0) {
                    do {
                      if (*piVar7 == *piVar5) {
                        if ((1 << ((byte)uStack_10 & 0x1f) & piVar7[6]) != 0) {
                          iVar10 = piVar5[3];
                          if (iVar10 == 0) {
                            piVar1 = (int *)piVar7[3];
                            piVar5[4] = *piVar1;
                            *piVar1 = (int)piVar5;
                            piVar5[3] = piVar7[3];
                          }
                          else {
                            for (iVar11 = *(int *)(iVar10 + 0xc); iVar11 != 0;
                                iVar11 = *(int *)(iVar11 + 0xc)) {
                              iVar10 = iVar11;
                            }
                            iVar11 = piVar7[3];
                            for (iVar2 = *(int *)(piVar7[3] + 0xc); iVar2 != 0;
                                iVar2 = *(int *)(iVar2 + 0xc)) {
                              iVar11 = iVar2;
                            }
                            if (iVar10 != iVar11) {
                              iVar4 = *(int *)(iVar10 + 4);
                              iVar2 = iVar10;
                              while (iVar3 = iVar4, iVar3 != 0) {
                                iVar2 = iVar3;
                                iVar4 = *(int *)(iVar3 + 4);
                              }
                              *(int *)(iVar2 + 4) = iVar11;
                              *(int *)(iVar11 + 0xc) = iVar10;
                              piVar5 = param_2;
                              for (iVar10 = *param_2; iVar10 != iVar11;
                                  iVar10 = *(int *)(iVar10 + 8)) {
                                piVar5 = (int *)(iVar10 + 8);
                              }
                              *piVar5 = *(int *)(*piVar5 + 8);
                            }
                          }
                        }
                        break;
                      }
                      piVar7 = piVar7 + 9;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar12);
                  }
                }
              }
              uStack_14 = uStack_14 + 1;
              iStack_18 = iStack_18 + 0x24;
              puVar6 = *(uint **)(*(int *)(iStack_8 + 0x1c) + 8);
            } while (uStack_14 < *puVar6);
          }
        }
        uStack_10 = uStack_10 + 1;
      } while (uStack_10 < (uint)piVar8[-6]);
    }
    piVar8 = piVar8 + 10;
    iStack_c = iStack_c + -1;
    if (iStack_c == 0) {
      return 0;
    }
  } while( true );
}


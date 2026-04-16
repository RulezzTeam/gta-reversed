/*
 * Decompiled function
 * Entry address: 0x7af123
 * Signature: undefined FUN_007af123(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007af123(uint param_1,uint *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uStack_18;
  int iStack_10;
  
  uVar7 = *param_2 & 0xffffff;
  if (uVar7 != 0) {
    uVar3 = param_2[1] / uVar7;
    if (uVar3 != 0) {
      iStack_10 = 0;
      piVar9 = param_3;
      uStack_18 = uVar3;
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iStack_10 + param_2[2]) * 4);
        uVar4 = *(uint *)(iVar5 + 0x38);
        uVar8 = *(uint *)(iVar5 + 0x2c);
        if (uVar8 == 0xffffffff) {
LAB_007af2b1:
          *piVar9 = 0;
        }
        else {
          puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar8 * 4);
          *piVar9 = (int)puVar2;
          iVar5 = iStack_10;
          for (uVar1 = uVar7; uVar1 != 0; uVar1 = uVar1 - 1) {
            piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar5 + param_2[2]) * 4);
            if (*(int *)(in_ECX + 0x60) != *piVar6) {
              *piVar9 = 0;
            }
            if (piVar6[8] != 0) {
              *piVar9 = 0;
            }
            if ((uVar8 < (uint)piVar6[0xd]) && ((uint)piVar6[0xd] < uVar4)) {
              *piVar9 = 0;
            }
            if (piVar6[0xe] != piVar6[0xf]) {
              *piVar9 = 0;
            }
            iVar5 = iVar5 + 4;
          }
          if (*piVar9 != 0) {
            uVar4 = uVar7;
            iVar5 = iStack_10;
            if (param_1 == *puVar2) {
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                if (*(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar5 + param_2[2]) * 4) +
                             0x2c) != uVar8) {
                  *piVar9 = 0;
                }
                iVar5 = iVar5 + 4;
              }
              if (*piVar9 == 0) goto LAB_007af2b4;
              if ((puVar2[3] == (*puVar2 & 0xffffff)) &&
                 (puVar2[1] <= (*puVar2 & 0xffffff) * param_4)) {
                uVar4 = param_2[1];
                uVar8 = 0;
                if (uVar4 != 0) {
                  piVar6 = (int *)param_2[2];
                  do {
                    if (*piVar6 == *(int *)puVar2[4]) break;
                    uVar8 = uVar8 + 1;
                    piVar6 = piVar6 + 1;
                  } while (uVar8 < uVar4);
                }
                if (uVar8 != uVar4) {
                  if (1 < puVar2[3]) {
                    if ((puVar2[3] != uVar7) || (uVar4 < uVar8 + uVar7)) {
                      *piVar9 = 0;
                    }
                    uVar4 = 0;
                    if (uVar7 != 0) {
                      iVar5 = uVar8 << 2;
                      do {
                        if (*(int *)(puVar2[4] + uVar4 * 4) != *(int *)(iVar5 + param_2[2])) {
                          *piVar9 = 0;
                        }
                        uVar4 = uVar4 + 1;
                        iVar5 = iVar5 + 4;
                      } while (uVar4 < uVar7);
                    }
                  }
                  goto LAB_007af2b4;
                }
              }
            }
            goto LAB_007af2b1;
          }
        }
LAB_007af2b4:
        iStack_10 = iStack_10 + uVar7 * 4;
        piVar9 = piVar9 + 1;
        uStack_18 = uStack_18 - 1;
      } while (uStack_18 != 0);
    }
    uVar7 = 0;
    if (uVar3 != 0) {
      do {
        if (param_3[uVar7] != 0) {
          return 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar3);
    }
  }
  return 1;
}


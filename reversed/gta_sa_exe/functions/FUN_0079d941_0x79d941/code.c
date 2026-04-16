/*
 * Decompiled function
 * Entry address: 0x79d941
 * Signature: undefined FUN_0079d941(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

undefined4 FUN_0079d941(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 0x144) + -4 + *(int *)(in_ECX + 0x138) * 4);
  if (*piVar1 == 0x10000004) {
    uStack_10 = 0;
    piVar6 = (int *)piVar1[4];
    do {
      if (**(int **)(*(int *)(in_ECX + 0x14) + *piVar6 * 4) != *(int *)(in_ECX + 0x5c)) {
        return 0;
      }
      uStack_10 = uStack_10 + 1;
      piVar6 = piVar6 + 1;
    } while (uStack_10 < 4);
    uVar5 = *(int *)(in_ECX + 0x138) - 1;
    bVar4 = true;
    uStack_8 = 0;
    do {
      uVar9 = 0;
      bVar3 = false;
      if (uVar5 != 0) {
        piStack_18 = *(int **)(in_ECX + 0x144);
        do {
          piVar6 = (int *)*piStack_18;
          if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
            iVar7 = piVar6[3];
            if (iVar7 != 0) {
              piVar6 = (int *)piVar6[4];
              do {
                if (*piVar6 == *(int *)(piVar1[2] + uStack_8 * 4)) {
                  bVar3 = true;
                }
                piVar6 = piVar6 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            if (bVar3) break;
          }
          piStack_18 = piStack_18 + 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar5);
      }
      if ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104) {
        if ((uVar9 < *(uint *)(in_ECX + 0x88)) && (uVar9 != 0)) {
LAB_0079da22:
          bVar4 = false;
        }
      }
      else if (uVar9 < *(uint *)(in_ECX + 0x88)) goto LAB_0079da22;
      if (!bVar3) {
        return 0;
      }
      uVar9 = uVar9 + 1;
      if (uVar9 < uVar5) {
        piStack_1c = (int *)(*(int *)(in_ECX + 0x144) + uVar9 * 4);
        iStack_20 = uVar5 - uVar9;
        do {
          piVar6 = (int *)*piStack_1c;
          if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
            piStack_18 = (int *)piVar6[3];
            if (piStack_18 != (int *)0x0) {
              piVar8 = (int *)piVar6[4];
              do {
                piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar8 * 4);
                if (((*piVar2 == *(int *)(in_ECX + 0x60)) && (piVar2[3] == uStack_8)) &&
                   (piVar2[2] == 0)) {
                  bVar4 = false;
                }
                piVar8 = piVar8 + 1;
                piStack_18 = (int *)((int)piStack_18 + -1);
              } while (piStack_18 != (int *)0x0);
            }
            iVar7 = piVar6[1];
            if (iVar7 != 0) {
              piVar6 = (int *)piVar6[2];
              do {
                piVar8 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar6 * 4);
                if (((*piVar8 == *(int *)(in_ECX + 0x60)) && (piVar8[3] == uStack_8)) &&
                   (piVar8[2] == 0)) {
                  bVar4 = false;
                }
                piVar6 = piVar6 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
          piStack_1c = piStack_1c + 1;
          iStack_20 = iStack_20 + -1;
        } while (iStack_20 != 0);
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < 4);
    if (bVar4) {
      uVar9 = 0;
      do {
        uStack_c = 0;
        if (uVar5 != 0) {
          do {
            piVar6 = *(int **)(*(int *)(in_ECX + 0x144) + uStack_c * 4);
            if (((piVar6 != (int *)0x0) && (*piVar6 != 0)) && (uStack_10 = 0, piVar6[3] != 0)) {
              do {
                piVar8 = (int *)(piVar6[4] + uStack_10 * 4);
                if (*piVar8 == *(int *)(uVar9 + piVar1[2])) {
                  *piVar8 = *(int *)(uVar9 + piVar1[4]);
                }
                uStack_10 = uStack_10 + 1;
              } while (uStack_10 < (uint)piVar6[3]);
            }
            uStack_c = uStack_c + 1;
            uVar5 = *(int *)(in_ECX + 0x138) - 1;
          } while (uStack_c < uVar5);
        }
        uVar9 = uVar9 + 4;
      } while (uVar9 < 0x10);
      *piVar1 = 0;
    }
  }
  return 0;
}


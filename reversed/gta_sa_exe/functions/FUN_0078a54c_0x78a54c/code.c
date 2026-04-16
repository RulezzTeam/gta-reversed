/*
 * Decompiled function
 * Entry address: 0x78a54c
 * Signature: undefined FUN_0078a54c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_00785609 @ 0x785609 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

undefined4 FUN_0078a54c(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int in_ECX;
  int extraout_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  bVar7 = false;
  FUN_007898e8();
  uStack_24 = 0;
  iVar8 = extraout_ECX;
  if (*(int *)(extraout_ECX + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(iVar8 + 0x18) + uStack_24 * 4);
      iVar8 = FUN_007855b1();
      if ((iVar8 != 0) || (iVar8 = FUN_007855c3(), iVar8 != 0)) {
        uVar10 = *puVar1 & 0xffffff;
        iVar8 = FUN_007855c3();
        uVar9 = -(uint)(iVar8 != 0) & uVar10;
        iVar8 = FUN_00785609();
        uStack_8 = 1;
        if (1 < uVar10) {
          iStack_1c = uVar9 * 4;
          iVar11 = 4;
          uStack_10 = uVar10;
          do {
            iStack_1c = iStack_1c + 4;
            iVar2 = *(int *)(in_ECX + 0x14);
            piVar3 = *(int **)(iVar2 + *(int *)(iVar11 + puVar1[4]) * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4) & 0x10) == 0) &&
               (uStack_c = 0, iVar11 != 0)) {
              iStack_14 = uVar9 << 2;
              do {
                iVar4 = *(int *)(uStack_c * 4 + puVar1[4]);
                if ((iVar4 != -1) &&
                   ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + iVar4 * 4) * 4)
                              + 4) & 0x10) == 0)) {
                  uVar5 = puVar1[2];
                  iVar4 = *(int *)(*(int *)(iVar2 + *(int *)(iVar11 + uVar5) * 4) + 0x1c);
                  iVar6 = *(int *)(*(int *)(iVar2 + *(int *)(uVar5 + uStack_c * 4) * 4) + 0x1c);
                  if (((iVar4 == iVar6) &&
                      (*(int *)(*(int *)(iVar2 + *(int *)(iStack_1c + uVar5) * 4) + 0x1c) ==
                       *(int *)(*(int *)(iVar2 + *(int *)(iStack_14 + uVar5) * 4) + 0x1c))) ||
                     (((iVar8 != 0 &&
                       (iVar4 == *(int *)(*(int *)(iVar2 + *(int *)(iStack_14 + uVar5) * 4) + 0x1c))
                       ) && (*(int *)(*(int *)(iVar2 + *(int *)(iStack_1c + uVar5) * 4) + 0x1c) ==
                             iVar6)))) {
                    piVar3[7] = *(int *)(*(int *)(iVar2 + *(int *)(puVar1[4] + uStack_c * 4) * 4) +
                                        0x1c);
                    *(undefined4 *)(iVar11 + puVar1[4]) = 0xffffffff;
                    uStack_10 = uStack_10 - 1;
                    break;
                  }
                }
                uStack_c = uStack_c + 1;
                iStack_14 = iStack_14 + 4;
              } while (uStack_c < uStack_8);
            }
            uStack_8 = uStack_8 + 1;
            iVar11 = iVar11 + 4;
          } while (uStack_8 < uVar10);
          if (uStack_10 < uVar10) {
            iVar8 = 0;
            uStack_8 = 0;
            if (uVar10 != 0) {
              iStack_1c = uVar9 << 2;
              iStack_18 = iStack_1c;
              do {
                iVar11 = *(int *)(puVar1[4] + uStack_8 * 4);
                if (iVar11 != -1) {
                  *(int *)(iVar8 + puVar1[4]) = iVar11;
                  *(undefined4 *)(iVar8 + puVar1[2]) = *(undefined4 *)(puVar1[2] + uStack_8 * 4);
                  if (uVar9 != 0) {
                    *(undefined4 *)(iStack_1c + puVar1[2]) = *(undefined4 *)(iStack_18 + puVar1[2]);
                  }
                  iVar8 = iVar8 + 4;
                  iStack_1c = iStack_1c + 4;
                }
                uStack_8 = uStack_8 + 1;
                iStack_18 = iStack_18 + 4;
              } while (uStack_8 < uVar10);
            }
            if ((uVar9 != 0) && (uStack_10 != 0)) {
              iVar8 = uStack_10 << 2;
              iVar11 = uVar9 << 2;
              uStack_20 = uStack_10;
              do {
                *(undefined4 *)(iVar8 + puVar1[2]) = *(undefined4 *)(iVar11 + puVar1[2]);
                iVar11 = iVar11 + 4;
                iVar8 = iVar8 + 4;
                uStack_20 = uStack_20 - 1;
              } while (uStack_20 != 0);
            }
            *puVar1 = *puVar1 ^ (*puVar1 ^ uStack_10) & 0xffffff;
            uVar10 = uStack_10 * 2;
            if (uVar9 == 0) {
              uVar10 = uStack_10;
            }
            puVar1[1] = uVar10;
            puVar1[3] = uStack_10;
            bVar7 = true;
          }
        }
      }
      uStack_24 = uStack_24 + 1;
      iVar8 = in_ECX;
    } while (uStack_24 < *(uint *)(in_ECX + 0xc));
    if (bVar7) {
      FUN_00789901();
      return 0;
    }
  }
  return 1;
}


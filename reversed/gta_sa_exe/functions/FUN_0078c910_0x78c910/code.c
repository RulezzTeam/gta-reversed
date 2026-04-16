/*
 * Decompiled function
 * Entry address: 0x78c910
 * Signature: undefined FUN_0078c910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4 FUN_0078c910(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if ((*(byte *)(in_ECX + 0x90) & 1) == 0) {
    bVar5 = false;
    FUN_007898e8();
    FUN_0078937f();
    uStack_18 = 0;
    if (*(int *)(in_ECX + 0xc) != 0) {
      do {
        puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_18 * 4);
        iVar6 = FUN_00785545();
        if (iVar6 != 0) {
          uStack_c = 0;
          if (puVar2[3] != 0) {
            do {
              iVar6 = *(int *)(uStack_c * 4 + puVar2[4]);
              if (iVar6 != -1) {
                piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
                if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4) & 0x10) != 0)
                   && (piVar4 = *(int **)(*(int *)(in_ECX + 0x14) +
                                         *(int *)(uStack_c * 4 + puVar2[2]) * 4),
                      (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4) + 4) & 2) != 0)) {
                  iVar6 = *(int *)(*(int *)(in_ECX + 0x18) + piVar4[0xb] * 4);
                  uStack_1c = 0;
                  uStack_8 = 0;
                  if (*(int *)(iVar6 + 0xc) != 0) {
                    do {
                      iVar7 = *(int *)(*(int *)(in_ECX + 0x14) +
                                      *(int *)(*(int *)(iVar6 + 0x10) + uStack_8 * 4) * 4);
                      if ((*(int *)(iVar7 + 4) == -1) && (*(uint *)(iVar7 + 0x40) < 2)) {
                        for (uStack_10 = uStack_c; uStack_10 < puVar2[3]; uStack_10 = uStack_10 + 1)
                        {
                          if ((((*(int *)(*(int *)(iVar6 + 0x10) + uStack_8 * 4) ==
                                 *(int *)(puVar2[2] + uStack_10 * 4)) &&
                               (piVar4 = *(int **)(*(int *)(in_ECX + 0x14) +
                                                  *(int *)(puVar2[4] + uStack_10 * 4) * 4),
                               *piVar4 == *piVar3)) && (piVar4[2] == piVar3[2])) &&
                             (((uStack_8 == piVar4[3] || (*(uint *)(iVar6 + 0xc) < 2)) ||
                              (iVar7 = FUN_007855f9(), iVar7 == 0)))) {
                            uStack_1c = uStack_1c + 1;
                            break;
                          }
                        }
                      }
                      uStack_8 = uStack_8 + 1;
                    } while (uStack_8 < *(uint *)(iVar6 + 0xc));
                  }
                  if ((*(uint *)(iVar6 + 0xc) <= uStack_1c) &&
                     (uStack_8 = 0, *(uint *)(iVar6 + 0xc) != 0)) {
                    do {
                      for (uStack_10 = uStack_c; uStack_10 < puVar2[3]; uStack_10 = uStack_10 + 1) {
                        iVar7 = uStack_10 * 4;
                        if (*(int *)(*(int *)(iVar6 + 0x10) + uStack_8 * 4) ==
                            *(int *)(iVar7 + puVar2[2])) {
                          *(undefined4 *)
                           (*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar7 + puVar2[2]) * 4) +
                           0x1c) = *(undefined4 *)(iVar7 + puVar2[4]);
                          puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                    *(int *)(iVar7 + puVar2[4]) * 4) + 0x18);
                          *puVar1 = *puVar1 | *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                                *(int *)(iVar7 + puVar2[2]) * 4) +
                                                       0x18);
                          *(undefined4 *)(iVar7 + puVar2[4]) = 0xffffffff;
                          *(undefined4 *)(iVar7 + puVar2[2]) = 0xffffffff;
                        }
                      }
                      uStack_8 = uStack_8 + 1;
                    } while (uStack_8 < *(uint *)(iVar6 + 0xc));
                  }
                }
              }
              uStack_c = uStack_c + 1;
            } while (uStack_c < puVar2[3]);
          }
          uVar9 = 0;
          uVar8 = 0;
          if (puVar2[3] != 0) {
            do {
              iVar6 = *(int *)(puVar2[4] + uVar9 * 4);
              if (iVar6 != -1) {
                *(int *)(puVar2[4] + uVar8 * 4) = iVar6;
                *(undefined4 *)(puVar2[2] + uVar8 * 4) = *(undefined4 *)(puVar2[2] + uVar9 * 4);
                uVar8 = uVar8 + 1;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < puVar2[3]);
          }
          if (uVar8 != puVar2[3]) {
            *puVar2 = -(uint)(uVar8 != 0) & (uVar8 & 0xffffff | 0x10000000);
            puVar2[3] = uVar8;
            puVar2[1] = uVar8;
            bVar5 = true;
          }
        }
        uStack_18 = uStack_18 + 1;
      } while (uStack_18 < *(uint *)(in_ECX + 0xc));
      if (bVar5) {
        FUN_00789901();
        return 0;
      }
    }
  }
  return 1;
}


/*
 * Decompiled function
 * Entry address: 0x785b11
 * Signature: undefined FUN_00785b11(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_0078557b @ 0x78557b | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_0078558d @ 0x78558d | (global)
 * CALLEE: FUN_0078559f @ 0x78559f | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool FUN_00785b11(void)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int iStack_c;
  uint uStack_8;
  
  bVar2 = false;
  uVar6 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      piVar4[0xe] = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4) + 4) >> 4 & 1;
    } while (uVar6 < *(uint *)(in_ECX + 8));
  }
  iVar5 = *(int *)(in_ECX + 0xc);
  do {
    do {
      if (iVar5 == 0) {
        uVar6 = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
            if ((((piVar4[0xe] == 0) && (*(int *)(in_ECX + 0x4c) != *piVar4)) &&
                ((piVar4[1] != -1 ||
                 ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4) + 5) & 2) == 0)))) &&
               ((piVar4[0xb] == -1 || (iVar5 = FUN_007855f9(), iVar5 == 0)))) {
              *piVar4 = *(int *)(in_ECX + 0x4c);
              bVar2 = true;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(in_ECX + 8));
        }
        return !bVar2;
      }
      iVar5 = iVar5 + -1;
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar5 * 4);
      iVar3 = FUN_00785538();
    } while (iVar3 != 0);
    iVar3 = FUN_0078557b();
    if (iVar3 == 0) {
      iVar3 = FUN_007855b1();
      if (iVar3 == 0) {
        iVar3 = FUN_007855c3();
        if (iVar3 == 0) {
          iVar3 = FUN_007855d5();
          if (iVar3 == 0) {
            iVar3 = FUN_0078558d();
            if ((iVar3 == 0) && (iVar3 = FUN_0078559f(), iVar3 == 0)) {
              uStack_8 = 0;
              if (puVar1[3] != 0) {
                piVar4 = (int *)puVar1[4];
                uVar6 = puVar1[3];
                do {
                  if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar4 * 4) + 0x38) != 0) {
                    uStack_8 = uStack_8 + 1;
                  }
                  piVar4 = piVar4 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                if (uStack_8 != 0) goto LAB_00785e2d;
              }
              uVar6 = 0;
              puVar1[1] = 0;
              puVar1[3] = 0;
              goto LAB_00785e24;
            }
          }
          else {
            uVar6 = 0;
            bVar9 = puVar1[3] == 0;
            uStack_8 = 0;
            if (puVar1[3] != 0) {
              do {
                if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                     *(int *)(puVar1[4] + uStack_8 * 4) * 4) + 0x38) != 0) {
                  *(undefined4 *)(puVar1[2] + uVar6 * 4) = *(undefined4 *)(puVar1[2] + uStack_8 * 4)
                  ;
                  *(undefined4 *)(puVar1[2] + (puVar1[3] + uVar6) * 4) =
                       *(undefined4 *)(puVar1[2] + (uStack_8 + puVar1[3]) * 4);
                  *(undefined4 *)(puVar1[2] + (puVar1[3] * 2 + uVar6) * 4) =
                       *(undefined4 *)(puVar1[2] + (uStack_8 + puVar1[3] * 2) * 4);
                  *(undefined4 *)(puVar1[4] + uVar6 * 4) = *(undefined4 *)(puVar1[4] + uStack_8 * 4)
                  ;
                  uVar6 = uVar6 + 1;
                }
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < puVar1[3]);
              bVar9 = uVar6 == puVar1[3];
            }
            if (!bVar9) {
              if (uVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = (*puVar1 ^ uVar6) & 0xffffff ^ *puVar1;
              }
              uStack_8 = 0;
              *puVar1 = uVar7;
              if (uVar6 != 0) {
                iVar3 = uVar6 << 2;
                do {
                  iVar8 = puVar1[3] + uStack_8;
                  uStack_8 = uStack_8 + 1;
                  *(undefined4 *)(puVar1[2] + iVar3) = *(undefined4 *)(puVar1[2] + iVar8 * 4);
                  iVar3 = iVar3 + 4;
                } while (uStack_8 < uVar6);
              }
              uStack_8 = 0;
              if (uVar6 != 0) {
                iStack_c = uVar6 << 3;
                do {
                  uVar7 = uStack_8 + 1;
                  *(undefined4 *)(puVar1[2] + iStack_c) =
                       *(undefined4 *)(puVar1[2] + (uStack_8 + puVar1[3] * 2) * 4);
                  iStack_c = iStack_c + 4;
                  uStack_8 = uVar7;
                } while (uVar7 < uVar6);
              }
              uVar7 = uVar6 * 3;
              goto LAB_00785dd4;
            }
          }
        }
        else {
          uVar6 = 0;
          bVar9 = puVar1[3] == 0;
          uStack_8 = 0;
          if (puVar1[3] != 0) {
            do {
              if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uStack_8 * 4) * 4
                                   ) + 0x38) != 0) {
                *(undefined4 *)(puVar1[2] + uVar6 * 4) = *(undefined4 *)(puVar1[2] + uStack_8 * 4);
                *(undefined4 *)(puVar1[2] + (puVar1[3] + uVar6) * 4) =
                     *(undefined4 *)(puVar1[2] + (uStack_8 + puVar1[3]) * 4);
                *(undefined4 *)(puVar1[4] + uVar6 * 4) = *(undefined4 *)(puVar1[4] + uStack_8 * 4);
                uVar6 = uVar6 + 1;
              }
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < puVar1[3]);
            bVar9 = uVar6 == puVar1[3];
          }
          if (!bVar9) {
            if (uVar6 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = (*puVar1 ^ uVar6) & 0xffffff ^ *puVar1;
            }
            uStack_8 = 0;
            *puVar1 = uVar7;
            if (uVar6 != 0) {
              iVar3 = uVar6 << 2;
              do {
                iVar8 = puVar1[3] + uStack_8;
                uStack_8 = uStack_8 + 1;
                *(undefined4 *)(puVar1[2] + iVar3) = *(undefined4 *)(puVar1[2] + iVar8 * 4);
                iVar3 = iVar3 + 4;
              } while (uStack_8 < uVar6);
            }
            uVar7 = uVar6 * 2;
LAB_00785dd4:
            puVar1[1] = uVar7;
            puVar1[3] = uVar6;
            goto LAB_00785e26;
          }
        }
      }
      else {
        uVar7 = 0;
        bVar9 = puVar1[3] == 0;
        uStack_8 = 0;
        if (puVar1[3] != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + uStack_8 * 4) * 4)
                        + 0x38) != 0) {
              *(undefined4 *)(puVar1[2] + uVar7 * 4) = *(undefined4 *)(puVar1[2] + uStack_8 * 4);
              *(undefined4 *)(puVar1[4] + uVar7 * 4) = *(undefined4 *)(puVar1[4] + uStack_8 * 4);
              uVar7 = uVar7 + 1;
            }
            uStack_8 = uStack_8 + 1;
          } while (uStack_8 < puVar1[3]);
          bVar9 = uVar7 == puVar1[3];
        }
        if (!bVar9) {
          if (uVar7 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (*puVar1 ^ uVar7) & 0xffffff ^ *puVar1;
          }
          puVar1[3] = uVar7;
          puVar1[1] = uVar7;
          goto LAB_00785e24;
        }
      }
    }
    else {
      uVar7 = 0;
      bVar9 = puVar1[3] == 0;
      uStack_8 = 0;
      if (puVar1[3] != 0) {
        do {
          iVar3 = *(int *)(puVar1[4] + uStack_8 * 4);
          if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4) + 0x38) != 0) {
            *(int *)(puVar1[4] + uVar7 * 4) = iVar3;
            uVar7 = uVar7 + 1;
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < puVar1[3]);
        bVar9 = uVar7 == puVar1[3];
      }
      if (!bVar9) {
        if (uVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (*puVar1 ^ uVar7) & 0xffffff ^ *puVar1;
        }
        puVar1[3] = uVar7;
LAB_00785e24:
        *puVar1 = uVar6;
LAB_00785e26:
        bVar2 = true;
      }
    }
LAB_00785e2d:
    uVar6 = 0;
    if (puVar1[3] != 0) {
      iVar3 = *(int *)(in_ECX + 0x14);
      do {
        iVar8 = *(int *)(puVar1[4] + uVar6 * 4);
        while( true ) {
          piVar4 = (int *)(*(int *)(iVar3 + iVar8 * 4) + 4);
          iVar8 = *piVar4;
          if (iVar8 == -1) break;
          *(undefined4 *)(*(int *)(iVar3 + iVar8 * 4) + 0x38) = 1;
          iVar3 = *(int *)(in_ECX + 0x14);
          iVar8 = *piVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < puVar1[3]);
    }
    uVar6 = 0;
    if (puVar1[1] != 0) {
      iVar3 = *(int *)(in_ECX + 0x14);
      do {
        *(undefined4 *)(*(int *)(iVar3 + *(int *)(puVar1[2] + uVar6 * 4) * 4) + 0x38) = 1;
        iVar8 = *(int *)(puVar1[2] + uVar6 * 4);
        while( true ) {
          iVar3 = *(int *)(in_ECX + 0x14);
          piVar4 = (int *)(*(int *)(iVar3 + iVar8 * 4) + 4);
          iVar8 = *piVar4;
          if (iVar8 == -1) break;
          *(undefined4 *)(*(int *)(iVar3 + iVar8 * 4) + 0x38) = 1;
          iVar8 = *piVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < puVar1[1]);
    }
  } while( true );
}


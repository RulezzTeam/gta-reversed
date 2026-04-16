/*
 * Decompiled function
 * Entry address: 0x78937f
 * Signature: undefined FUN_0078937f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0078937f(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piStack_18;
  undefined4 *puStack_14;
  uint uStack_10;
  uint uStack_8;
  
  uVar6 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar9 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x2c) = 0;
      *(undefined4 *)(iVar9 + 0x30) = 0;
    } while (uVar6 < *(uint *)(in_ECX + 4));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar9 + 0x2c) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x38) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x3c) = 0;
      *(undefined4 *)(iVar9 + 0x40) = 0;
    } while (uVar6 < *(uint *)(in_ECX + 8));
  }
  puStack_14 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x40) != 0) {
    uVar6 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      do {
        iVar9 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar9) + 0x10) = 0;
      } while (uVar6 < *(uint *)(in_ECX + 4));
    }
    uVar6 = 0;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
        iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4);
        if ((((*(uint *)(iVar9 + 4) & 0x20) == 0) && ((*(uint *)(iVar9 + 4) & 2) != 0)) &&
           (uVar7 = piVar5[2] + 1, *(uint *)(iVar9 + 0x10) < uVar7)) {
          *(uint *)(iVar9 + 0x10) = uVar7;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(in_ECX + 8));
    }
    iVar9 = *(int *)(in_ECX + 4);
    iVar4 = 0;
    if (iVar9 != 0) {
      piVar5 = *(int **)(in_ECX + 0x10);
      do {
        iVar4 = iVar4 + *(int *)(*piVar5 + 0x10);
        piVar5 = piVar5 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    puStack_14 = operator_new(iVar4 << 4);
    if (puStack_14 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar10 = puStack_14;
    for (uVar6 = (uint)(iVar4 << 4) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar10 = 0xff;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    iVar9 = 0;
    uVar6 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar4 = *(int *)(in_ECX + 0x10);
      do {
        iVar4 = *(int *)(iVar4 + uVar6 * 4);
        *(uint *)(iVar4 + 0x20) =
             -(uint)(*(int *)(iVar4 + 0x10) != 0) & (uint)(puStack_14 + iVar9 * 4);
        iVar4 = *(int *)(in_ECX + 0x10);
        iVar9 = iVar9 + *(int *)(*(int *)(iVar4 + uVar6 * 4) + 0x10);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(in_ECX + 4));
    }
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      if ((iVar9 != 0) && (iVar4 = FUN_00785538(), iVar4 == 0)) {
        uStack_8 = 0;
        if (*(int *)(iVar9 + 4) != 0) {
          do {
            iVar4 = *(int *)(*(int *)(iVar9 + 8) + uStack_8 * 4);
            while (iVar4 != -1) {
              piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + iVar4 * 4);
              if (uVar6 < (uint)piVar5[0xe]) {
                piVar5[0xe] = uVar6;
              }
              piVar5[0x10] = piVar5[0x10] + 1;
              piVar5[0xf] = uVar6;
              if (piVar5[1] != -1) {
                iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4);
                if (uVar6 < *(uint *)(iVar4 + 0x28)) {
                  *(uint *)(iVar4 + 0x28) = uVar6;
                }
                *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
                *(uint *)(iVar4 + 0x2c) = uVar6;
              }
              iVar4 = piVar5[1];
            }
            uStack_8 = uStack_8 + 1;
          } while (uStack_8 < *(uint *)(iVar9 + 4));
        }
        uStack_10 = 0;
        if (*(int *)(iVar9 + 0xc) != 0) {
          do {
            piVar5 = *(int **)(*(int *)(in_ECX + 0x14) +
                              *(int *)(*(int *)(iVar9 + 0x10) + uStack_10 * 4) * 4);
            iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4);
            piVar5[0xb] = uVar6;
            if ((*(int *)(in_ECX + 0x40) != 0) && (iVar1 = *(int *)(iVar4 + 0x20), iVar1 != 0)) {
              iVar8 = (piVar5[3] + piVar5[2] * 4) * 4;
              iVar1 = *(int *)(iVar8 + iVar1);
              if (iVar1 != -1) {
                iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
                uVar7 = *(uint *)(iVar1 + 0xc);
                uStack_8 = 0;
                if (uVar7 != 0) {
                  piVar2 = *(int **)(iVar1 + 0x10);
                  piStack_18 = piVar2;
                  do {
                    piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_18 * 4);
                    if ((((*piVar5 == *piVar3) && (piVar5[1] == piVar3[1])) &&
                        (piVar5[2] == piVar3[2])) && (piVar5[3] == piVar3[3])) {
                      piVar5[0xc] = piVar2[uStack_8];
                      piVar3[0xd] = uVar6;
                      break;
                    }
                    uStack_8 = uStack_8 + 1;
                    piStack_18 = piStack_18 + 1;
                  } while (uStack_8 < uVar7);
                }
              }
              *(uint *)(iVar8 + *(int *)(iVar4 + 0x20)) = uVar6;
            }
            while (piVar5[1] != -1) {
              piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + piVar5[1] * 4);
              if (uVar6 < (uint)piVar5[0xe]) {
                piVar5[0xe] = uVar6;
              }
              piVar5[0x10] = piVar5[0x10] + 1;
              piVar5[0xf] = uVar6;
              if (piVar5[1] != -1) {
                iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4);
                if (uVar6 < *(uint *)(iVar4 + 0x28)) {
                  *(uint *)(iVar4 + 0x28) = uVar6;
                }
                *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
                *(uint *)(iVar4 + 0x2c) = uVar6;
              }
            }
            uStack_10 = uStack_10 + 1;
          } while (uStack_10 < *(uint *)(iVar9 + 0xc));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4);
      if (piVar5[1] == -1) {
        if (*(uint *)(iVar9 + 0x28) < (uint)piVar5[0xe]) {
          piVar5[0xe] = *(uint *)(iVar9 + 0x28);
        }
        if ((uint)piVar5[0xf] < *(uint *)(iVar9 + 0x2c)) {
          piVar5[0xf] = *(uint *)(iVar9 + 0x2c);
        }
        piVar5[0x10] = piVar5[0x10] + *(int *)(iVar9 + 0x30);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 8));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      if (*(int *)(iVar9 + 0x30) == -1) {
        *(undefined4 *)(iVar9 + 0x30) = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar9 + 0x30) * 4);
        if (*(int *)(iVar4 + 0x38) == *(int *)(iVar4 + 0x3c)) {
          *(int *)(iVar9 + 0x30) = *(int *)(iVar4 + 0x2c) + 1;
        }
        else {
          *(int *)(iVar9 + 0x30) = *(int *)(iVar4 + 0x3c);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 8));
  }
                    /* WARNING: Subroutine does not return */
  _free(puStack_14);
}


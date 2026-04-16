/*
 * Decompiled function
 * Entry address: 0x7aafef
 * Signature: undefined FUN_007aafef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: uint[5] | uint[5
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_007aafef(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  void *pvVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint auStack_50 [5];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int *piStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  uStack_10 = **(uint **)(in_ECX + 0x98) & 0xffffff;
  if (uStack_10 == 0) {
    return 1;
  }
  auStack_50[4] = (*(uint **)(in_ECX + 0x98))[1] / uStack_10;
  uStack_38 = 0;
  if (auStack_50[4] != 0) {
    uStack_34 = 0;
    iStack_18 = in_ECX;
    do {
      iVar10 = -1;
      auStack_50[0] = 0xffffffff;
      auStack_50[1] = 0xffffffff;
      auStack_50[2] = 0xffffffff;
      uStack_8 = 0;
      piStack_2c = (int *)0x0;
      piStack_1c = (int *)0x0;
      puStack_24 = (uint *)0x0;
      puStack_28 = (uint *)0x0;
      auStack_50[3] = 0xffffffff;
      iStack_14 = -1;
      iStack_c = -1;
      if (uStack_10 != 0) {
        piVar11 = (int *)(*(int *)(*(int *)(in_ECX + 0x98) + 8) + uStack_34);
        uStack_30 = uStack_10;
        do {
          iVar9 = *piVar11;
          iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
          iVar2 = *(int *)(iVar1 + 0xc);
          if (iVar2 == 0) {
            uVar4 = *(uint *)(iVar1 + 0x2c);
            if (uVar4 != 0xffffffff) {
              piStack_2c = *(int **)(*(int *)(in_ECX + 0x18) + uVar4 * 4);
LAB_007ab187:
              auStack_50[uStack_8] = uVar4;
              goto LAB_007ab18e;
            }
          }
          else if (iVar2 == 1) {
            uVar4 = *(uint *)(iVar1 + 0x2c);
            if (uVar4 != 0xffffffff) {
              piStack_1c = *(int **)(*(int *)(in_ECX + 0x18) + uVar4 * 4);
              goto LAB_007ab187;
            }
          }
          else {
            if (iVar2 == 2) {
              iVar1 = *(int *)(iVar1 + 0x2c);
              auStack_50[uStack_8] = 0xffffffff;
              iStack_14 = iVar9;
              iVar10 = iVar9;
              if (iVar1 != -1) {
                puStack_24 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
                if ((*puStack_24 & 0xff000000) == 0x10000000) {
                  uVar6 = 0;
                  uVar4 = *puStack_24 & 0xffffff;
                  if (uVar4 != 0) {
                    piVar8 = (int *)puStack_24[4];
                    do {
                      if (*piVar8 == iVar9) {
                        iStack_14 = *(int *)(puStack_24[2] + uVar6 * 4);
                        iVar10 = iStack_14;
                        break;
                      }
                      uVar6 = uVar6 + 1;
                      piVar8 = piVar8 + 1;
                    } while (uVar6 < uVar4);
                  }
                }
                else {
                  puStack_24 = (uint *)0x0;
                }
              }
            }
            else {
              if (iVar2 != 3) goto LAB_007ab191;
              iVar1 = *(int *)(iVar1 + 0x2c);
              iStack_c = iVar9;
              auStack_50[uStack_8] = 0xffffffff;
              if (iVar1 != -1) {
                puStack_28 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
                if ((*puStack_28 & 0xff000000) == 0x10000000) {
                  uVar6 = 0;
                  uVar4 = *puStack_28 & 0xffffff;
                  if (uVar4 != 0) {
                    piVar8 = (int *)puStack_28[4];
                    do {
                      iVar10 = iStack_14;
                      if (*piVar8 == iStack_c) {
                        iStack_c = *(int *)(puStack_28[2] + uVar6 * 4);
                        break;
                      }
                      uVar6 = uVar6 + 1;
                      piVar8 = piVar8 + 1;
                    } while (uVar6 < uVar4);
                  }
                }
                else {
                  puStack_28 = (uint *)0x0;
                }
              }
            }
LAB_007ab18e:
            uStack_8 = uStack_8 + 1;
          }
LAB_007ab191:
          piVar11 = piVar11 + 1;
          uStack_30 = uStack_30 - 1;
        } while (uStack_30 != 0);
      }
      if ((uStack_8 == uStack_10) && (1 < uStack_8)) {
        bVar3 = false;
        if (piStack_1c != (int *)0x0) {
          if (*piStack_1c != 0x25000001) goto LAB_007ab20b;
          if (((iVar10 != -1) && (iVar10 != *(int *)piStack_1c[2])) &&
             (iVar10 != ((int *)piStack_1c[2])[1])) {
            bVar3 = true;
          }
          if (iStack_c != -1) {
            piVar11 = (int *)piStack_1c[2];
            iVar9 = *piVar11;
            if ((iStack_c != iVar9) && (iStack_c != piVar11[1])) {
              bVar3 = true;
            }
            if (iVar10 != -1) {
              if (iStack_c == iVar10) {
                if (iVar9 != piVar11[1]) goto LAB_007ab20b;
              }
              else if (iVar9 == piVar11[1]) {
LAB_007ab20b:
                bVar3 = true;
              }
            }
          }
        }
        if (piStack_2c != (int *)0x0) {
          if (*piStack_2c != 0x10000001) goto LAB_007ab30f;
          piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)piStack_2c[2] * 4);
          if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar11 * 4) + 4) & 0x80) == 0) ||
             (*(double *)(piVar11 + 4) != 1.0)) {
            bVar3 = true;
          }
        }
        if (!bVar3) {
          piStack_2c = (int *)0x0;
          uStack_20 = uStack_10;
          if (uStack_8 != 0) {
            do {
              uVar4 = auStack_50[(int)piStack_2c];
              if (uVar4 != 0xffffffff) {
                uStack_30 = 1;
                if (uStack_10 != 0) {
                  piVar11 = (int *)(*(int *)(*(int *)(in_ECX + 0x98) + 8) + uStack_34);
                  uStack_3c = uStack_10;
                  do {
                    iVar10 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar11 * 4);
                    if (*(uint *)(iVar10 + 0x34) < *(uint *)(in_ECX + 0x94)) {
                      uStack_30 = 0;
                    }
                    if (uVar4 < *(uint *)(iVar10 + 0x30)) {
                      uStack_30 = 0;
                    }
                    if (((puStack_24 == (uint *)0x0) && (*(int *)(iVar10 + 0xc) == 2)) ||
                       ((puStack_28 == (uint *)0x0 && (*(int *)(iVar10 + 0xc) == 3)))) {
                      uStack_20 = uStack_20 - 1;
                    }
                    else if (*(uint *)(iVar10 + 0x38) < uVar4) {
                      uStack_30 = 0;
                    }
                    piVar11 = piVar11 + 1;
                    uStack_3c = uStack_3c - 1;
                  } while (uStack_3c != 0);
                  in_ECX = iStack_18;
                  if (uStack_30 == 0) goto LAB_007ab2e9;
                }
                uStack_3c = auStack_50[(int)piStack_2c];
                if ((auStack_50[(int)piStack_2c] != 0xffffffff) && (1 < uStack_20)) {
                  pvVar5 = operator_new(0x38);
                  if (pvVar5 == (void *)0x0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = FUN_007851ab();
                  }
                  uVar6 = uStack_20;
                  if (uVar4 == 0) {
                    return -0x7ff8fff2;
                  }
                  uStack_30 = uVar4;
                  iVar10 = FUN_00785202(uStack_20 & 0xffffff | 0xfb000000,uStack_20 * 2,uStack_20,0)
                  ;
                  if ((iVar10 < 0) ||
                     (iVar10 = FUN_007854e4(*(undefined4 *)(in_ECX + 0x98)), iVar10 < 0))
                  goto LAB_007ab553;
                  uVar7 = 0;
                  if (uVar6 == 0) goto LAB_007ab407;
                  iVar10 = uVar6 << 2;
                  goto LAB_007ab39b;
                }
                break;
              }
LAB_007ab2e9:
              piStack_2c = (int *)((int)piStack_2c + 1);
            } while (piStack_2c < uStack_8);
          }
        }
      }
LAB_007ab30f:
      uStack_38 = uStack_38 + 1;
      uStack_34 = uStack_34 + uStack_10 * 4;
    } while (uStack_38 < auStack_50[4]);
  }
  return 1;
LAB_007ab39b:
  do {
    if (piStack_1c == (int *)0x0) {
      if (iStack_c == -1) {
        iVar9 = iStack_14;
        if (iStack_14 != -1) {
LAB_007ab3f2:
          *(int *)(*(int *)(uVar4 + 8) + uVar7 * 4) = iVar9;
          goto LAB_007ab3f8;
        }
      }
      else {
        iVar9 = iStack_c;
        if (iStack_14 == -1) goto LAB_007ab3f2;
      }
      uVar13 = 0x12d9;
      uVar12 = *(undefined4 *)(*(int *)(in_ECX + 0x98) + 0x34);
      iStack_18 = in_ECX;
      goto LAB_007ab3dc;
    }
    *(undefined4 *)(*(int *)(uVar4 + 8) + uVar7 * 4) = *(undefined4 *)piStack_1c[2];
    iVar9 = *(int *)(piStack_1c[2] + 4);
LAB_007ab3f8:
    *(int *)(iVar10 + *(int *)(uVar4 + 8)) = iVar9;
    uVar7 = uVar7 + 1;
    iVar10 = iVar10 + 4;
  } while (uVar7 < uStack_20);
LAB_007ab407:
  uVar6 = 0;
  uStack_34 = 0;
  if (uStack_10 != 0) {
    iVar10 = uStack_38 * auStack_50[4] * 4;
    do {
      iVar9 = *(int *)(iVar10 + *(int *)(*(int *)(in_ECX + 0x98) + 8));
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
      if (((puStack_24 != (uint *)0x0) || (*(int *)(iVar1 + 0xc) != 2)) &&
         ((puStack_28 != (uint *)0x0 || (*(int *)(iVar1 + 0xc) != 3)))) {
        *(int *)(*(int *)(uVar4 + 0x10) + uVar6 * 4) = iVar9;
        uVar6 = uVar6 + 1;
      }
      if (uStack_20 < uVar6) {
        uVar13 = 0x12da;
        uVar12 = *(undefined4 *)(*(int *)(iStack_18 + 0x98) + 0x34);
LAB_007ab3dc:
        FUN_007899a1(iStack_18,uVar12,uVar13,"internal error: DST test failure");
        iVar10 = 1;
LAB_007ab553:
        FUN_00784bd1(1);
        return iVar10;
      }
      uStack_34 = uStack_34 + 1;
      iVar10 = iVar10 + 4;
      in_ECX = iStack_18;
    } while (uStack_34 < uStack_10);
  }
  uVar6 = *(uint *)(uVar4 + 0xc);
  piStack_2c = (int *)0x0;
  if (uVar6 != 0) {
    uStack_34 = 1;
    do {
      uStack_38 = uStack_34;
      if (uStack_34 < uVar6) {
        do {
          iVar10 = *(int *)(*(int *)(uVar4 + 0x10) + (int)piStack_2c * 4);
          iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + iVar10 * 4);
          piVar11 = (int *)(*(int *)(uVar4 + 0x10) + uStack_38 * 4);
          iVar1 = *piVar11;
          iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + iVar1 * 4);
          if (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar9 + 0xc)) {
            *piVar11 = iVar10;
            *(int *)(*(int *)(uStack_30 + 0x10) + (int)piStack_2c * 4) = iVar1;
          }
          if (*(int *)(iVar9 + 0xc) == *(int *)(iVar2 + 0xc)) {
            FUN_007899a1(iStack_18,*(undefined4 *)(*(int *)(iStack_18 + 0x98) + 0x34),0x12db,
                         "internal error: multiple write to same output");
            iVar10 = -0x7fffbffb;
            goto LAB_007ab553;
          }
          uStack_38 = uStack_38 + 1;
          uVar4 = uStack_30;
          in_ECX = iStack_18;
        } while (uStack_38 < *(uint *)(uStack_30 + 0xc));
      }
      piStack_2c = (int *)((int)piStack_2c + 1);
      uVar6 = *(uint *)(uVar4 + 0xc);
      uStack_34 = uStack_34 + 1;
    } while (piStack_2c < uVar6);
  }
  uVar6 = 0;
  if (uStack_8 != 0) {
    do {
      if (auStack_50[uVar6] != 0xffffffff) {
        **(undefined4 **)(*(int *)(in_ECX + 0x18) + auStack_50[uVar6] * 4) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uStack_8);
  }
  if (puStack_24 != (uint *)0x0) {
    if (*puStack_24 == 0x10000001) {
      *puStack_24 = 0;
    }
    else if (*puStack_24 == 0x10000002) {
      piVar11 = (int *)puStack_24[2];
      if ((*piVar11 == iStack_14) && (piVar11[1] == iStack_c)) {
        *puStack_24 = 0;
      }
      if ((piVar11[1] == iStack_14) && (*piVar11 == iStack_c)) {
        *puStack_24 = 0;
      }
    }
  }
  if (puStack_28 == (uint *)0x0) goto LAB_007ab5c6;
  if (*puStack_28 != 0x10000001) {
    if (*puStack_28 != 0x10000002) goto LAB_007ab5c6;
    piVar11 = (int *)puStack_28[2];
    if ((*piVar11 == iStack_14) && (piVar11[1] == iStack_c)) {
      *puStack_28 = 0;
    }
    if ((piVar11[1] != iStack_14) || (*piVar11 != iStack_c)) goto LAB_007ab5c6;
  }
  *puStack_28 = 0;
LAB_007ab5c6:
  iVar10 = uStack_3c * 4;
  if (*(int *)(iVar10 + *(int *)(in_ECX + 0x18)) != 0) {
    FUN_00784bd1(1);
  }
  *(uint *)(iVar10 + *(int *)(in_ECX + 0x18)) = uVar4;
  return 0;
}


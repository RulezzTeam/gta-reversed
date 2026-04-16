/*
 * Decompiled function
 * Entry address: 0x77be0f
 * Signature: undefined FUN_0077be0f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_00785a61 @ 0x785a61 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_00775d18 @ 0x775d18 | (global)
 * CALLEE: FUN_007764ad @ 0x7764ad | (global)
 * CALLEE: FUN_007731c6 @ 0x7731c6 | (global)
 * CALLEE: FUN_0077383f @ 0x77383f | (global)
 * CALLEE: FUN_007765fa @ 0x7765fa | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_0076e3b3 @ 0x76e3b3 | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4
FUN_0077be0f(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  int in_ECX;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iStack_30;
  undefined4 *puStack_2c;
  void *pvStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_14;
  uint uStack_c;
  uint uStack_8;
  
  pvStack_20 = (void *)0x0;
  piStack_18 = (int *)0x0;
  uStack_c = 0;
  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 9)) {
    uVar5 = 0x80004005;
  }
  else {
    if (*(int *)(param_2 + 0x38) == 0) {
      if ((param_5 == 0) || (iVar6 = FUN_00785a61(), -1 < iVar6)) {
        if (param_3 == 0) {
          uStack_1c = 0;
          iStack_30 = 0;
        }
        else {
          uStack_1c = *(int *)(param_3 + 8);
          iStack_30 = *(int *)(param_3 + 0xc);
        }
        iVar6 = *(int *)(param_2 + 0x24);
        iVar12 = 0;
        while (iVar6 != 0) {
          piVar10 = (int *)(iVar6 + 8);
          iVar6 = *(int *)(iVar6 + 0xc);
          if (((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) &&
             (*(int *)(*(int *)(iVar6 + 8) + 4) == 0xb)) {
            iVar6 = *(int *)(iVar6 + 0xc);
          }
          iVar12 = iVar12 + *(int *)(*(int *)(*piVar10 + 0x18) + 0x14);
        }
        pvStack_20 = operator_new(iVar12 << 2);
        if ((pvStack_20 != (void *)0x0) &&
           ((param_5 == 0 || (piStack_18 = operator_new(iVar12 << 2), piStack_18 != (int *)0x0)))) {
          iVar6 = *(int *)(param_2 + 0x24);
          param_3 = uStack_1c;
          while (iVar6 != 0) {
            piVar10 = (int *)(iVar6 + 8);
            iVar6 = *(int *)(iVar6 + 0xc);
            if (((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) &&
               (*(int *)(*(int *)(iVar6 + 8) + 4) == 0xb)) {
              iVar6 = *(int *)(iVar6 + 0xc);
            }
            if (((param_5 == 0) ||
                ((param_6 != 0 && ((*(byte *)(*(int *)(*piVar10 + 0x18) + 0x1c) & 0x40) != 0)))) &&
               (param_3 != 0)) {
              if ((*(int *)(param_3 + 8) != 0) &&
                 (iVar12 = FUN_0077c8d2(*(int *)(param_3 + 8)), iVar12 < 0)) goto LAB_0077c554;
              param_3 = *(int *)(param_3 + 0xc);
            }
          }
          uVar13 = *(int *)(param_2 + 0x24);
          pvVar8 = pvStack_20;
          param_3 = uStack_1c;
          while (uVar13 != 0) {
            iVar6 = *(int *)(uVar13 + 8);
            uStack_1c = *(int *)(uVar13 + 0xc);
            if (((uStack_1c != 0) && (*(int *)(uStack_1c + 8) != 0)) &&
               (*(int *)(*(int *)(uStack_1c + 8) + 4) == 0xb)) {
              uStack_1c = *(int *)(uStack_1c + 0xc);
            }
            iVar12 = *(int *)(iVar6 + 0x18);
            if ((param_5 == 0) || ((param_6 != 0 && ((*(byte *)(iVar12 + 0x1c) & 0x40) != 0)))) {
              iVar6 = FUN_007765fa();
              if (iVar6 < 0) goto LAB_0077c554;
              if (param_3 == 0) {
                iVar6 = FUN_007765fa();
                goto LAB_0077c1c5;
              }
              if (((*(byte *)(iVar12 + 0x1c) & 0x10) != 0) &&
                 (iVar6 = FUN_00773e3b(*(undefined4 *)(param_3 + 8),
                                       *(uint *)(iVar12 + 0x14) & 0xffffff | 0x10000000,
                                       *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,pvVar8,
                                       0,0), iVar6 < 0)) goto LAB_0077c554;
              param_3 = *(int *)(param_3 + 0xc);
            }
            else {
              iVar7 = *(int *)(in_ECX + 8);
              iStack_14 = *(int *)(iVar7 + 0x4c);
              if ((*(uint *)(iVar12 + 0x1c) & 0x40) == 0) {
                if ((*(uint *)(iVar12 + 0x1c) & 0x10) != 0) {
                  iStack_14 = *(int *)(iVar7 + 0x58);
                }
              }
              else {
                iStack_14 = *(int *)(iVar7 + 0x54);
              }
              uStack_8 = 0;
              if (*(int *)(iVar12 + 0x14) != 0) {
                do {
                  iVar14 = *(int *)(iVar12 + 0x10) + uStack_8;
                  uVar5 = FUN_00784f26(iStack_14,0,0,0);
                  iVar7 = FUN_007850ce();
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 0x44) = iVar6;
                    *(int *)(iVar7 + 0x1c) = iVar14;
                    *(uint *)(iVar7 + 0x48) = uStack_8;
                  }
                  uStack_8 = uStack_8 + 1;
                  *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar14 * 4) = uVar5;
                } while (uStack_8 < *(uint *)(iVar12 + 0x14));
              }
              if ((*(int *)(*(int *)(in_ECX + 8) + 0x4c) != iStack_14) &&
                 (iVar6 = FUN_00775d18(*(undefined4 *)(iVar12 + 0x20),
                                       *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                       *(undefined4 *)(iVar12 + 0x14)), iVar6 < 0))
              goto LAB_0077c554;
              if (*(int *)(*(int *)(in_ECX + 8) + 0x54) == iStack_14) {
                iVar6 = FUN_007764ad(*(undefined4 *)(iVar12 + 0x20),
                                     *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,iStack_14
                                     ,1,0,0,*(undefined4 *)(iVar12 + 0x30));
                if (iVar6 < 0) goto LAB_0077c554;
                iVar6 = FUN_007731c6();
LAB_0077c1c5:
                if (iVar6 < 0) goto LAB_0077c554;
              }
              else if (*(int *)(*(int *)(in_ECX + 8) + 0x58) == iStack_14) {
                iVar6 = FUN_007764ad(*(undefined4 *)(iVar12 + 0x20),
                                     *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,iStack_14
                                     ,0,0,*(undefined4 *)(iVar12 + 0x2c),
                                     *(undefined4 *)(iVar12 + 0x30));
                if (iVar6 < 0) goto LAB_0077c554;
                iVar6 = FUN_0077383f(*(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                     *(undefined4 *)(iVar12 + 0x14));
                if (iVar6 == 0) {
                  FUN_00773c7b();
                }
                else {
                  uVar13 = 0;
                  if (*(int *)(iVar12 + 0x14) != 0) {
                    do {
                      iVar6 = *(int *)(iVar12 + 0x10) + uVar13;
                      uVar2 = uStack_c + 1;
                      uVar13 = uVar13 + 1;
                      piStack_18[uStack_c] = iVar6;
                      uStack_c = uVar2;
                    } while (uVar13 < *(uint *)(iVar12 + 0x14));
                  }
                }
              }
            }
            pvVar8 = (void *)((int)pvVar8 + *(int *)(iVar12 + 0x14) * 4);
            uVar13 = uStack_1c;
          }
          if (param_5 != 0) {
            bVar4 = false;
            param_3 = 0;
            if (uStack_c != 0) {
              do {
                uVar5 = FUN_007850ce();
                iVar6 = (**(code **)(**(int **)(in_ECX + 8) + 8))(uVar5);
                if (iVar6 < 0) {
                  bVar4 = true;
                }
                param_3 = param_3 + 1;
              } while (param_3 < uStack_c);
              if (bVar4) goto LAB_0077c554;
            }
            FUN_007858e9(FUN_00773d4f,piStack_18,uStack_c,in_ECX);
            param_3 = 0;
            if (uStack_c != 0) {
              iStack_14 = FUN_007850ce();
              uStack_1c = 1;
              if (1 < uStack_c) {
                do {
                  iVar6 = FUN_007850ce();
                  if ((*(int *)(iStack_14 + 0x50) == *(int *)(iVar6 + 0x50)) &&
                     (*(int *)(iStack_14 + 0xc) == *(int *)(iVar6 + 0xc))) {
                    param_3 = param_3 + 1;
                    iVar6 = iStack_14;
                  }
                  iStack_14 = iVar6;
                  uStack_1c = uStack_1c + 1;
                } while (uStack_1c < uStack_c);
                if (param_3 != 0) {
                  pvVar8 = operator_new(param_3 << 2);
                  if ((pvVar8 == (void *)0x0) ||
                     (puVar9 = operator_new(param_3 << 2), puVar9 == (undefined4 *)0x0))
                  goto LAB_0077c554;
                  iVar6 = *piStack_18;
                  param_3 = 0;
                  iStack_14 = FUN_007850ce();
                  uStack_1c = 1;
                  puStack_2c = puVar9;
                  do {
                    iVar12 = piStack_18[uStack_1c];
                    iVar7 = FUN_007850ce();
                    if ((*(int *)(iStack_14 + 0x50) == *(int *)(iVar7 + 0x50)) &&
                       (*(int *)(iStack_14 + 0xc) == *(int *)(iVar7 + 0xc))) {
                      param_3 = param_3 + 1;
                      *(undefined4 *)(((int)pvVar8 - (int)puVar9) + (int)puStack_2c) =
                           *(undefined4 *)(iVar12 * 4 + *(int *)(in_ECX + 0x18));
                      *puStack_2c = *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar6 * 4);
                      puStack_2c = puStack_2c + 1;
                      iVar12 = iVar6;
                      iVar7 = iStack_14;
                    }
                    iStack_14 = iVar7;
                    uStack_1c = uStack_1c + 1;
                    iVar6 = iVar12;
                  } while (uStack_1c < uStack_c);
                  iVar6 = FUN_00773e3b(param_2,param_3 & 0xffffff | 0x10000000,pvVar8,puVar9,0,0);
                  if (iVar6 < 0) goto LAB_0077c554;
                }
              }
            }
          }
          piVar10 = (int *)(in_ECX + 0x38);
          iVar6 = *piVar10;
          *piVar10 = 0;
          *(undefined4 *)(param_2 + 0x38) = 1;
          iVar7 = FUN_007765fa();
          iVar12 = *piVar10;
          *piVar10 = iVar6;
          *(undefined4 *)(param_2 + 0x38) = 0;
          if (-1 < iVar7) {
            if ((iVar12 != 0) || (*(int *)(param_2 + 0x14) == 0)) {
              if (param_5 == 0) {
                if (param_4 != (undefined4 *)0x0) {
                  puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x18) + *(int *)(param_2 + 0x10) * 4);
                  for (uVar13 = *(uint *)(param_2 + 0x14) & 0x3fffffff; uVar13 != 0;
                      uVar13 = uVar13 - 1) {
                    *param_4 = *puVar9;
                    puVar9 = puVar9 + 1;
                    param_4 = param_4 + 1;
                  }
                  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *(undefined1 *)param_4 = *(undefined1 *)puVar9;
                    puVar9 = (undefined4 *)((int)puVar9 + 1);
                    param_4 = (undefined4 *)((int)param_4 + 1);
                  }
                }
              }
              else if (*(uint *)(param_2 + 0x14) != 0) {
                iVar6 = *(int *)(in_ECX + 0x18) + *(int *)(param_2 + 0x10) * 4;
                iVar6 = FUN_00773e3b(param_2,*(uint *)(param_2 + 0x14) & 0xffffff | 0x10000000,iVar6
                                     ,iVar6,0,0);
                if (((iVar6 < 0) ||
                    (iVar6 = FUN_00775d18(*(undefined4 *)(param_2 + 0x20),
                                          *(int *)(in_ECX + 0x18) + *(int *)(param_2 + 0x10) * 4,
                                          *(undefined4 *)(param_2 + 0x14)), iVar6 < 0)) ||
                   (iVar6 = FUN_007764ad(*(undefined4 *)(param_2 + 0x20),
                                         *(int *)(in_ECX + 0x18) + *(int *)(param_2 + 0x10) * 4,
                                         *(undefined4 *)(*(int *)(in_ECX + 8) + 0x5c),0,1,
                                         *(undefined4 *)(param_2 + 0x30),0), iVar6 < 0))
                goto LAB_0077c554;
                iVar6 = FUN_0077383f(*(int *)(in_ECX + 0x18) + *(int *)(param_2 + 0x10) * 4,
                                     *(undefined4 *)(param_2 + 0x14));
                if (iVar6 == 0) {
                  FUN_00773c7b();
                }
                else {
                  uVar13 = 0;
                  if (*(int *)(param_2 + 0x14) != 0) {
                    do {
                      uVar5 = FUN_007850ce();
                      iVar6 = (**(code **)(**(int **)(in_ECX + 8) + 8))(uVar5);
                      if (iVar6 < 0) {
                        *(undefined4 *)(in_ECX + 0x34) = 1;
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < *(uint *)(param_2 + 0x14));
                  }
                }
              }
              uStack_1c = *(int *)(param_2 + 0x24);
joined_r0x0077c54e:
              if (uStack_1c != 0) {
                iVar6 = *(int *)(uStack_1c + 8);
                uStack_1c = *(int *)(uStack_1c + 0xc);
                if (((uStack_1c != 0) && (*(int *)(uStack_1c + 8) != 0)) &&
                   (*(int *)(*(int *)(uStack_1c + 8) + 4) == 0xb)) {
                  uStack_1c = *(int *)(uStack_1c + 0xc);
                }
                iVar12 = *(int *)(iVar6 + 0x18);
                if ((*(byte *)(iVar12 + 0x1c) & 0x20) == 0) goto LAB_0077c715;
                param_2 = 0;
                if (*(int *)(iVar12 + 0x14) != 0) {
                  do {
                    piVar10 = (int *)FUN_007850ce();
                    if ((piVar10 != (int *)0x0) &&
                       (*(int *)(*(int *)(in_ECX + 8) + 0x4c) == *piVar10)) {
                      FUN_00773c7b();
                      goto LAB_0077c554;
                    }
                    param_2 = param_2 + 1;
                  } while (param_2 < *(uint *)(iVar12 + 0x14));
                }
                if (param_5 == 0) goto LAB_0077c6ec;
                iVar7 = *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4;
                iVar7 = FUN_00773e3b(iVar12,*(uint *)(iVar12 + 0x14) & 0xffffff | 0x10000000,iVar7,
                                     iVar7,0,0);
                if (((-1 < iVar7) &&
                    (iVar7 = FUN_00775d18(*(undefined4 *)(iVar12 + 0x20),
                                          *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                          *(undefined4 *)(iVar12 + 0x14)), -1 < iVar7)) &&
                   (iVar7 = FUN_007764ad(*(undefined4 *)(iVar12 + 0x20),
                                         *(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                         *(undefined4 *)(*(int *)(in_ECX + 8) + 0x5c),0,1,
                                         *(undefined4 *)(iVar12 + 0x2c),0), -1 < iVar7)) {
                  iVar7 = FUN_0077383f(*(int *)(in_ECX + 0x18) + *(int *)(iVar12 + 0x10) * 4,
                                       *(undefined4 *)(iVar12 + 0x14));
                  if (iVar7 == 0) {
                    FUN_00773c7b();
                  }
                  else {
                    uVar13 = 0;
                    if (*(int *)(iVar12 + 0x14) != 0) {
                      do {
                        FUN_007850ce();
                        iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 8))();
                        if (iVar7 < 0) {
                          *(undefined4 *)(in_ECX + 0x34) = 1;
                        }
                        uVar13 = uVar13 + 1;
                      } while (uVar13 < *(uint *)(iVar12 + 0x14));
                    }
                  }
                  goto LAB_0077c715;
                }
              }
              goto LAB_0077c554;
            }
            FUN_00773c7b();
          }
        }
      }
LAB_0077c554:
                    /* WARNING: Subroutine does not return */
      _free(pvStack_20);
    }
    FUN_00773c7b();
    uVar5 = 0x80004001;
  }
  return uVar5;
LAB_0077c6ec:
  if (iStack_30 != 0) {
    if (*(int *)(iStack_30 + 8) != 0) {
      iVar7 = FUN_0077c8d2(*(int *)(iStack_30 + 8));
      if (iVar7 < 0) goto LAB_0077c554;
LAB_0077c715:
      if ((param_5 != 0) && ((param_6 == 0 || ((*(byte *)(iVar12 + 0x1c) & 0x40) == 0)))) {
        if ((*(byte *)(iVar12 + 0x1c) & 0x40) != 0) {
          pcVar11 = *(char **)(*(int *)(iVar6 + 0x14) + 0x18);
          pcVar1 = pcVar11 + 1;
          do {
            cVar3 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar3 != '\0');
          iVar12 = FUN_0076e3b3();
          if (iVar12 == 0) goto LAB_0077c554;
          FUN_00825c29(iVar12,pcVar11 + (2 - (int)pcVar1));
          *(int *)(*(int *)(iVar6 + 0x14) + 0x18) = iVar12;
        }
        goto joined_r0x0077c54e;
      }
    }
    if (iStack_30 != 0) {
      iStack_30 = *(int *)(iStack_30 + 0xc);
    }
  }
  goto joined_r0x0077c54e;
}


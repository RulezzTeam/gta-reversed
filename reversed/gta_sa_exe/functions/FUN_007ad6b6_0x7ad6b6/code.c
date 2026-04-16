/*
 * Decompiled function
 * Entry address: 0x7ad6b6
 * Signature: undefined FUN_007ad6b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined4 * | undefined4
 */

void FUN_007ad6b6(int param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *_Memory;
  long lVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uStack_18;
  uint uStack_14;
  int *piStack_10;
  
  uVar9 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + uVar9 * 4);
      uVar12 = *(uint *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x10) = 0;
      if ((uVar12 & 0x200) == 0) {
        uVar11 = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            puVar1 = *(uint **)(*(int *)(in_ECX + 0x14) + uVar11 * 4);
            if ((*puVar1 == uVar9) && (uVar5 = puVar1[2] + 1, *(uint *)(iVar6 + 8) < uVar5)) {
              *(uint *)(iVar6 + 8) = uVar5;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(in_ECX + 8));
        }
        if ((char)uVar12 < '\0') {
          *(uint *)(iVar6 + 4) = uVar12 & 0xffffffdf;
        }
        uVar12 = *(uint *)(iVar6 + 4);
        if (((uVar12 & 8) != 0) && ((uVar12 & 0x500) == 0)) {
          *(uint *)(iVar6 + 4) = uVar12 & 0xffffffdf;
        }
        uVar12 = *(uint *)(iVar6 + 4);
        if ((((uVar12 & 0x40) != 0) && ((uVar12 & 0x400) == 0)) && (*(int *)(iVar6 + 8) == 1)) {
          *(uint *)(iVar6 + 4) = uVar12 & 0xffffffdf;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(in_ECX + 4));
  }
  _Memory = operator_new(param_2 << 3);
  if (_Memory != (undefined4 *)0x0) {
    piStack_10 = (int *)0x0;
    puVar4 = _Memory;
    for (uVar9 = (param_2 << 3) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    if (*(int *)(in_ECX + 4) != 0) {
      do {
        piVar7 = *(int **)(*(int *)(in_ECX + 0x10) + (int)piStack_10 * 4);
        uVar9 = piVar7[1];
        if ((((param_3 & uVar9) != 0) && ((param_4 & uVar9) == 0)) &&
           (((uVar9 & 0x20) != 0 && ((uVar9 & 0x400) != 0)))) {
          pcVar10 = (char *)*piVar7;
          piVar7[4] = -1;
          if (((pcVar10 != (char *)0x0) && (iVar6 = FUN_00825d50((int)*pcVar10), param_5 == iVar6))
             && (iVar6 = _isdigit((int)pcVar10[1]), iVar6 != 0)) {
            pcVar10 = pcVar10 + 2;
            while (iVar6 = _isdigit((int)*pcVar10), iVar6 != 0) {
              pcVar10 = pcVar10 + 1;
            }
            if (*pcVar10 == '\0') {
              lVar3 = _atol((char *)(*piVar7 + 1));
              piVar7[4] = lVar3;
            }
          }
          if (param_2 <= (uint)piVar7[4]) {
            FUN_007899a1();
            goto LAB_007adbbd;
          }
          uStack_14 = 0;
          if (piVar7[2] != 0) {
            do {
              if (param_2 <= piVar7[4] + uStack_14) goto LAB_007adb47;
              puVar1 = _Memory + (piVar7[4] + uStack_14) * 2;
              if (*puVar1 != 0) {
                FUN_007899a1();
              }
              *puVar1 = (uint)piStack_10;
              puVar1[1] = uStack_14;
              uStack_14 = uStack_14 + 1;
            } while (uStack_14 < (uint)piVar7[2]);
          }
        }
        piStack_10 = (int *)((int)piStack_10 + 1);
      } while (piStack_10 < *(uint *)(in_ECX + 4));
    }
    iVar6 = *(int *)(in_ECX + 4);
    iVar8 = 0;
    if (iVar6 != 0) {
      piVar7 = *(int **)(in_ECX + 0x10);
      do {
        uVar9 = *(uint *)(*piVar7 + 4);
        if (((((param_3 & uVar9) != 0) && ((param_4 & uVar9) == 0)) && ((uVar9 & 0x20) != 0)) &&
           ((uVar9 & 0x400) == 0)) {
          iVar8 = iVar8 + 1;
        }
        piVar7 = piVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    piStack_10 = operator_new(iVar8 << 2);
    if (piStack_10 != (int *)0x0) {
      uVar9 = 0;
      uVar12 = 0;
      uStack_18 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        do {
          uVar11 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + uVar9 * 4) + 4);
          if ((((param_3 & uVar11) != 0) && ((param_4 & uVar11) == 0)) &&
             (((uVar11 & 0x20) != 0 && ((uVar11 & 0x400) == 0)))) {
            piStack_10[uVar12] = uVar9;
            uVar12 = uVar12 + 1;
          }
          uVar9 = uVar9 + 1;
          uStack_18 = uVar12;
        } while (uVar9 < *(uint *)(in_ECX + 4));
      }
      FUN_007858e9(&LAB_007acf9e,piStack_10,uStack_18,in_ECX);
      uStack_14 = 0;
      if (uStack_18 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + *piStack_10 * 4);
          uVar9 = 0;
          if (param_2 != 0) {
            do {
              for (; (uVar12 = uVar9, uVar9 < param_2 && (_Memory[uVar9 * 2] != 0));
                  uVar9 = uVar9 + 1) {
              }
              for (; (uVar12 < param_2 && (_Memory[uVar12 * 2] == 0)); uVar12 = uVar12 + 1) {
              }
            } while ((uVar12 - uVar9 < *(uint *)(iVar6 + 8)) && (uVar9 = uVar12, uVar12 < param_2));
          }
          if (param_2 < *(int *)(iVar6 + 8) + uVar9) {
            if (((param_5 == 'v') || (param_5 == 'c')) || (param_5 == 's')) goto LAB_007adb69;
            goto LAB_007adbbd;
          }
          uVar12 = 0;
          if (*(int *)(iVar6 + 8) != 0) {
            piVar7 = _Memory + uVar9 * 2;
            do {
              iVar8 = *piStack_10;
              piVar7[1] = uVar12;
              *piVar7 = iVar8;
              uVar12 = uVar12 + 1;
              piVar7 = piVar7 + 2;
            } while (uVar12 < *(uint *)(iVar6 + 8));
          }
          uStack_14 = uStack_14 + 1;
          piStack_10 = piStack_10 + 1;
          *(uint *)(iVar6 + 0x10) = uVar9;
        } while (uStack_14 < uStack_18);
      }
      uVar9 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        do {
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar9 * 4);
          piVar7 = piVar2 + 2;
          *piVar7 = *piVar7 + *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 0x10);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(in_ECX + 8));
      }
      uVar9 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + uVar9 * 4);
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + *(int *)(iVar6 + 0x10);
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar6 + 0x10) = 0;
        } while (uVar9 < *(uint *)(in_ECX + 4));
      }
      uVar9 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + uVar9 * 4);
          uVar12 = *(uint *)(iVar6 + 4);
          if ((((param_3 & uVar12) != 0) && ((param_4 & uVar12) == 0)) &&
             (((uVar12 & 0x20) == 0 && ((uVar12 & 0x400) == 0)))) {
            puVar4 = operator_new(*(int *)(iVar6 + 8) << 2);
            if (puVar4 != (undefined4 *)0x0) {
              piStack_10 = (int *)0x0;
              puVar13 = puVar4;
              for (uVar12 = *(uint *)(iVar6 + 8) & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar13 = 0xffffffff;
                puVar13 = puVar13 + 1;
              }
              for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(undefined1 *)puVar13 = 0xff;
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
              if (*(int *)(in_ECX + 8) == 0) goto LAB_007adaca;
              do {
                puVar1 = *(uint **)(*(int *)(in_ECX + 0x14) + (int)piStack_10 * 4);
                if (*puVar1 == uVar9) {
                  if (puVar4[puVar1[2]] == -1) {
                    uVar12 = 0;
                    if (param_2 != 0) {
                      do {
                        if (_Memory[uVar12 * 2] == 0) break;
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < param_2);
                      if (uVar12 < param_2) {
                        _Memory[uVar12 * 2] = uVar9;
                        (_Memory + uVar12 * 2)[1] = puVar1[2];
                        puVar4[puVar1[2]] = uVar12;
                        goto LAB_007adab6;
                      }
                    }
LAB_007adb47:
                    if ((param_5 == 'v') || (param_5 == 'c')) {
LAB_007adb69:
                      FUN_007899a1();
                    }
                    break;
                  }
LAB_007adab6:
                  puVar1[2] = puVar4[puVar1[2]];
                }
                piStack_10 = (int *)((int)piStack_10 + 1);
                if (*(uint *)(in_ECX + 8) <= piStack_10) {
LAB_007adaca:
                    /* WARNING: Subroutine does not return */
                  _free(puVar4);
                }
              } while( true );
            }
            goto LAB_007adbbd;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(in_ECX + 4));
      }
      if (param_1 != -1) {
        uVar9 = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            piVar7 = *(int **)(*(int *)(in_ECX + 0x14) + uVar9 * 4);
            uVar12 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar7 * 4) + 4);
            if (((param_3 & uVar12) != 0) && ((param_4 & uVar12) == 0)) {
              if ((char)uVar12 < '\0') {
                *piVar7 = *(int *)(in_ECX + 0x50);
              }
              else {
                *piVar7 = param_1;
              }
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(in_ECX + 8));
        }
        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + param_1 * 4) + 0x10) = 0;
        *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + param_1 * 4) + 8) = param_2;
        if (param_1 == *(int *)(in_ECX + 0x54)) {
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4) + 0x10) =
               0;
          *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x50) * 4) + 8) = param_2;
        }
      }
    }
  }
LAB_007adbbd:
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}


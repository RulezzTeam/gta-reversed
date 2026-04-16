/*
 * Decompiled function
 * Entry address: 0x7a4be2
 * Signature: undefined FUN_007a4be2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_0078543d @ 0x78543d | (global)
 * CALLEE: FUN_007a0acc @ 0x7a0acc | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_0079dfaf @ 0x79dfaf | (global)
 * CALLEE: FUN_007a08b2 @ 0x7a08b2 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: uint * | uint
 * TYPE: int[9] | int[9
 */

uint FUN_007a4be2(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  int aiStack_e4 [32];
  int aiStack_64 [9];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  uint *puStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar8 = 0;
  iStack_1c = 0;
  iStack_24 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(in_ECX + 0x14) + uVar8 * 4);
      piVar9[7] = 0;
      if (*piVar9 == *(int *)(in_ECX + 0x60)) {
        piVar9[2] = -1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(in_ECX + 8));
  }
  for (uVar8 = *(uint *)(in_ECX + 0x88); uVar8 < *(uint *)(in_ECX + 0x138); uVar8 = uVar8 + 1) {
    piVar9 = *(int **)(*(int *)(in_ECX + 0x144) + uVar8 * 4);
    if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) && (uVar11 = 0, piVar9[3] != 0)) {
      do {
        iVar5 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(piVar9[4] + iVar5) * 4) + 0x2c) =
             uVar8;
      } while (uVar11 < (uint)piVar9[3]);
    }
  }
  uStack_34 = *(uint *)(in_ECX + 0x138);
  uStack_30 = *(uint *)(in_ECX + 0x88);
  bVar12 = uStack_30 < uStack_34;
LAB_007a52b3:
  if (!bVar12) {
    uStack_c = 0;
LAB_007a52bf:
    if (iStack_1c != 0) {
LAB_007a52c6:
      FUN_00784bd1();
    }
LAB_007a52cd:
    if (iStack_24 != 0) {
      FUN_00784bd1();
    }
    return uStack_c;
  }
  puStack_20 = *(uint **)(*(int *)(in_ECX + 0x144) + uStack_30 * 4);
  if ((puStack_20 == (uint *)0x0) || (*puStack_20 == 0)) {
LAB_007a52ac:
    uStack_30 = uStack_30 + 1;
    bVar12 = uStack_30 < uStack_34;
    goto LAB_007a52b3;
  }
  pvVar4 = operator_new(0x38);
  if (pvVar4 == (void *)0x0) {
    iStack_24 = 0;
  }
  else {
    iStack_24 = FUN_007851ab();
  }
  if (iStack_24 != 0) {
    uStack_c = FUN_0078543d();
    puVar10 = puStack_20;
    if ((int)uStack_c < 0) goto LAB_007a52cd;
    uStack_10 = *(uint *)(in_ECX + 0x138);
    if (uStack_10 < 0x200) {
      if (((*puStack_20 & 0xff000000) == 0x30000000) && (puStack_20[3] == 1)) {
        iStack_2c = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)puStack_20[4] * 4);
        if (*(int *)(iStack_2c + 0xc) != 3) goto LAB_007a4e2f;
        iVar5 = *(int *)(in_ECX + 0x144);
        FUN_007a0acc(iVar5,uStack_30,uStack_34,(int *)puStack_20[4],1,&uStack_28,&iStack_3c,
                     aiStack_64 + 8);
        if (aiStack_64[8] != 0) {
          iVar5 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,3,0);
          if (iVar5 == -1) goto LAB_007a5339;
          puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
          FUN_0078572c();
          uVar2 = *(undefined4 *)(in_ECX + 0x60);
          puVar1[8] = 0;
          *puVar1 = uVar2;
          puVar1[3] = 3;
          pvVar4 = operator_new(0x38);
          if (pvVar4 == (void *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_007851ab();
          }
          if (iVar6 != 0) {
            uStack_c = FUN_00785202(0x10000001,1,1,0);
            if (((int)uStack_c < 0) || (uStack_c = FUN_007854e4(), (int)uStack_c < 0))
            goto LAB_007a52c6;
            **(undefined4 **)(iVar6 + 0x10) = *(undefined4 *)puStack_20[4];
            **(int **)(iVar6 + 8) = iVar5;
            **(int **)(iStack_24 + 0x10) = iVar5;
            *(int *)(*(int *)(in_ECX + 0x144) + *(int *)(in_ECX + 0x138) * 4) = iStack_24;
            *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
            iStack_2c = iStack_24;
            if (*(uint *)(in_ECX + 0x138) < 0x200) {
              *(int *)(*(int *)(in_ECX + 0x144) + *(uint *)(in_ECX + 0x138) * 4) = iVar6;
              puVar10 = puStack_20;
              goto LAB_007a4e3e;
            }
          }
          goto LAB_007a5339;
        }
        *(int *)(iVar5 + uStack_10 * 4) = iStack_24;
        iStack_2c = iStack_24;
      }
      else {
LAB_007a4e2f:
        *(int *)(*(int *)(in_ECX + 0x144) + uStack_10 * 4) = iStack_24;
        iStack_2c = iStack_24;
      }
LAB_007a4e3e:
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
      iStack_24 = 0;
      iVar5 = FUN_0079dfaf();
      if (iVar5 != 0) {
        uStack_28 = 0;
        aiStack_64[4] = 0xffffffff;
        aiStack_64[5] = 0xffffffff;
        aiStack_64[6] = 0xffffffff;
        aiStack_64[7] = 0xffffffff;
        if (puVar10[3] != 0) {
          uStack_10 = puVar10[3];
          iVar5 = *(int *)(in_ECX + 0x14);
          piVar9 = (int *)puVar10[4];
          do {
            iVar6 = *(int *)(iVar5 + *piVar9 * 4);
            if (*(int *)(iVar6 + 0x1c) != 0) {
              aiStack_64[*(int *)(iVar6 + 0xc) + 4] = *piVar9;
              uStack_28 = 1;
            }
            piVar9 = piVar9 + 1;
            uStack_10 = uStack_10 - 1;
          } while (uStack_10 != 0);
        }
        uVar8 = 0;
        uStack_18 = 0;
        FUN_007a08b2(*(undefined4 *)(in_ECX + 0x144),uStack_30,uStack_34,puVar10[4],puVar10[3],
                     aiStack_e4,&uStack_18);
        if (uStack_28 == 0) {
          if (uStack_18 != 0) {
            do {
              iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + aiStack_e4[uVar8] * 4);
              if (*(int *)(iVar5 + 0x24) != -1) {
                iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar5 + 0x24) * 4);
              }
              uVar8 = uVar8 + 1;
              *(undefined4 *)(iVar5 + 0x1c) = 1;
            } while (uVar8 < uStack_18);
          }
        }
        else {
          uStack_8 = 0;
          aiStack_64[0] = -1;
          aiStack_64[1] = 0xffffffff;
          aiStack_64[2] = 0xffffffff;
          aiStack_64[3] = 0xffffffff;
          if (uStack_18 != 0) {
            do {
              iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + aiStack_e4[uStack_8] * 4);
              iVar6 = *(int *)(iVar5 + 0x24);
              iVar7 = aiStack_e4[uStack_8];
              if (iVar6 != -1) {
                iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
                iVar7 = iVar6;
              }
              uVar8 = *(uint *)(iVar5 + 0x2c);
              if ((((uStack_34 <= uVar8) || (uVar8 < uStack_30)) && (uVar8 != 0xffffffff)) &&
                 (iVar6 = FUN_0079dfaf(), iVar6 != 0)) {
                iVar6 = aiStack_64[*(int *)(iVar5 + 0xc)];
                if (iVar6 == -1) {
                  aiStack_64[*(int *)(iVar5 + 0xc)] = iVar7;
                }
                else if (iVar6 != iVar7) goto LAB_007a52ea;
              }
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < uStack_18);
          }
          uVar11 = 0;
          uVar8 = 0;
          uStack_18 = 0;
          do {
            if (*(int *)((int)aiStack_64 + uVar8) == -1) {
LAB_007a4f61:
              if (*(int *)((int)aiStack_64 + uVar8 + 0x10) != -1) goto LAB_007a4f67;
            }
            else {
              if (*(int *)((int)aiStack_64 + uVar8 + 0x10) != -1) {
LAB_007a52ea:
                FUN_007899a1();
                return 0x80004005;
              }
              if (*(int *)((int)aiStack_64 + uVar8) == -1) goto LAB_007a4f61;
LAB_007a4f67:
              uVar11 = uVar11 + 1;
              uStack_18 = uVar11;
            }
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x10);
          pvVar4 = operator_new(0x38);
          if (pvVar4 == (void *)0x0) {
            iStack_1c = 0;
          }
          else {
            iStack_1c = FUN_007851ab();
          }
          if (iStack_1c == 0) {
            return 0x8007000e;
          }
          uStack_c = FUN_00785202(uVar11 & 0xffffff | 0xf1000000,uVar11 * 3,uVar11,0);
          if ((int)uStack_c < 0) goto LAB_007a52bf;
          uStack_c = FUN_007854e4();
          if ((int)uStack_c < 0) goto LAB_007a52bf;
          iStack_14 = 0;
          uStack_10 = 0;
          uStack_8 = uStack_18 << 2;
          do {
            iVar5 = *(int *)((int)aiStack_64 + uStack_10 + 0x10);
            if (iVar5 == -1) {
              iStack_3c = *(int *)((int)aiStack_64 + uStack_10);
              if (iStack_3c != -1) {
                iVar7 = iStack_14 * 4;
                *(int *)(iVar7 + *(int *)(iStack_1c + 0x10)) = iStack_3c;
                iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + iStack_3c * 4);
                iVar6 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,*(undefined4 *)(iVar5 + 0xc),0
                                    );
                if (iVar6 == -1) goto LAB_007a5339;
                *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar6 * 4) + 0x20) =
                     *(undefined4 *)(iVar5 + 0x20);
                iVar3 = *(int *)(iVar5 + 0x2c);
                *(undefined4 *)(iVar5 + 0x20) = 0;
                if ((iVar3 != -1) && (iVar3 != *(int *)(in_ECX + 0x138))) {
                  iVar3 = *(int *)(*(int *)(in_ECX + 0x144) + iVar3 * 4);
                  uStack_28 = 0;
                  if (*(int *)(iVar3 + 0xc) != 0) {
                    do {
                      piVar9 = (int *)(*(int *)(iVar3 + 0x10) + uStack_28 * 4);
                      if (*piVar9 == iStack_3c) {
                        *piVar9 = iVar6;
                      }
                      uStack_28 = uStack_28 + 1;
                    } while (uStack_28 < *(uint *)(iVar3 + 0xc));
                  }
                  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(in_ECX + 0x138);
                  *(undefined4 *)(iVar7 + *(int *)(iStack_1c + 8)) = *(undefined4 *)(in_ECX + 0x1fc)
                  ;
                  iStack_38 = iVar6;
                  *(int *)(*(int *)(iStack_1c + 8) + (iStack_14 + uStack_18 * 2) * 4) = iVar6;
                  goto LAB_007a5147;
                }
                FUN_007899a1();
                goto LAB_007a52bf;
              }
            }
            else {
              *(int *)(*(int *)(iStack_1c + 0x10) + iStack_14 * 4) = iVar5;
              iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
              iVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,*(undefined4 *)(iVar6 + 0xc),0);
              if (iVar7 == -1) goto LAB_007a5339;
              *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4) + 0x20) =
                   *(undefined4 *)(iVar6 + 0x20);
              *(undefined4 *)(iVar6 + 0x20) = 0;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(in_ECX + 0x138);
              uVar8 = 0;
              if (*(int *)(iStack_2c + 0xc) != 0) {
                do {
                  piVar9 = (int *)(*(int *)(iStack_2c + 0x10) + uVar8 * 4);
                  if (*piVar9 == iVar5) {
                    *piVar9 = iVar7;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(uint *)(iStack_2c + 0xc));
              }
              *(undefined4 *)(*(int *)(iStack_1c + 8) + iStack_14 * 4) =
                   *(undefined4 *)(in_ECX + 0x200);
              iStack_40 = iVar7;
              *(int *)(uStack_8 + *(int *)(iStack_1c + 8)) = iVar7;
LAB_007a5147:
              iStack_14 = iStack_14 + 1;
              uStack_8 = uStack_8 + 4;
            }
            iVar5 = iStack_1c;
            uStack_10 = uStack_10 + 4;
          } while (uStack_10 < 0x10);
          iStack_14 = 0;
          uStack_c = 0;
          uStack_8 = uStack_18 << 2;
          do {
            iVar6 = *(int *)((int)aiStack_64 + uStack_c + 0x10);
            if (iVar6 == -1) {
              if (*(int *)((int)aiStack_64 + uStack_c) != -1) {
                iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)((int)aiStack_64 + uStack_c) * 4)
                ;
                iVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,*(undefined4 *)(iVar6 + 0xc),0
                                    );
                if (iVar7 != -1) {
                  iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
                  *(int *)(iVar3 + 0x24) = iStack_40;
                  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
                  *(int *)(uStack_8 + *(int *)(iVar5 + 8)) = iVar7;
                  goto LAB_007a5210;
                }
                goto LAB_007a5339;
              }
            }
            else {
              iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
              iVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,*(undefined4 *)(iVar6 + 0xc),0);
              if (iVar7 == -1) goto LAB_007a5339;
              iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
              *(int *)(iVar3 + 0x24) = iStack_38;
              *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
              *(int *)(*(int *)(iVar5 + 8) + (iStack_14 + uStack_18 * 2) * 4) = iVar7;
LAB_007a5210:
              iStack_14 = iStack_14 + 1;
              uStack_8 = uStack_8 + 4;
            }
            uStack_c = uStack_c + 4;
          } while (uStack_c < 0x10);
          if (0x1ff < *(uint *)(in_ECX + 0x138)) goto LAB_007a5339;
          *(int *)(*(int *)(in_ECX + 0x144) + *(uint *)(in_ECX + 0x138) * 4) = iVar5;
          *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
          iStack_1c = 0;
          puVar10 = puStack_20;
        }
      }
      uStack_10 = 0;
      if (*(int *)(iStack_2c + 0xc) != 0) {
        do {
          iVar5 = uStack_10 * 4;
          uStack_10 = uStack_10 + 1;
          *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                           *(int *)(*(int *)(iStack_2c + 0x10) + iVar5) * 4) + 0x2c) =
               *(int *)(in_ECX + 0x138) + -1;
        } while (uStack_10 < *(uint *)(iStack_2c + 0xc));
      }
      *puVar10 = 0;
      goto LAB_007a52ac;
    }
  }
LAB_007a5339:
  uStack_c = 0x8007000e;
  goto LAB_007a52bf;
}


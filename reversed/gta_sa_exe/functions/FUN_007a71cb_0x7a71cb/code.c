/*
 * Decompiled function
 * Entry address: 0x7a71cb
 * Signature: undefined FUN_007a71cb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007a6ed9 @ 0x7a6ed9 | (global)
 * CALLEE: FUN_007a70d4 @ 0x7a70d4 | (global)
 * CALLEE: FUN_007a6f06 @ 0x7a6f06 | (global)
 * CALLEE: FUN_007af2f0 @ 0x7af2f0 | (global)
 * CALLEE: FUN_00784e17 @ 0x784e17 | (global)
 * CALLEE: FUN_007a6f5a @ 0x7a6f5a | (global)
 * CALLEE: FUN_0078506d @ 0x78506d | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: uint[9] | uint[9
 * TYPE: int[12] | int[12
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_007a71cb(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uVar13;
  int aiStack_b4 [12];
  uint auStack_84 [9];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint auStack_54 [9];
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iStack_2c = 0;
  iStack_28 = 0;
  puVar1 = *(uint **)(in_ECX + 0x98);
  piVar7 = (int *)(*puVar1 & 0xff000000);
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  piStack_18 = (int *)(*puVar1 & 0xffffff);
  auStack_54[8] = puVar1[1];
  piStack_10 = (int *)(auStack_54[8] / (uint)piStack_18);
  uStack_30 = auStack_54[8] % (uint)piStack_18;
  if (((piVar7 == (int *)0x30000000) || (piVar7 == (int *)0x35000000)) ||
     (piVar7 == (int *)0xfa000000)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  piStack_20 = piVar7;
  if (((piVar7 == (int *)0x44000000) || (piVar7 == (int *)0x48000000)) ||
     ((piVar7 == (int *)0x4c000000 || (piVar7 == (int *)0x34000000)))) {
    iVar4 = FUN_0078506d(puVar1);
    if (iVar4 < 0) {
      return iVar4;
    }
    **(undefined4 **)(in_ECX + 0x98) = 0;
    goto LAB_007a7bc9;
  }
  if (bVar12) {
    if ((piVar7 == (int *)0x35000000) || (piVar7 == (int *)0xfa000000)) {
      iVar4 = FUN_0078506d(puVar1);
      if (-1 < iVar4) {
        **(undefined4 **)(in_ECX + 0x98) = 0;
        return iVar4;
      }
      return iVar4;
    }
    if (**(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4) == *(int *)(in_ECX + 0x5c)) {
LAB_007a7915:
      FUN_007899a1();
      return -0x7fffbffb;
    }
    piStack_8 = (int *)0x0;
    if (piStack_10 != (int *)0x0) {
      piStack_c = aiStack_b4;
      iStack_14 = 0;
      do {
        piVar8 = piStack_c;
        piVar3 = piStack_18;
        bVar12 = piStack_18 != (int *)0x0;
        piVar7 = piStack_c + 1;
        *piStack_c = -1;
        *piVar7 = -1;
        piVar8[2] = -1;
        piVar8[3] = -1;
        if (bVar12) {
          piVar7 = (int *)(puVar1[2] + iStack_14);
          piStack_20 = piVar3;
          do {
            *piVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar7 * 4) + 0xc);
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
            piStack_20 = (int *)((int)piStack_20 + -1);
          } while (piStack_20 != (int *)0x0);
        }
        piStack_1c = (int *)0x0;
        puVar9 = &DAT_008dd010;
        while (iVar4 = FUN_007a6ed9(piStack_c,puVar9), iVar4 == 0) {
          piStack_1c = piStack_1c + 4;
          puVar9 = puVar9 + 4;
          if ((int *)0x7f < piStack_1c) {
            iVar4 = FUN_007a6f5a(&iStack_28,piStack_18,piStack_10);
            if (iVar4 < 0) goto LAB_007a7bd9;
            if (iStack_28 != 0) {
              iVar4 = FUN_00784e17(iStack_28);
              if (iVar4 < 0) goto LAB_007a7bd9;
              iStack_28 = 0;
            }
            pvVar6 = operator_new(0x38);
            if (pvVar6 == (void *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_007851ab();
            }
            if (iVar5 == 0) goto LAB_007a7b92;
            iVar4 = FUN_00785202(0x25000001,2,1,0);
            if ((iVar4 < 0) || (iVar4 = FUN_007854e4(*(undefined4 *)(in_ECX + 0x98)), iVar4 < 0))
            goto LAB_007a7bd9;
            **(undefined4 **)(iVar5 + 0x10) = **(undefined4 **)(*(int *)(in_ECX + 0x98) + 0x10);
            **(undefined4 **)(iVar5 + 8) = **(undefined4 **)(*(int *)(in_ECX + 0x98) + 8);
            auStack_54[8] = (int)piStack_18 * 4;
            *(undefined4 *)(*(int *)(iVar5 + 8) + 4) =
                 *(undefined4 *)(auStack_54[8] + *(int *)(*(int *)(in_ECX + 0x98) + 8));
            iVar4 = FUN_00784e17(iVar5);
            if (iVar4 < 0) goto LAB_007a7bd9;
            piStack_8 = (int *)0x1;
            if (piStack_18 < (int *)0x2) goto LAB_007a7a1c;
            piStack_c = (int *)(auStack_54[8] + 4);
            goto LAB_007a7ace;
          }
        }
        piStack_8 = (int *)((int)piStack_8 + 1);
        piStack_c = piStack_c + 4;
        iStack_14 = iStack_14 + (int)piStack_18 * 4;
      } while (piStack_8 < piStack_10);
    }
    iVar4 = FUN_0078506d(puVar1);
    if (iVar4 < 0) {
      return iVar4;
    }
LAB_007a7a1c:
    **(undefined4 **)(in_ECX + 0x98) = 0;
LAB_007a7a25:
    iVar4 = 0;
  }
  else {
    piStack_8 = (int *)0x0;
    if (piStack_10 != (int *)0x0) {
      iStack_14 = 0;
      piStack_1c = aiStack_b4;
      uStack_30 = (int)piStack_18 << 2;
      do {
        piVar2 = piStack_18;
        piVar8 = piStack_1c;
        bVar12 = piStack_18 != (int *)0x0;
        piVar3 = piStack_1c + 1;
        *piStack_1c = -1;
        *piVar3 = -1;
        piVar8[2] = -1;
        piVar8[3] = -1;
        if (bVar12) {
          piStack_c = (int *)puVar1[4];
          piVar3 = (int *)(puVar1[2] + iStack_14);
          piStack_24 = piVar2;
          do {
            iVar4 = *piVar3;
            iVar5 = *piStack_c;
            piStack_c = piStack_c + 1;
            piVar3 = piVar3 + 1;
            piStack_24 = (int *)((int)piStack_24 + -1);
            bVar12 = piStack_24 != (int *)0x0;
            aiStack_b4
            [*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4) + 0xc) + (int)piStack_8 * 4] =
                 *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar4 * 4) + 0xc);
            piVar7 = piStack_20;
          } while (bVar12);
        }
        piStack_8 = (int *)((int)piStack_8 + 1);
        iStack_14 = iStack_14 + uStack_30;
        piStack_1c = piStack_1c + 4;
      } while (piStack_8 < piStack_10);
    }
    piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4);
    if (*piVar3 != *(int *)(in_ECX + 0x5c)) {
      piStack_8 = (int *)0x0;
      if (piStack_10 != (int *)0x0) {
        piStack_c = aiStack_b4;
        do {
          puVar9 = &DAT_008dd010;
          uVar10 = 0;
          while (iVar4 = FUN_007a6ed9(piStack_c,puVar9), iVar4 == 0) {
            uVar10 = uVar10 + 0x10;
            puVar9 = puVar9 + 4;
            if (0x7f < uVar10) {
              piStack_c = (int *)0x1;
              goto LAB_007a7492;
            }
          }
          piStack_8 = (int *)((int)piStack_8 + 1);
          piStack_c = piStack_c + 4;
        } while (piStack_8 < piStack_10);
      }
LAB_007a7600:
      iVar4 = FUN_0078506d(*(undefined4 *)(in_ECX + 0x98));
      if (iVar4 < 0) goto LAB_007a7bc9;
      goto LAB_007a7a1c;
    }
    if (piVar7 != (int *)0x10000000) goto LAB_007a7915;
    piStack_20 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[2] * 4);
    uStack_30 = piVar3[0x14] & 0xff;
    if (uStack_30 == 1) {
      if (auStack_54[8] != 4) {
        FUN_007899a1();
        return -0x7fffbffb;
      }
      piVar7 = (int *)FUN_007a6ed9(aiStack_b4,&DAT_008dd050);
    }
    else {
      if (uStack_30 != 2) {
        return -0x7fffbffb;
      }
      uVar10 = 0;
      piStack_24 = (int *)0x0;
      puVar9 = &DAT_008dd010;
      do {
        iVar4 = FUN_007a6ed9(aiStack_b4,puVar9);
        if (iVar4 != 0) {
          piStack_24 = (int *)0x1;
          piVar7 = piStack_24;
          break;
        }
        uVar10 = uVar10 + 0x10;
        puVar9 = puVar9 + 4;
        piVar7 = piStack_24;
      } while (uVar10 < 0x40);
    }
    piStack_c = (int *)(uint)(piVar7 == (int *)0x0);
    if (((piStack_c == (int *)0x0) && ((*(byte *)((int)piStack_20 + 0x22) & 0xf) == 0)) ||
       (iVar4 = FUN_007a70d4(&iStack_2c,piStack_18), -1 < iVar4)) {
      auStack_84[0] = 0;
      auStack_84[1] = 0;
      auStack_84[2] = 0;
      auStack_84[3] = 0;
      iVar4 = FUN_007a6f06(aiStack_b4,auStack_84);
      if ((iVar4 != 0) || ((uStack_30 == 2 && (aiStack_b4[0] == 0)))) {
        iVar4 = FUN_007af2f0(auStack_84,piStack_10,piStack_18);
        if (-1 < iVar4) {
          **(undefined4 **)(in_ECX + 0x98) = 0;
          if (iStack_2c == 0) {
            return iVar4;
          }
          iVar4 = FUN_00784e17(iStack_2c);
          if (-1 < iVar4) {
            return iVar4;
          }
        }
        goto LAB_007a7bc9;
      }
LAB_007a7492:
      if (piStack_c == (int *)0x0) goto LAB_007a7600;
      iVar4 = FUN_007a6f5a(&iStack_28,piStack_18,piStack_10);
      if (iVar4 < 0) goto LAB_007a7bc9;
      if (iStack_28 != 0) {
        iVar4 = FUN_00784e17(iStack_28);
        if (iVar4 < 0) goto LAB_007a7bc9;
        iStack_28 = 0;
      }
      piStack_1c = (int *)0x0;
      piStack_20 = (int *)0x0;
      if (piStack_18 == (int *)&DAT_00000004) {
        iStack_14 = 1;
        uVar10 = 0;
        do {
          if (iStack_14 == 0) break;
          iStack_14 = 0;
          auStack_84[0] = 0;
          auStack_84[1] = 0;
          auStack_84[2] = 0;
          auStack_84[3] = 0;
          auStack_84[4] = 0xffffffff;
          auStack_84[5] = 0xffffffff;
          auStack_84[6] = 0xffffffff;
          auStack_84[7] = 0xffffffff;
          auStack_84[uVar10] = 0xffffffff;
          auStack_84[uVar10 + 4] = 0;
          if (piStack_10 == (int *)0x0) {
LAB_007a761c:
            iVar4 = FUN_007af2f0(auStack_84,piStack_10,4);
            if ((iVar4 < 0) || (iVar4 = FUN_007af2f0(auStack_84 + 4,piStack_10,4), iVar4 < 0))
            goto LAB_007a7bc9;
            goto LAB_007a78be;
          }
          piVar7 = aiStack_b4;
          piStack_24 = piStack_10;
          do {
            iVar4 = FUN_007a6f06(piVar7,auStack_84);
            if ((iVar4 == 0) || (iVar4 = FUN_007a6f06(piVar7,auStack_84), iVar4 == 0)) {
              iStack_14 = 1;
            }
            piVar7 = piVar7 + 4;
            piStack_24 = (int *)((int)piStack_24 + -1);
          } while (piStack_24 != (int *)0x0);
          piStack_24 = (int *)0x0;
          if (iStack_14 == 0) goto LAB_007a761c;
          uVar10 = uVar10 + 1;
        } while (uVar10 < 4);
        iStack_14 = 1;
        piStack_8 = (int *)0x0;
        do {
          if (iStack_14 == 0) break;
          piStack_c = (int *)0x0;
          do {
            piVar3 = piStack_8;
            piVar7 = piStack_c;
            if (piStack_c != piStack_8) {
              auStack_84[0] = 0;
              auStack_84[1] = 0;
              auStack_84[2] = 0;
              auStack_84[3] = 0;
              auStack_84[4] = 0xffffffff;
              auStack_84[5] = 0xffffffff;
              auStack_84[6] = 0xffffffff;
              auStack_84[7] = 0xffffffff;
              auStack_84[(int)piStack_8] = 0xffffffff;
              auStack_84[(int)piVar7] = 0xffffffff;
              auStack_84[(int)(piVar3 + 1)] = 0;
              auStack_84[(int)(piVar7 + 1)] = 0;
              iStack_14 = 0;
              uStack_30 = 0;
              if (piStack_10 != (int *)0x0) {
                piVar7 = aiStack_b4;
                piStack_24 = piStack_10;
                do {
                  iVar4 = FUN_007a6f06(piVar7,auStack_84);
                  iVar5 = FUN_007a6f06(piVar7,auStack_84 + 4);
                  if (iVar4 == 0) {
                    uStack_30 = 1;
LAB_007a7659:
                    iStack_14 = 1;
                  }
                  else if (iVar5 == 0) goto LAB_007a7659;
                  piVar7 = piVar7 + 4;
                  piStack_24 = (int *)((int)piStack_24 + -1);
                } while (piStack_24 != (int *)0x0);
                if (iStack_14 != 0) {
                  if (uStack_30 == 0) {
                    auStack_84[8] = auStack_84[0];
                    uStack_60 = auStack_84[1];
                    uStack_5c = auStack_84[2];
                    uStack_58 = auStack_84[3];
                    auStack_54[0] = 0xffffffff;
                    auStack_54[1] = 0xffffffff;
                    auStack_54[2] = 0xffffffff;
                    auStack_54[3] = 0xffffffff;
                    auStack_54[4] = 0xffffffff;
                    auStack_54[5] = 0xffffffff;
                    auStack_54[6] = 0xffffffff;
                    auStack_54[7] = 0xffffffff;
                    auStack_54[(int)piStack_8] = 0;
                    auStack_54[(int)(piStack_c + 1)] = 0;
                    piStack_20 = (int *)0x1;
                  }
                  goto LAB_007a76ad;
                }
              }
              piStack_1c = (int *)0x1;
              break;
            }
LAB_007a76ad:
            piStack_c = (int *)((int)piStack_c + 1);
          } while (piStack_c < &DAT_00000004);
          piStack_8 = (int *)((int)piStack_8 + 1);
        } while (piStack_8 < &DAT_00000004);
        if (piStack_1c == (int *)0x0) {
          if (piStack_20 == (int *)0x0) goto LAB_007a7869;
          piStack_1c = (int *)0x1;
          iVar4 = FUN_007af2f0(auStack_84 + 8,piStack_10,4);
          if ((-1 < iVar4) && (iVar4 = FUN_007af2f0(auStack_54,piStack_10,4), -1 < iVar4)) {
            uVar13 = 4;
            puVar1 = auStack_54;
            goto LAB_007a784f;
          }
        }
        else {
          iVar4 = FUN_007af2f0(auStack_84,piStack_10,4);
          if (-1 < iVar4) {
            uVar13 = 4;
LAB_007a784c:
            puVar1 = auStack_84;
LAB_007a784f:
            iVar4 = FUN_007af2f0(puVar1 + 4,piStack_10,uVar13);
            if (-1 < iVar4) {
              if (piStack_1c == (int *)0x0) goto LAB_007a7869;
              goto LAB_007a78be;
            }
          }
        }
        goto LAB_007a7bc9;
      }
      if (piStack_18 == (int *)0x3) {
        piStack_20 = (int *)0xffffffff;
        piVar7 = (int *)0x0;
        do {
          if (aiStack_b4[(int)piVar7] == -1) {
            piStack_20 = piVar7;
          }
          piVar7 = (int *)((int)piVar7 + 1);
        } while (piVar7 < &DAT_00000004);
        piStack_8 = (int *)0x0;
        do {
          if (piStack_1c != (int *)0x0) goto LAB_007a7830;
          piVar7 = (int *)0x0;
          do {
            piVar8 = piStack_8;
            piVar3 = piStack_20;
            if (piStack_1c != (int *)0x0) break;
            if (((piVar7 != piStack_8) && (piVar7 != piStack_20)) && (piStack_8 != piStack_20)) {
              auStack_84[0] = 0xffffffff;
              auStack_84[1] = 0xffffffff;
              auStack_84[2] = 0xffffffff;
              auStack_84[3] = 0xffffffff;
              auStack_84[4] = 0;
              auStack_84[5] = 0;
              auStack_84[6] = 0;
              auStack_84[7] = 0;
              uVar10 = (int)piStack_8 * 4;
              auStack_84[(int)piStack_8] = 0;
              piVar2 = piStack_10;
              piVar11 = (int *)0x0;
              auStack_84[(int)piVar7] = 0;
              auStack_54[8] = uVar10;
              auStack_84[(int)(piVar8 + 1)] = 0xffffffff;
              auStack_84[(int)(piVar7 + 1)] = 0xffffffff;
              auStack_84[(int)(piVar3 + 1)] = 0xffffffff;
              iStack_14 = 0;
              if (piVar2 != (int *)0x0) {
                piStack_c = aiStack_b4;
                do {
                  if (iStack_14 != 0) goto LAB_007a7812;
                  iVar4 = FUN_007a6f06(piStack_c,auStack_84);
                  if (iVar4 == 0) {
                    iStack_14 = 1;
                  }
                  piStack_c = piStack_c + 4;
                  piVar11 = (int *)((int)piVar11 + 1);
                } while (piVar11 < piStack_10);
                if (iStack_14 != 0) goto LAB_007a7812;
              }
              piStack_1c = (int *)0x1;
            }
LAB_007a7812:
            piVar7 = (int *)((int)piVar7 + 1);
          } while (piVar7 < &DAT_00000004);
          piStack_8 = (int *)((int)piStack_8 + 1);
        } while (piStack_8 < &DAT_00000004);
        if (piStack_1c != (int *)0x0) {
LAB_007a7830:
          iVar4 = FUN_007af2f0(auStack_84,piStack_10,3);
          if (-1 < iVar4) {
            uVar13 = 3;
            goto LAB_007a784c;
          }
          goto LAB_007a7bc9;
        }
      }
LAB_007a7869:
      piStack_8 = (int *)0x0;
      if (piStack_18 != (int *)0x0) {
        do {
          piVar3 = piStack_10;
          piVar7 = piStack_18;
          auStack_84[0] = 0xffffffff;
          auStack_84[1] = 0xffffffff;
          auStack_84[2] = 0xffffffff;
          auStack_84[3] = 0xffffffff;
          auStack_84
          [*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                            *(int *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) + (int)piStack_8 * 4)
                            * 4) + 0xc)] = 0;
          iVar4 = FUN_007af2f0(auStack_84,piVar3,piVar7);
          if (iVar4 < 0) goto LAB_007a7bc9;
          piStack_8 = (int *)((int)piStack_8 + 1);
        } while (piStack_8 < piStack_18);
      }
LAB_007a78be:
      if (iStack_2c != 0) {
        iVar4 = FUN_00784e17(iStack_2c);
        if (iVar4 < 0) goto LAB_007a7bc9;
        iStack_2c = 0;
      }
      **(undefined4 **)(in_ECX + 0x98) = 0;
      goto LAB_007a7a25;
    }
  }
LAB_007a7bc9:
  if (iStack_2c != 0) {
    FUN_00784bd1(1);
  }
LAB_007a7bd9:
  if (iStack_28 != 0) {
    FUN_00784bd1(1);
  }
  return iVar4;
  while( true ) {
    iVar4 = FUN_00785202(0xf5000001,3,1,0);
    if ((iVar4 < 0) || (iVar4 = FUN_007854e4(*(undefined4 *)(in_ECX + 0x98)), iVar4 < 0))
    goto LAB_007a7bd9;
    **(undefined4 **)(iVar5 + 0x10) = **(undefined4 **)(*(int *)(in_ECX + 0x98) + 0x10);
    **(undefined4 **)(iVar5 + 8) =
         *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x98) + 8) + (int)piStack_8 * 4);
    *(undefined4 *)(*(int *)(iVar5 + 8) + 4) =
         *(undefined4 *)((int)piStack_c + *(int *)(*(int *)(in_ECX + 0x98) + 8));
    *(undefined4 *)(*(int *)(iVar5 + 8) + 8) = **(undefined4 **)(*(int *)(in_ECX + 0x98) + 0x10);
    iVar4 = FUN_00784e17(iVar5);
    if (iVar4 < 0) goto LAB_007a7bd9;
    piStack_8 = (int *)((int)piStack_8 + 1);
    piStack_c = piStack_c + 1;
    if (piStack_18 <= piStack_8) break;
LAB_007a7ace:
    pvVar6 = operator_new(0x38);
    if (pvVar6 == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_007851ab();
    }
    if (iVar5 == 0) goto LAB_007a7b92;
  }
  goto LAB_007a7a1c;
LAB_007a7b92:
  iVar4 = -0x7ff8fff2;
  goto LAB_007a7bd9;
}


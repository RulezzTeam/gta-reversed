/*
 * Decompiled function
 * Entry address: 0x79e3be
 * Signature: undefined FUN_0079e3be(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079dfaf @ 0x79dfaf | (global)
 * CALLEE: FUN_0079df56 @ 0x79df56 | (global)
 * CALLEE: FUN_007af2f0 @ 0x7af2f0 | (global)
 * CALLEE: FUN_0078506d @ 0x78506d | (global)
 * TYPE: int[9] | int[9
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0079e3be(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int aiStack_b0 [12];
  int iStack_80;
  int aiStack_7c [9];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int aiStack_4c [9];
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puVar1 = *(uint **)((int)in_ECX + 0x98);
  uVar7 = *puVar1;
  piStack_1c = (int *)(uVar7 & 0xffffff);
  if ((puVar1 == (uint *)0x0) || (uVar7 == 0)) {
    return 0;
  }
  piStack_c = (int *)(puVar1[1] / (uint)piStack_1c);
  piStack_18 = (int *)0x0;
  if (((uVar7 & 0xff000000) == 0x30000000) || ((int *)puVar1[3] != piStack_1c)) {
    iVar6 = FUN_0078506d(puVar1);
    if (-1 < iVar6) {
      **(undefined4 **)((int)in_ECX + 0x98) = 0;
      return 0;
    }
    return iVar6;
  }
  aiStack_4c[8] = 0;
  piStack_20 = in_ECX;
  if (((*(uint *)((int)in_ECX + 0x30) & 0xffff) != 0x104) &&
     (iVar6 = FUN_0079dfaf(puVar1), iVar6 != 0)) {
    iVar6 = *(int *)(*(int *)((int)in_ECX + 0x98) + 0xc);
    if (iVar6 != 0) {
      piVar8 = *(int **)(*(int *)((int)in_ECX + 0x98) + 0x10);
      do {
        if (*(int *)(*(int *)(*(int *)((int)in_ECX + 0x14) + *piVar8 * 4) + 0xc) == 3) {
          piStack_18 = (int *)0x1;
          aiStack_4c[8] = 1;
        }
        piVar8 = piVar8 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  piStack_14 = (int *)0x0;
  if (piStack_c != (int *)0x0) {
    piStack_28 = (int *)0x0;
    piStack_8 = aiStack_b0;
    do {
      piVar9 = piStack_8;
      piVar8 = piStack_8 + 1;
      *piStack_8 = -1;
      piStack_10 = (int *)0x0;
      *piVar8 = -1;
      piVar9[2] = -1;
      piVar9[3] = -1;
      aiStack_7c[0] = -1;
      aiStack_7c[1] = -1;
      aiStack_7c[2] = -1;
      aiStack_7c[3] = -1;
      if (piStack_1c != (int *)0x0) {
        iVar6 = *(int *)((int)in_ECX + 0x98);
        iVar2 = *(int *)((int)in_ECX + 0x14);
        iVar3 = *(int *)((int)in_ECX + 0x10);
        piStack_24 = piStack_28;
        do {
          piVar8 = *(int **)(iVar2 + *(int *)((int)piStack_24 + *(int *)(iVar6 + 8)) * 4);
          iVar4 = *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(iVar6 + 0x10) + (int)piStack_10 * 4) *
                                            4) + 0xc);
          if ((*(byte *)(*(int *)(iVar3 + *piVar8 * 4) + 4) & 0x80) == 0) {
            aiStack_b0[iVar4 + (int)piStack_14 * 4] = piVar8[3];
          }
          else {
            aiStack_b0[iVar4 + (int)piStack_14 * 4] = iVar4;
          }
          aiStack_7c[iVar4] = 0;
          piStack_10 = (int *)((int)piStack_10 + 1);
          piStack_24 = piStack_24 + 1;
          in_ECX = piStack_20;
        } while (piStack_10 < piStack_1c);
      }
      iVar6 = FUN_0079df56(piStack_8,aiStack_7c,5);
      if (iVar6 == 0) {
        piStack_18 = (int *)0x1;
      }
      piStack_14 = (int *)((int)piStack_14 + 1);
      piStack_8 = piStack_8 + 4;
      piStack_28 = piStack_28 + (int)piStack_1c;
    } while (piStack_14 < piStack_c);
  }
  uVar7 = 0;
  if (piStack_18 == (int *)0x0) {
    iVar6 = FUN_0078506d(*(undefined4 *)((int)in_ECX + 0x98));
LAB_0079e93b:
    if (iVar6 < 0) {
      return iVar6;
    }
    goto LAB_0079e93f;
  }
  piStack_14 = (int *)0x0;
  piStack_20 = (int *)0x0;
  if (piStack_1c == (int *)&DAT_00000004) {
    piStack_8 = (int *)0x1;
    do {
      if (piStack_8 == (int *)0x0) break;
      aiStack_7c[0] = 0;
      aiStack_7c[1] = 0;
      aiStack_7c[2] = 0;
      aiStack_7c[3] = 0;
      aiStack_7c[4] = 0xffffffff;
      aiStack_7c[5] = 0xffffffff;
      aiStack_7c[6] = 0xffffffff;
      aiStack_7c[7] = 0xffffffff;
      aiStack_7c[uVar7] = -1;
      aiStack_7c[uVar7 + 4] = 0;
      piStack_8 = (int *)0x0;
      if (piStack_c != (int *)0x0) {
        piVar8 = aiStack_b0;
        piStack_18 = piStack_c;
        do {
          iVar6 = FUN_0079df56(piVar8,aiStack_7c,5);
          if ((iVar6 == 0) || (iVar6 = FUN_0079df56(piVar8,aiStack_7c,5), iVar6 == 0)) {
            piStack_8 = (int *)0x1;
          }
          piVar8 = piVar8 + 4;
          piStack_18 = (int *)((int)piStack_18 + -1);
        } while (piStack_18 != (int *)0x0);
      }
      if ((aiStack_4c[8] != 0) && (uVar7 != 3)) {
        piStack_8 = (int *)0x1;
      }
      if (piStack_8 == (int *)0x0) {
        iVar6 = FUN_007af2f0(aiStack_7c,piStack_c,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_007af2f0(aiStack_7c + 4,piStack_c,4);
        goto LAB_0079e93b;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    piStack_8 = (int *)0x1;
    piStack_10 = (int *)0x0;
    do {
      if (piStack_8 == (int *)0x0) break;
      piStack_18 = (int *)0x0;
      do {
        piVar9 = piStack_10;
        piVar8 = piStack_18;
        if (piStack_18 != piStack_10) {
          aiStack_7c[0] = 0;
          aiStack_7c[1] = 0;
          aiStack_7c[2] = 0;
          aiStack_7c[3] = 0;
          aiStack_7c[4] = 0xffffffff;
          aiStack_7c[5] = 0xffffffff;
          aiStack_7c[6] = 0xffffffff;
          aiStack_7c[7] = 0xffffffff;
          aiStack_7c[(int)piStack_10] = -1;
          piVar5 = piStack_c;
          aiStack_7c[(int)piVar8] = -1;
          aiStack_7c[(int)(piVar9 + 1)] = 0;
          aiStack_7c[(int)(piVar8 + 1)] = 0;
          piStack_8 = (int *)0x0;
          piStack_24 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            piVar9 = aiStack_b0;
            piStack_28 = piStack_c;
            do {
              iStack_80 = FUN_0079df56(piVar9,aiStack_7c,5);
              iVar6 = FUN_0079df56(piVar9,aiStack_7c + 4,5);
              if (iStack_80 == 0) {
                piStack_24 = (int *)0x1;
LAB_0079e6a8:
                piStack_8 = (int *)0x1;
              }
              else if (iVar6 == 0) goto LAB_0079e6a8;
              piVar9 = piVar9 + 4;
              piStack_28 = (int *)((int)piStack_28 + -1);
            } while (piStack_28 != (int *)0x0);
          }
          if (aiStack_4c[8] != 0) {
            piStack_8 = (int *)0x1;
          }
          if (piStack_8 == (int *)0x0) {
            piStack_14 = (int *)0x1;
            break;
          }
          if ((piStack_24 == (int *)0x0) && ((aiStack_4c[8] == 0 || (aiStack_7c[3] != 0)))) {
            aiStack_7c[8] = aiStack_7c[0];
            iStack_58 = aiStack_7c[1];
            iStack_54 = aiStack_7c[2];
            iStack_50 = aiStack_7c[3];
            aiStack_4c[0] = -1;
            aiStack_4c[1] = 0xffffffff;
            aiStack_4c[2] = 0xffffffff;
            aiStack_4c[3] = 0xffffffff;
            aiStack_4c[4] = 0xffffffff;
            aiStack_4c[5] = 0xffffffff;
            aiStack_4c[6] = 0xffffffff;
            aiStack_4c[7] = 0xffffffff;
            aiStack_4c[(int)piStack_10] = 0;
            aiStack_4c[(int)(piStack_18 + 1)] = 0;
            piStack_20 = (int *)0x1;
            piVar8 = piStack_18;
          }
        }
        piStack_18 = (int *)((int)piVar8 + 1);
      } while (piStack_18 < &DAT_00000004);
      piStack_10 = (int *)((int)piStack_10 + 1);
    } while (piStack_10 < &DAT_00000004);
    if (piStack_14 == (int *)0x0) {
      if (piStack_20 == (int *)0x0) goto LAB_0079e8e6;
      piStack_14 = (int *)0x1;
      iVar6 = FUN_007af2f0(aiStack_7c + 8,piStack_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = FUN_007af2f0(aiStack_4c,piStack_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar10 = 4;
      piVar8 = aiStack_4c;
    }
    else {
      iVar6 = FUN_007af2f0(aiStack_7c,piStack_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar10 = 4;
LAB_0079e8ca:
      piVar8 = aiStack_7c;
    }
    iVar6 = FUN_007af2f0(piVar8 + 4,piStack_c,uVar10);
    if (iVar6 < 0) {
      return iVar6;
    }
    if (piStack_14 != (int *)0x0) goto LAB_0079e93f;
  }
  else if (piStack_1c == (int *)0x3) {
    piStack_20 = (int *)0xffffffff;
    piVar8 = (int *)0x0;
    do {
      if (aiStack_b0[(int)piVar8] == -1) {
        piStack_20 = piVar8;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 < &DAT_00000004);
    piStack_10 = (int *)0x0;
    do {
      if (piStack_14 != (int *)0x0) goto LAB_0079e8b0;
      piVar8 = (int *)0x0;
      do {
        piVar5 = piStack_10;
        piVar9 = piStack_20;
        if (piStack_14 != (int *)0x0) break;
        if (((piVar8 != piStack_10) && (piVar8 != piStack_20)) && (piStack_10 != piStack_20)) {
          aiStack_7c[0] = -1;
          aiStack_7c[1] = -1;
          aiStack_7c[2] = -1;
          aiStack_7c[3] = -1;
          aiStack_7c[4] = 0;
          aiStack_7c[5] = 0;
          aiStack_7c[6] = 0;
          aiStack_7c[7] = 0;
          aiStack_7c[(int)piStack_10] = 0;
          aiStack_7c[(int)piVar8] = 0;
          aiStack_7c[(int)(piVar5 + 1)] = -1;
          aiStack_7c[(int)(piVar8 + 1)] = -1;
          aiStack_7c[(int)(piVar9 + 1)] = -1;
          piVar9 = (int *)0x0;
          piStack_8 = (int *)0x0;
          if (piStack_c != (int *)0x0) {
            piStack_18 = aiStack_b0;
            do {
              if (piStack_8 != (int *)0x0) break;
              iVar6 = FUN_0079df56(piStack_18,aiStack_7c,5);
              if (iVar6 == 0) {
                piStack_8 = (int *)0x1;
              }
              piStack_18 = piStack_18 + 4;
              piVar9 = (int *)((int)piVar9 + 1);
            } while (piVar9 < piStack_c);
          }
          if ((aiStack_7c[3] == 0) &&
             ((((aiStack_7c[0] == 0 || (aiStack_7c[1] == 0)) || (aiStack_7c[2] == 0)) &&
              (aiStack_4c[8] != 0)))) {
            piStack_8 = (int *)0x1;
          }
          if (piStack_8 == (int *)0x0) {
            piStack_14 = (int *)0x1;
          }
        }
        piVar8 = (int *)((int)piVar8 + 1);
      } while (piVar8 < &DAT_00000004);
      piStack_10 = (int *)((int)piStack_10 + 1);
    } while (piStack_10 < &DAT_00000004);
    if (piStack_14 != (int *)0x0) {
LAB_0079e8b0:
      iVar6 = FUN_007af2f0(aiStack_7c,piStack_c,3);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar10 = 3;
      goto LAB_0079e8ca;
    }
  }
LAB_0079e8e6:
  piVar8 = (int *)0x0;
  if (piStack_1c != (int *)0x0) {
    do {
      piVar5 = piStack_c;
      piVar9 = piStack_1c;
      aiStack_7c[0] = -1;
      aiStack_7c[1] = 0xffffffff;
      aiStack_7c[2] = 0xffffffff;
      aiStack_7c[3] = 0xffffffff;
      aiStack_7c
      [*(int *)(*(int *)(*(int *)((int)in_ECX + 0x14) +
                        *(int *)(*(int *)(*(int *)((int)in_ECX + 0x98) + 0x10) + (int)piVar8 * 4) *
                        4) + 0xc)] = 0;
      iVar6 = FUN_007af2f0(aiStack_7c,piVar5,piVar9);
      if (iVar6 < 0) {
        return iVar6;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 < piStack_1c);
  }
LAB_0079e93f:
  **(undefined4 **)((int)in_ECX + 0x98) = 0;
  return 0;
}


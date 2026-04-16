/*
 * Decompiled function
 * Entry address: 0x79e96a
 * Signature: undefined FUN_0079e96a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: int[9] | int[9
 * TYPE: void * | void
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0079e96a(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 auStack_128 [16];
  undefined1 auStack_e8 [16];
  int aiStack_d8 [4];
  int aiStack_c8 [4];
  int aiStack_b8 [4];
  int aiStack_a8 [4];
  int aiStack_98 [4];
  int aiStack_88 [4];
  int aiStack_78 [12];
  undefined4 uStack_48;
  int aiStack_44 [9];
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  int *piStack_c;
  int iStack_8;
  
  if (0x103 < (*(uint *)(in_ECX + 0x30) & 0xffff)) {
    return 1;
  }
  uVar7 = 0;
  uStack_1c = 0;
  uStack_48 = 0;
  aiStack_44[0] = 1;
  aiStack_44[1] = 2;
  aiStack_44[2] = 3;
  iStack_8 = in_ECX;
  if ((**(uint **)(in_ECX + 0x98) & 0xffffff) == 3) {
    do {
      iVar1 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),(&PTR_DAT_008dcf10)[uVar7],auStack_128,
                           &uStack_1c,auStack_e8,&uStack_48,3);
      if (iVar1 == 0) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 9);
    iStack_14 = 0;
    uStack_18 = 0;
    if (4 < uVar7) {
      uStack_18 = 1;
    }
    uStack_18 = (uint)(4 < uVar7);
    if (iVar1 != 0) {
      uVar7 = 0;
      do {
        iVar1 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),(&PTR_DAT_008dcf34)[uVar7],auStack_128,
                             &uStack_1c,auStack_e8,&uStack_48,3);
        if (iVar1 == 0) break;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 3);
      uStack_18 = 0;
      if (1 < uVar7) {
        uStack_18 = 1;
      }
      uStack_18 = (uint)(1 < uVar7);
      iStack_14 = 1;
      if (iVar1 != 0) goto LAB_0079e9c0;
    }
    uStack_10 = 0;
    iVar1 = *(int *)(in_ECX + 0x14);
    iStack_20 = 0xc - (int)(aiStack_44 + 3);
    do {
      iVar4 = aiStack_d8[uStack_10];
      piVar5 = *(int **)(iVar1 + iVar4 * 4);
      if (piVar5[3] != uStack_10) {
        return 1;
      }
      if (param_1 == 0) {
        if (uStack_18 == 0) {
          if (piVar5[0xb] == -1) {
            return 1;
          }
          piVar5 = *(int **)(*(int *)(iStack_8 + 0x18) + piVar5[0xb] * 4);
          if (*piVar5 != 0x25000003) {
            return 1;
          }
          iVar4 = piVar5[2];
          piStack_c = *(int **)(uStack_10 * 4 + iVar4);
          piVar5 = *(int **)(iVar1 + (int)piStack_c * 4);
          if ((*(byte *)(*(int *)(*(int *)(iStack_8 + 0x10) + *piVar5 * 4) + 5) & 1) == 0) {
            return 1;
          }
          if (piVar5[3] != uStack_10) {
            return 1;
          }
          piVar5 = aiStack_44 + uStack_10 + 3;
          piVar6 = *(int **)(iVar1 + *(int *)((0xc - (int)(aiStack_44 + 3)) + iVar4 + (int)piVar5) *
                                     4);
          if ((*(byte *)(*(int *)(*(int *)(iStack_8 + 0x10) + *piVar6 * 4) + 4) & 0x80) == 0) {
            return 1;
          }
          if (*(double *)(piVar6 + 4) != -1.0) {
            return 1;
          }
          *piVar5 = (int)piStack_c;
        }
        else {
          if ((*(byte *)(*(int *)(*(int *)(iStack_8 + 0x10) + *piVar5 * 4) + 5) & 1) == 0) {
            return 1;
          }
          piVar5 = aiStack_44 + uStack_10 + 3;
          *piVar5 = iVar4;
        }
        piVar6 = aiStack_b8 + uStack_10;
        piStack_c = (int *)*piVar5;
        if ((*piVar6 != *piVar5) || (iVar4 = aiStack_c8[uStack_10], aiStack_a8[uStack_10] != iVar4))
        {
LAB_0079ec2a:
          bVar10 = (int *)aiStack_a8[uStack_10] == piStack_c;
          goto LAB_0079ec2e;
        }
        piVar5 = aiStack_98 + uStack_10;
        iVar1 = *piVar5;
        if ((iVar1 != aiStack_88[uStack_10]) || (aiStack_a8[uStack_10] != iVar1)) goto LAB_0079ec2a;
      }
      else {
        if (piVar5[0xb] != -1) {
          return 1;
        }
        if (*piVar5 != *(int *)(iStack_8 + 0x58)) {
          return 1;
        }
        if ((uint)*(byte *)((int)piVar5 + 0x51) != uStack_10 + 1) {
          return 1;
        }
        if ((char)piVar5[0x14] != '\x05') {
          return 1;
        }
        aiStack_44[uStack_10 + 3] = iVar4;
        if (uStack_18 == 0) {
          if (piVar5[8] != 0x80000) {
            return 1;
          }
          piVar6 = aiStack_b8 + uStack_10;
          piStack_c = (int *)piVar5[9];
          if ((*piVar6 == piVar5[9]) &&
             (iVar4 = aiStack_c8[uStack_10], aiStack_a8[uStack_10] == iVar4)) {
            piVar5 = aiStack_98 + uStack_10;
            iVar1 = *piVar5;
            if ((iVar1 == aiStack_88[uStack_10]) && (aiStack_a8[uStack_10] == iVar1))
            goto LAB_0079ec48;
          }
          goto LAB_0079ec2a;
        }
        if (piVar5[8] != 0) {
          return 1;
        }
        piVar6 = aiStack_b8 + uStack_10;
        if (*piVar6 == iVar4) {
          iVar4 = aiStack_c8[uStack_10];
          if (aiStack_a8[uStack_10] == iVar4) {
            piVar5 = aiStack_98 + uStack_10;
            iVar1 = *piVar5;
            if ((iVar1 == aiStack_88[uStack_10]) && (aiStack_a8[uStack_10] == iVar1))
            goto LAB_0079ec48;
          }
        }
        bVar10 = aiStack_a8[uStack_10] == aiStack_d8[uStack_10];
LAB_0079ec2e:
        if (!bVar10) {
          return 1;
        }
        iVar4 = piVar6[-4];
        if (*piVar6 != iVar4) {
          return 1;
        }
        piVar5 = aiStack_98 + uStack_10;
        iVar1 = *piVar5;
        if (iVar1 != piVar6[0xc]) {
          return 1;
        }
        if (*piVar6 != iVar1) {
          return 1;
        }
      }
LAB_0079ec48:
      aiStack_44[uStack_10 + 6] = iVar4;
      if (((iStack_14 != 0) && (iVar1 != piVar5[8])) ||
         (iVar1 = *(int *)(iStack_8 + 0x14),
         *(uint *)(*(int *)(iVar1 + iVar4 * 4) + 0xc) != uStack_10)) {
        return 1;
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < 3);
    uVar7 = 0;
    if (uStack_1c != 0) {
      do {
        puVar8 = auStack_128 + uVar7;
        uVar7 = uVar7 + 1;
        *(undefined4 *)*puVar8 = 0;
      } while (uVar7 < uStack_1c);
    }
    pvVar2 = operator_new(0x38);
    if (pvVar2 == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_007851ab();
    }
    iVar4 = iStack_8;
    if (iVar1 == 0) {
      iStack_14 = -0x7ff8fff2;
    }
    else {
      if (param_1 == 0) {
        uVar12 = 9;
        uVar11 = 0xef000003;
      }
      else {
        uVar12 = 6;
        uVar11 = 0xee000003;
      }
      iVar3 = FUN_00785202(uVar11,uVar12,*(undefined4 *)(*(int *)(iStack_8 + 0x98) + 0xc),0);
      if (iVar3 < 0) {
        FUN_00784bd1(1);
        iStack_14 = iVar3;
      }
      else {
        iStack_14 = FUN_007854e4(*(undefined4 *)(iVar4 + 0x98));
        if (iStack_14 < 0) {
          FUN_00784bd1(1);
        }
        else {
          puVar8 = *(undefined4 **)(*(int *)(iStack_8 + 0x98) + 0x10);
          puVar9 = *(undefined4 **)(iVar1 + 0x10);
          for (uVar7 = *(uint *)(*(int *)(iStack_8 + 0x98) + 0xc) & 0x3fffffff; uVar7 != 0;
              uVar7 = uVar7 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          uVar7 = 0xc;
          piStack_c = aiStack_44;
          do {
            *(undefined4 *)((uVar7 - 0xc) + *(int *)(iVar1 + 8)) =
                 **(undefined4 **)(*(int *)(iStack_8 + 0x98) + 8);
            *(undefined4 *)(uVar7 + *(int *)(iVar1 + 8)) =
                 *(undefined4 *)((int)aiStack_44 + uVar7 + 0xc);
            if (param_1 == 0) {
              *(undefined4 *)(uVar7 + 0xc + *(int *)(iVar1 + 8)) =
                   *(undefined4 *)((int)aiStack_44 + uVar7);
            }
            uVar7 = uVar7 + 4;
          } while (uVar7 < 0x18);
          piVar5 = (int *)(iStack_8 + 0x94);
          if (*(int *)(*(int *)(iStack_8 + 0x18) + *piVar5 * 4) != 0) {
            FUN_00784bd1(1);
          }
          *(int *)(*(int *)(iStack_8 + 0x18) + *piVar5 * 4) = iVar1;
        }
      }
    }
  }
  else {
LAB_0079e9c0:
    iStack_14 = 1;
  }
  return iStack_14;
}


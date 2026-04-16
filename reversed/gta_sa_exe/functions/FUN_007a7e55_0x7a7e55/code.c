/*
 * Decompiled function
 * Entry address: 0x7a7e55
 * Signature: undefined FUN_007a7e55(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007a7d8b @ 0x7a7d8b | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * TYPE: uint | uint
 * TYPE: int[5] | int[5
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_007a7e55(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int aiStack_7c [4];
  int aiStack_6c [4];
  int aiStack_5c [4];
  int aiStack_4c [4];
  int aiStack_3c [5];
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  int *piStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  if (*(int *)in_ECX[0x26] != 0x30000002) {
    return 1;
  }
  aiStack_3c[4] = *(int *)((int *)in_ECX[0x26])[4];
  iVar7 = *(int *)(in_ECX[5] + aiStack_3c[4] * 4);
  iStack_8 = 0;
  iStack_14 = 0;
  uVar3 = *(uint *)(iVar7 + 0x38);
  puStack_20 = *(uint **)(in_ECX[6] + uVar3 * 4);
  if (((*puStack_20 & 0xff000000) == 0x24000000) &&
     (((*(uint *)(iVar7 + 0x34) <= (uint)in_ECX[0x25] || (uVar3 <= *(uint *)(iVar7 + 0x34))) &&
      (uVar3 == *(uint *)(iVar7 + 0x3c))))) {
    uStack_28 = *puStack_20 & 0xffffff;
    piStack_1c = (int *)0x0;
    if (puStack_20[1] != 0) {
      piVar6 = (int *)puStack_20[2];
      do {
        piVar2 = *(int **)(in_ECX[5] + *piVar6 * 4);
        if (in_ECX[0x18] == *piVar2) {
          if ((((uint)in_ECX[0x25] < (uint)piVar2[0xd]) && ((uint)piVar2[0xd] < (uint)piVar2[0xe]))
             || ((uint)in_ECX[0x25] < (uint)piVar2[0xb])) goto LAB_007a81ce;
        }
        piStack_1c = (int *)((int)piStack_1c + 1);
        piVar6 = piVar6 + 1;
      } while (piStack_1c < (int *)puStack_20[1]);
    }
    uStack_c = 0;
    uStack_10 = 0;
    uStack_18 = 0;
    if (uStack_28 != 0) {
      piVar2 = (int *)puStack_20[2];
      piStack_1c = piVar2 + uStack_28;
      piVar6 = aiStack_7c + uStack_28 + 3;
      iVar7 = puStack_20[4] - (int)piVar2;
      uStack_24 = uStack_28;
      do {
        uVar1 = uStack_c;
        uVar3 = uStack_18;
        if (*piVar2 == aiStack_3c[4]) {
          iVar8 = *piStack_1c;
LAB_007a7f7f:
          uStack_c = uStack_c + 1;
          aiStack_3c[uVar1] = iVar8;
          uVar3 = uStack_10;
          uStack_10 = uStack_10 + 1;
          aiStack_4c[uVar3] = *(int *)(iVar7 + (int)piVar2);
        }
        else {
          if (*piStack_1c == aiStack_3c[4]) {
            iVar8 = *piVar2;
            goto LAB_007a7f7f;
          }
          uStack_18 = uStack_18 + 1;
          aiStack_7c[uVar3] = *(int *)(iVar7 + (int)piVar2);
          aiStack_5c[uVar3] = *piVar2;
          *piVar6 = *piStack_1c;
          piVar6 = piVar6 + 1;
        }
        piStack_1c = piStack_1c + 1;
        piVar2 = piVar2 + 1;
        uStack_24 = uStack_24 - 1;
      } while (uStack_24 != 0);
    }
    uVar3 = 1;
    if (1 < uStack_c) {
      do {
        if (aiStack_3c[uVar3] != aiStack_3c[0]) goto LAB_007a81ce;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_c);
    }
    uStack_24 = *(uint *)(in_ECX[5] + aiStack_3c[0] * 4);
    if (*(uint *)(uStack_24 + 0x2c) < (uint)in_ECX[0x25]) goto LAB_007a81ce;
    uVar3 = 0;
    if (uStack_10 != 0) {
      do {
        uStack_24 = *(uint *)(in_ECX[5] + aiStack_4c[uVar3] * 4);
        if ((uint)in_ECX[0x25] < *(uint *)(uStack_24 + 0x30)) goto LAB_007a81ce;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_10);
    }
    if (uStack_18 == uStack_28) goto LAB_007a81ce;
    if (uStack_18 != 0) {
      pvVar4 = operator_new(0x38);
      if (pvVar4 == (void *)0x0) {
        iStack_14 = 0;
      }
      else {
        iStack_14 = FUN_007851ab();
      }
      if (iStack_14 == 0) {
        return -0x7ff8fff2;
      }
      iVar7 = FUN_00785202(uStack_18 & 0xffffff | 0x24000000,uStack_18 * 2,uStack_18,0);
      if ((iVar7 < 0) || (iVar7 = FUN_007854e4(), iVar7 < 0)) goto LAB_007a8318;
      uStack_28 = uStack_18 * 4;
      piVar6 = aiStack_5c;
      piVar2 = *(int **)(iStack_14 + 8);
      for (uVar3 = uStack_18 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar2 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)piVar2 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar2 = (int *)((int)piVar2 + 1);
      }
      piVar6 = aiStack_7c + 4;
      piVar2 = (int *)(*(int *)(iStack_14 + 8) + uStack_18 * 4);
      for (uVar3 = uStack_18 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar2 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)piVar2 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar2 = (int *)((int)piVar2 + 1);
      }
      piVar6 = aiStack_7c;
      piVar2 = *(int **)(iStack_14 + 0x10);
      for (uVar3 = uStack_18 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar2 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)piVar2 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar2 = (int *)((int)piVar2 + 1);
      }
    }
    pvVar4 = operator_new(0x38);
    if (pvVar4 == (void *)0x0) {
      iStack_8 = 0;
    }
    else {
      iStack_8 = FUN_007851ab();
    }
    iVar8 = iStack_8;
    if (iStack_8 != 0) {
      iVar7 = FUN_00785202(0xfa000002,6,uStack_10,0);
      if ((-1 < iVar7) && (iVar7 = FUN_007854e4(), -1 < iVar7)) {
        piVar6 = aiStack_4c;
        piVar2 = *(int **)(iVar8 + 0x10);
        for (uVar3 = uStack_10; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar2 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar2 = piVar2 + 1;
        }
        uVar3 = 0;
        do {
          *(undefined4 *)(uVar3 + *(int *)(iStack_8 + 8)) =
               *(undefined4 *)(uVar3 + *(int *)(in_ECX[0x26] + 8));
          uVar3 = uVar3 + 4;
        } while (uVar3 < 0x10);
        *(int *)(*(int *)(iStack_8 + 8) + 0x10) = aiStack_3c[0];
        *(int *)(*(int *)(iStack_8 + 8) + 0x14) = aiStack_3c[0];
        iVar7 = (**(code **)(*in_ECX + 0x24))(iStack_8);
        if ((iVar7 == 0) && (iVar7 = FUN_007a7d8b(), iVar7 == 0)) {
          if (*(int *)(in_ECX[6] + in_ECX[0x25] * 4) != 0) {
            FUN_00784bd1();
          }
          iVar7 = iStack_14;
          uVar3 = uStack_24;
          *(int *)(in_ECX[6] + in_ECX[0x25] * 4) = iStack_8;
          if (iStack_14 == 0) {
            *puStack_20 = 0;
          }
          else {
            if (*(int *)(in_ECX[6] + *(int *)(uStack_24 + 0x38) * 4) != 0) {
              FUN_00784bd1();
            }
            *(int *)(in_ECX[6] + *(int *)(uVar3 + 0x38) * 4) = iVar7;
          }
          return 0;
        }
        goto LAB_007a81ce;
      }
      goto LAB_007a830e;
    }
  }
  else {
LAB_007a81ce:
    if (in_ECX[0x4d] == -1) {
      uVar5 = FUN_00784ecf(&DAT_00879a94,0x189,1,4);
      iVar7 = FUN_00784f26(uVar5,0,0,0);
      in_ECX[0x4d] = iVar7;
      iVar7 = FUN_00784f26(uVar5,0,1,0x3ff0000000000000);
      in_ECX[0x4e] = iVar7;
    }
    if (iStack_8 != 0) {
      FUN_00784bd1();
    }
    pvVar4 = operator_new(0x38);
    if (pvVar4 == (void *)0x0) {
      iStack_8 = 0;
    }
    else {
      iStack_8 = FUN_007851ab();
    }
    if (iStack_8 != 0) {
      iVar7 = FUN_00785202(0xfa000002,6,1,0);
      if ((-1 < iVar7) && (iVar7 = FUN_007854e4(), iVar8 = iStack_8, -1 < iVar7)) {
        **(int **)(iStack_8 + 0x10) = aiStack_3c[4];
        uVar3 = 0;
        do {
          *(undefined4 *)(uVar3 + *(int *)(iStack_8 + 8)) =
               *(undefined4 *)(uVar3 + *(int *)(in_ECX[0x26] + 8));
          uVar3 = uVar3 + 4;
        } while (uVar3 < 0x10);
        *(int *)(*(int *)(iStack_8 + 8) + 0x10) = in_ECX[0x4d];
        *(int *)(*(int *)(iStack_8 + 8) + 0x14) = in_ECX[0x4d];
        iVar7 = (**(code **)(*in_ECX + 0x24))(iStack_8,0);
        if ((iVar7 == 0) && (iVar7 = FUN_007a7d8b(), iVar7 == 0)) {
          if (*(int *)(in_ECX[6] + in_ECX[0x25] * 4) != 0) {
            FUN_00784bd1();
          }
          *(int *)(in_ECX[6] + in_ECX[0x25] * 4) = iVar8;
          iVar7 = 0;
          goto LAB_007a8318;
        }
        iVar7 = 1;
      }
LAB_007a830e:
      FUN_00784bd1();
      goto LAB_007a8318;
    }
  }
  iVar7 = -0x7ff8fff2;
LAB_007a8318:
  if (iStack_14 != 0) {
    FUN_00784bd1();
  }
  return iVar7;
}


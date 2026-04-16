/*
 * Decompiled function
 * Entry address: 0x7ae7bb
 * Signature: undefined FUN_007ae7bb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ae6b5 @ 0x7ae6b5 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined4 *[4] | undefined4 *[4
 */

int FUN_007ae7bb(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,uint *param_5,
                int param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int aiStack_34 [4];
  undefined4 *apuStack_24 [4];
  uint uStack_14;
  int iStack_10;
  int *piStack_c;
  uint uStack_8;
  
  apuStack_24[0] = (undefined4 *)0x0;
  apuStack_24[1] = (undefined4 *)0x0;
  apuStack_24[2] = (undefined4 *)0x0;
  uVar9 = *param_5 & 0xffffff;
  uStack_14 = uVar9;
  apuStack_24[3] = (undefined4 *)0x0;
  piStack_c = in_ECX;
  if ((*(byte *)((int)in_ECX + 0x93) & 1) == 0) {
    uVar11 = 0;
    if (uVar9 != 0) {
      do {
        iVar4 = FUN_007ae6b5(*(undefined4 *)(param_1 + uVar11 * 4),apuStack_24 + uVar11,
                             aiStack_34 + uVar11);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar9);
    }
    uStack_8 = 0;
    if (uVar9 != 0) {
      iStack_10 = (int)apuStack_24 - (int)param_3;
      piVar5 = param_3;
      do {
        if (((*(int *)(*(int *)(in_ECX[5] +
                               *(int *)(((int)aiStack_34 - (int)param_3) + (int)piVar5) * 4) + 0x24)
              != *piVar5) || ((*(byte *)(*(int *)(in_ECX[5] + *piVar5 * 4) + 0x22) & 0xf) != 0)) ||
           (*(undefined4 **)(((int)apuStack_24 - (int)param_3) + (int)piVar5) != apuStack_24[0]))
        goto LAB_007aea8c;
        uStack_8 = uStack_8 + 1;
        piVar5 = piVar5 + 1;
      } while (uStack_8 < uVar9);
    }
    uVar11 = 0;
    if (apuStack_24[0][3] != 0) {
      do {
        uVar8 = 0;
        uStack_8 = 1;
        if (uVar9 == 0) goto LAB_007aea8c;
        do {
          if (*(int *)(apuStack_24[0][4] + uVar11 * 4) == *(int *)(param_1 + uVar8 * 4)) {
            uStack_8 = 0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar9);
        if (uStack_8 != 0) goto LAB_007aea8c;
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)apuStack_24[0][3]);
    }
  }
  else {
    uStack_8 = 0;
    if (uVar9 != 0) {
      piVar5 = param_3;
      do {
        iVar4 = *(int *)(in_ECX[5] + *(int *)((param_1 - (int)param_3) + (int)piVar5) * 4);
        if ((*(int *)(iVar4 + 0x24) != *piVar5) || ((*(uint *)(iVar4 + 0x20) & 0xf0000) != 0x10000))
        goto LAB_007aea8c;
        iVar4 = *(int *)(in_ECX[5] + *piVar5 * 4);
        uVar11 = *(uint *)(iVar4 + 0x20);
        if (((uVar11 & 0xf0000) != 0) ||
           (((uVar11 & 0x200) == 0 &&
            ((uVar11 = *(uint *)(iVar4 + 0x18), (uVar11 & 4) == 0 || ((uVar11 & 0x10) == 0))))))
        goto LAB_007aea8c;
        uStack_8 = uStack_8 + 1;
        piVar5 = piVar5 + 1;
      } while (uStack_8 < uVar9);
    }
  }
  pvVar6 = operator_new(0x38);
  if (pvVar6 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_007851ab();
  }
  if (iVar4 == 0) {
    iVar7 = -0x7ff8fff2;
  }
  else {
    iVar7 = FUN_00785202(uVar9 | 0xf1000000,uVar9 * 3,uVar9,0);
    if ((-1 < iVar7) && (iVar7 = FUN_007854e4(param_5), -1 < iVar7)) {
      puVar10 = *(undefined4 **)(param_6 + 0x10);
      puVar12 = *(undefined4 **)(iVar4 + 0x10);
      for (uVar11 = uVar9; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      piVar5 = *(int **)(iVar4 + 8);
      for (uVar11 = uVar9; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar5 = *param_3;
        param_3 = param_3 + 1;
        piVar5 = piVar5 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)piVar5 = (char)*param_3;
        param_3 = (int *)((int)param_3 + 1);
        piVar5 = (int *)((int)piVar5 + 1);
      }
      puVar10 = (undefined4 *)(*(int *)(iVar4 + 8) + uStack_14 * 8);
      for (uVar11 = uVar9; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar10 = *param_2;
        param_2 = param_2 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      puVar10 = (undefined4 *)(*(int *)(iVar4 + 8) + uVar9 * 4);
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar10 = *param_4;
        param_4 = param_4 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      iVar7 = piStack_c[5];
      piVar5 = *(int **)(iVar7 + **(int **)(iVar4 + 0x10) * 4);
      piVar1 = *(int **)(iVar7 + **(int **)(iVar4 + 8) * 4);
      piVar2 = *(int **)(iVar7 + (*(int **)(iVar4 + 8))[uStack_14 * 2] * 4);
      iVar7 = *piVar5;
      bVar3 = false;
      if (((((iVar7 == *piVar1) && (piVar5[2] == piVar1[2])) ||
           ((iVar7 == *piVar2 && (piVar5[2] == piVar2[2])))) || (iVar7 != piStack_c[0x18])) &&
         ((*(byte *)((int)piStack_c + 0x93) & 1) == 0)) {
        bVar3 = true;
      }
      iVar7 = (**(code **)(*piStack_c + 0x24))(iVar4,0);
      if ((iVar7 != 0) || (bVar3)) {
        FUN_00784bd1(1);
LAB_007aea8c:
        iVar7 = 1;
      }
      else {
        if (*(int *)(param_7 * 4 + piStack_c[6]) != 0) {
          FUN_00784bd1(1);
        }
        *(int *)(param_7 * 4 + piStack_c[6]) = iVar4;
        *param_5 = 0;
        if (apuStack_24[0] != (undefined4 *)0x0) {
          *apuStack_24[0] = 0;
        }
        iVar7 = 0;
      }
    }
  }
  return iVar7;
}


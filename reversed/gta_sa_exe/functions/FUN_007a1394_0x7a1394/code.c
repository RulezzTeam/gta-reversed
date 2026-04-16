/*
 * Decompiled function
 * Entry address: 0x7a1394
 * Signature: undefined FUN_007a1394(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007a1394 @ 0x7a1394 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: bool | bool
 */

int FUN_007a1394(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iStack_24;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  
  puVar11 = (uint *)0x0;
  uStack_14 = 0;
  if (param_2 == 0) {
LAB_007a1425:
    FUN_007899a1();
    return -0x7fffbffb;
  }
  do {
    puVar1 = *(uint **)(param_1 + uStack_14 * 4);
    if ((((puVar1 != (uint *)0x0) && ((*puVar1 & 0xff000000) != 0)) && ((*puVar1 & 0xffffff) != 0))
       && (uVar12 = puVar1[3], uVar12 != 0)) {
      piVar7 = (int *)puVar1[4];
      piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar7 * 4);
      if ((piVar6[2] == param_3) && (*piVar6 == *(int *)(in_ECX + 0x60))) {
        uStack_18 = uStack_14;
        uVar3 = 0;
        puVar11 = puVar1;
        if (uVar12 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar7 * 4) + 0xc) == 2) {
              return 0;
            }
            uVar3 = uVar3 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar3 < uVar12);
        }
      }
    }
    uStack_14 = uStack_14 + 1;
  } while (uStack_14 < param_2);
  if (puVar11 == (uint *)0x0) goto LAB_007a1425;
  uVar12 = *puVar11 & 0xffffff;
  if ((*puVar11 & 0xff000000) == 0x30000000) {
    pvVar4 = operator_new(0x38);
    if (pvVar4 == (void *)0x0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_007851ab();
    }
    if (param_2 == 0) {
      return -0x7ff8fff2;
    }
    iVar5 = FUN_00785202(*puVar11,puVar11[1],puVar11[3] + 1,0);
    if (iVar5 < 0) goto LAB_007a175d;
    piVar7 = (int *)(param_1 + uStack_18 * 4);
    iVar5 = FUN_007854e4();
    if (iVar5 < 0) goto LAB_007a175d;
    iVar5 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),param_3,2,0);
    if (iVar5 == -1) {
LAB_007a14ed:
      iVar5 = -0x7ff8fff2;
      goto LAB_007a175d;
    }
    puVar13 = (undefined4 *)puVar11[2];
    puVar14 = *(undefined4 **)(param_2 + 8);
    for (uVar12 = *(uint *)(param_2 + 4) & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar14 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    puVar13 = (undefined4 *)puVar11[4];
    puVar14 = *(undefined4 **)(param_2 + 0x10);
    for (uVar12 = puVar11[3] & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar14 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    *(int *)(*(int *)(param_2 + 0x10) + puVar11[3] * 4) = iVar5;
    if (*piVar7 != 0) {
      FUN_00784bd1();
    }
    *piVar7 = param_2;
  }
  else {
    pvVar4 = operator_new(0x38);
    if (pvVar4 == (void *)0x0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_007851ab();
    }
    if (param_2 == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = puVar11[1] / uVar12;
    iVar5 = FUN_00785202((uVar12 + 1 ^ *puVar11) & 0xffffff ^ *puVar11,puVar11[1] + uVar3,
                         puVar11[3] + 1,0);
    if (iVar5 < 0) goto LAB_007a175d;
    piVar7 = (int *)(param_1 + uStack_18 * 4);
    iVar5 = FUN_007854e4();
    if (iVar5 < 0) goto LAB_007a175d;
    uStack_1c = 0;
    if (uVar3 != 0) {
      uStack_14 = uVar12 * 4;
      iStack_10 = 0;
      iStack_c = 0;
      iVar8 = uStack_14 + 4;
      do {
        bVar2 = true;
        if (1 < uVar12) {
          piVar6 = (int *)(puVar11[2] + iStack_c);
          iVar5 = *piVar6;
          iStack_24 = uVar12 - 1;
          do {
            piVar6 = piVar6 + 1;
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar6 * 4) + 0xc) !=
                *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4) + 0xc)) {
              bVar2 = false;
            }
            iStack_24 = iStack_24 + -1;
          } while (iStack_24 != 0);
        }
        puVar13 = (undefined4 *)(puVar11[2] + iStack_c);
        puVar14 = (undefined4 *)(*(int *)(param_2 + 8) + iStack_10);
        for (uVar9 = uVar12; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        if (bVar2) {
          *(undefined4 *)(uStack_14 + *(int *)(param_2 + 8)) =
               *(undefined4 *)(iStack_c + puVar11[2]);
        }
        else {
          piVar6 = *(int **)(*(int *)(in_ECX + 0x14) +
                            *(int *)(iStack_10 + *(int *)(param_2 + 8)) * 4);
          iVar5 = piVar6[2];
          iVar10 = FUN_00784f26(*piVar6,iVar5,2,0);
          if (iVar10 == -1) goto LAB_007a14ed;
          *(int *)(uStack_14 + *(int *)(param_2 + 8)) = iVar10;
          if ((*piVar6 == *(int *)(in_ECX + 0x60)) &&
             (iVar5 = FUN_007a1394(param_1,uStack_18,iVar5), iVar5 < 0)) goto LAB_007a175d;
        }
        iVar5 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),param_3,2,0);
        if (iVar5 == -1) goto LAB_007a14ed;
        puVar13 = (undefined4 *)puVar11[4];
        puVar14 = *(undefined4 **)(param_2 + 0x10);
        for (uVar9 = puVar11[3] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
        uStack_1c = uStack_1c + 1;
        for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        *(int *)(*(int *)(param_2 + 0x10) + puVar11[3] * 4) = iVar5;
        iStack_c = iStack_c + uVar12 * 4;
        iStack_10 = iStack_10 + iVar8;
        uStack_14 = uStack_14 + iVar8;
      } while (uStack_1c < uVar3);
    }
    if (*piVar7 != 0) {
      FUN_00784bd1();
    }
    *piVar7 = param_2;
  }
  param_2 = 0;
  iVar5 = 0;
LAB_007a175d:
  if (param_2 != 0) {
    FUN_00784bd1();
    return iVar5;
  }
  return iVar5;
}


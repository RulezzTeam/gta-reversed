/*
 * Decompiled function
 * Entry address: 0x7b207b
 * Signature: undefined FUN_007b207b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: void * | void
 */

int FUN_007b207b(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint *puStack_14;
  int *piStack_10;
  uint uStack_c;
  int *piStack_8;
  
  puVar12 = (uint *)in_ECX[0x26];
  uVar10 = *puVar12 & 0xffffff;
  uStack_38 = uVar10 | 0x25000000;
  uStack_1c = uVar10;
  puStack_14 = puVar12;
  piStack_10 = in_ECX;
  uStack_c = uVar10;
  puStack_24 = (uint *)FUN_007aeeca(uStack_38,puVar12,0,2,1);
  if (puStack_24 != (uint *)0x0) {
    uStack_34 = uStack_c | 0x24000000;
    iStack_20 = FUN_007aeeca(uStack_34,puStack_24,&iStack_3c,2,1);
    if ((iStack_20 != 0) &&
       (in_ECX[0x18] == **(int **)(in_ECX[5] + **(int **)(iStack_20 + 0x10) * 4))) {
      uStack_30 = 0;
      iStack_28 = 0;
      iVar3 = uVar10 << 2;
      iVar7 = uVar10 * -4;
      iStack_2c = iVar3;
      do {
        uStack_18 = 0;
        if (uVar10 != 0) {
          piVar8 = (int *)(*(int *)(iStack_20 + 8) + iVar3);
          piVar4 = (int *)(puVar12[2] + iStack_28);
          do {
            piStack_8 = *(int **)(in_ECX[5] + *piVar4 * 4);
            piVar1 = *(int **)(in_ECX[5] + *piVar8 * 4);
            if ((((*piStack_8 != *piVar1) || (piStack_8[1] != piVar1[1])) ||
                (piStack_8[2] != piVar1[2])) ||
               ((piStack_8[3] != piVar1[3] || ((piVar1[8] ^ piStack_8[8]) != 0x80000)))) break;
            uStack_18 = uStack_18 + 1;
            piVar4 = piVar4 + 1;
            piVar8 = piVar8 + 1;
          } while (uStack_18 < uVar10);
        }
        if (uStack_18 == uVar10) {
          pvVar5 = operator_new(0x38);
          if (pvVar5 == (void *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_007851ab();
          }
          if (iVar3 == 0) {
            return -0x7ff8fff2;
          }
          iVar6 = FUN_00785202(uStack_c | 0xf1000000,uVar10 * 3,uVar10,0);
          iVar9 = iStack_20;
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_007854e4(iStack_20);
          piVar4 = piStack_10;
          if (iVar6 < 0) {
            return iVar6;
          }
          puVar11 = *(undefined4 **)(iVar9 + 0x10);
          puVar13 = *(undefined4 **)(iVar3 + 0x10);
          for (uVar10 = uVar10 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          iVar9 = uStack_1c * 4;
          puVar11 = (undefined4 *)(puStack_24[2] + iVar9);
          puVar13 = *(undefined4 **)(iVar3 + 8);
          for (uVar10 = uStack_1c & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          puVar11 = (undefined4 *)(puStack_14[2] + iStack_2c);
          puVar13 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar9);
          for (uVar10 = uStack_1c & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          puVar11 = (undefined4 *)(*(int *)(iStack_20 + 8) + iVar9);
          puVar13 = (undefined4 *)(*(int *)(iVar3 + 8) + uStack_1c * 8);
          for (uVar10 = uStack_1c & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          uStack_18 = 0;
          for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          iVar9 = piStack_10[5];
          piVar8 = *(int **)(iVar9 + **(int **)(iVar3 + 0x10) * 4);
          piVar1 = *(int **)(iVar9 + **(int **)(iVar3 + 8) * 4);
          piVar2 = *(int **)(iVar9 + (*(int **)(iVar3 + 8))[uStack_1c * 2] * 4);
          iVar9 = *piVar8;
          if (((((iVar9 == *piVar1) && (piVar8[2] == piVar1[2])) ||
               ((iVar9 == *piVar2 && (piVar8[2] == piVar2[2])))) || (iVar9 != piStack_10[0x18])) &&
             ((*(byte *)((int)piStack_10 + 0x93) & 1) == 0)) {
            uStack_18 = 1;
          }
          iVar9 = (**(code **)(*piStack_10 + 0x24))(iVar3,0);
          if ((iVar9 == 0) && (uStack_18 == 0)) {
            *puStack_14 = 0;
            *puStack_24 = 0;
            iVar9 = (**(code **)(*piVar4 + 0x34))(iVar3,iStack_3c);
            if (iVar9 == 0) {
              if ((((*(byte *)((int)piVar4 + 0x93) & 1) != 0) &&
                  ((*(byte *)((int)piVar1 + 0x21) & 2) == 0)) &&
                 (((piVar1[6] & 4U) == 0 || ((piVar1[6] & 0x10U) == 0)))) {
                FUN_00784bd1(1);
                FUN_00789a10(piVar4,*(undefined4 *)(iStack_20 + 0x34),0x125f,
                             "cannot match lerp because lerp factor is not _sat\'d");
                *puStack_14 = uStack_34;
                *puStack_24 = uStack_38;
                return 1;
              }
              if (*(int *)(iStack_3c * 4 + piVar4[6]) != 0) {
                FUN_00784bd1(1);
              }
              *(int *)(iStack_3c * 4 + piVar4[6]) = iVar3;
              return 0;
            }
            *puStack_14 = uStack_34;
            *puStack_24 = uStack_38;
            in_ECX = piStack_10;
            uVar10 = uStack_1c;
          }
          else {
            FUN_00784bd1(1);
            in_ECX = piStack_10;
            uVar10 = uStack_1c;
          }
        }
        uStack_30 = uStack_30 + 1;
        iStack_2c = iStack_2c + iVar7;
        iVar3 = uVar10 * 4;
        iStack_28 = iStack_28 + iVar3;
        puVar12 = puStack_14;
      } while (uStack_30 < 2);
    }
  }
  return 1;
}


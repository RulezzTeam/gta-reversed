/*
 * Decompiled function
 * Entry address: 0x7b23a7
 * Signature: undefined FUN_007b23a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_007b23a7(void)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iStack_1c;
  int iStack_18;
  uint *puStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_14 = (uint *)0x0;
  puVar1 = (uint *)in_ECX[0x26];
  uVar7 = *puVar1 & 0xffffff;
  uStack_8 = CONCAT13(0x24,(int3)*puVar1);
  uStack_10 = uVar7;
  puStack_c = (undefined4 *)FUN_007aeeca(uStack_8,puVar1,&iStack_1c,2,1);
  if (((puStack_c != (undefined4 *)0x0) ||
      ((puStack_14 = (uint *)FUN_007aeeca(uStack_10 | 0x11000000,puVar1,0,2,1),
       puStack_14 != (uint *)0x0 &&
       (puStack_c = (undefined4 *)FUN_007aeeca(uStack_8,puStack_14,&iStack_1c,2,1),
       puStack_c != (undefined4 *)0x0)))) &&
     (iVar4 = *(int *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),
     (*(uint *)(iVar4 + 0x20) & 0xfff7ffff) == 0)) {
    pvVar2 = operator_new(0x38);
    if (pvVar2 == (void *)0x0) {
      iStack_18 = 0;
    }
    else {
      iStack_18 = FUN_007851ab();
    }
    iVar6 = iStack_18;
    if (iStack_18 == 0) {
      return -0x7ff8fff2;
    }
    if ((puStack_14 == (uint *)0x0) && ((*(byte *)(iVar4 + 0x22) & 8) == 0)) {
      uVar3 = uStack_10 | 0xf5000000;
    }
    else {
      uVar3 = uStack_10 | 0xf6000000;
    }
    iVar4 = FUN_00785202(uVar3,uVar7 * 3,uVar7,0);
    puVar8 = puStack_c;
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar5 = FUN_007854e4(puStack_c);
    iVar4 = iStack_18;
    if (iVar5 < 0) {
      return iVar5;
    }
    puVar8 = (undefined4 *)puVar8[4];
    puVar9 = *(undefined4 **)(iVar6 + 0x10);
    for (uVar3 = uVar7; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar8 = (undefined4 *)puVar1[2];
    puVar9 = *(undefined4 **)(iStack_18 + 8);
    for (uVar3 = uVar7 * 8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar8 = (undefined4 *)(puStack_c[2] + uVar7 * 4);
    puVar9 = (undefined4 *)(*(int *)(iStack_18 + 8) + uVar7 * 8);
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    iVar6 = (**(code **)(*in_ECX + 0x24))(iStack_18,0);
    puVar8 = puStack_c;
    if (iVar6 == 0) {
      *puVar1 = 0;
      *puStack_c = 0;
      if (puStack_14 != (uint *)0x0) {
        *puStack_14 = 0;
      }
      iVar6 = (**(code **)(*in_ECX + 0x34))(iVar4,iStack_1c);
      if (iVar6 == 0) {
        if (*(int *)(iStack_1c * 4 + in_ECX[6]) != 0) {
          FUN_00784bd1(1);
        }
        *(int *)(iStack_1c * 4 + in_ECX[6]) = iVar4;
        return 0;
      }
      *puVar1 = uStack_10 | 0x25000000;
      *puVar8 = uStack_8;
      if (puStack_14 != (uint *)0x0) {
        *puStack_14 = uStack_10 | 0x11000000;
      }
    }
    FUN_00784bd1(1);
  }
  return 1;
}


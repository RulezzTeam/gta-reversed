/*
 * Decompiled function
 * Entry address: 0x7b1da3
 * Signature: undefined FUN_007b1da3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

int FUN_007b1da3(void)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_18;
  undefined4 *puStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_14 = (undefined4 *)0x0;
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar6 = *puVar1 & 0xffffff;
  uStack_8 = CONCAT13(0x12,(int3)*puVar1);
  uStack_10 = uVar6;
  puStack_c = (undefined4 *)FUN_007aeeca(uStack_8,puVar1,&iStack_18,2,1);
  if ((puStack_c != (undefined4 *)0x0) ||
     ((puStack_14 = (undefined4 *)FUN_007aeeca(uStack_10 | 0x11000000,puVar1,0,2,1),
      puStack_14 != (undefined4 *)0x0 &&
      (puStack_c = (undefined4 *)FUN_007aeeca(uStack_8,puStack_14,&iStack_18,2,1),
      puStack_c != (undefined4 *)0x0)))) {
    pvVar2 = operator_new(0x38);
    if (pvVar2 == (void *)0x0) {
      uStack_8 = 0;
    }
    else {
      uStack_8 = FUN_007851ab();
    }
    iVar5 = uStack_8;
    if (uStack_8 == 0) {
      return -0x7ff8fff2;
    }
    if (puStack_14 == (undefined4 *)0x0) {
      uVar3 = uStack_10 | 0xf3000000;
    }
    else {
      uVar3 = uStack_10 | 0xf4000000;
    }
    iVar4 = FUN_00785202(uVar3,uVar6,uVar6,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_007854e4(puStack_c);
    if (iVar4 < 0) {
      return iVar4;
    }
    puVar7 = (undefined4 *)puStack_c[4];
    puVar8 = *(undefined4 **)(iVar5 + 0x10);
    for (uVar3 = uVar6; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    puVar7 = (undefined4 *)puVar1[2];
    puVar8 = *(undefined4 **)(uStack_8 + 8);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *puVar1 = 0;
    *puStack_c = 0;
    if (puStack_14 != (undefined4 *)0x0) {
      *puStack_14 = 0;
    }
    if (*(int *)(iStack_18 * 4 + *(int *)(in_ECX + 0x18)) != 0) {
      FUN_00784bd1(1);
    }
    *(int *)(iStack_18 * 4 + *(int *)(in_ECX + 0x18)) = uStack_8;
  }
  return 1;
}


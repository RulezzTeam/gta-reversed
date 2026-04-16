/*
 * Decompiled function
 * Entry address: 0x75d530
 * Signature: undefined FUN_0075d530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008247e0 @ 0x8247e0 | (global)
 * CALLEE: FUN_00758920 @ 0x758920 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00758d30 @ 0x758d30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

undefined4 * FUN_0075d530(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x134))(*(int *)(param_1 + 4) << 2,0x10502);
  if (piVar3 == (int *)0x0) {
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000013,*(int *)(param_1 + 4) << 2);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar8 = 0;
    do {
      iVar10 = *(int *)(param_1 + 8) + iVar8;
      iVar8 = iVar8 + 0x14;
      piVar3[uVar4] = iVar10;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  FUN_008247e0(piVar3,*(undefined4 *)(param_1 + 4),4,&LAB_00759640);
  uVar4 = *(uint *)(param_1 + 4);
  iVar8 = 1;
  if (1 < uVar4) {
    iVar10 = *(int *)(*piVar3 + 8);
    uVar11 = 1;
    if (1 < uVar4) {
      do {
        if (*(int *)(piVar3[uVar11] + 8) != iVar10) {
          iVar8 = iVar8 + 1;
          iVar10 = *(int *)(piVar3[uVar11] + 8);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar4);
    }
  }
  iVar10 = (uVar4 + iVar8 * 2) * 6 + 0x10;
  puVar5 = (undefined4 *)FUN_00758920(iVar10);
  uVar4 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000013,iVar10);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  }
  *puVar5 = 0;
  *(undefined2 *)(puVar5 + 1) = 1;
  uVar1 = *(undefined2 *)(DAT_00c9b8c0 + DAT_00c97b24);
  puVar5[3] = 0;
  *(undefined2 *)((int)puVar5 + 6) = uVar1;
  puVar5[2] = *(int *)(param_1 + 4) * 3;
  *(short *)(DAT_00c9b8c0 + DAT_00c97b24) = *(short *)(DAT_00c9b8c0 + DAT_00c97b24) + 1;
  puVar6 = puVar5 + 4;
  puVar5[5] = 0;
  uVar2 = *(undefined4 *)(*piVar3 + 8);
  *puVar6 = puVar6 + iVar8 * 3;
  puVar5[6] = uVar2;
  puVar9 = puVar6 + iVar8 * 3;
  do {
    puVar7 = puVar6;
    if (*(int *)(piVar3[uVar4] + 8) != puVar6[2]) {
      puVar7 = puVar6 + 3;
      puVar6[4] = 0;
      uVar2 = *(undefined4 *)(piVar3[uVar4] + 8);
      *puVar7 = puVar9;
      puVar6[5] = uVar2;
      *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + 1;
    }
    *(undefined2 *)puVar9 = *(undefined2 *)piVar3[uVar4];
    *(undefined2 *)((int)puVar9 + 2) = *(undefined2 *)(piVar3[uVar4] + 2);
    *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(piVar3[uVar4] + 4);
    uVar4 = uVar4 + 1;
    puVar7[1] = puVar7[1] + 3;
    puVar6 = puVar7;
    puVar9 = (undefined4 *)((int)puVar9 + 6);
  } while (uVar4 < *(uint *)(param_1 + 4));
  FUN_00758d30(puVar5,&LAB_0075d730,0);
  (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
  return puVar5;
}


/*
 * Decompiled function
 * Entry address: 0x8065e0
 * Signature: undefined FUN_008065e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_008065e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  iVar1 = param_1;
  if (param_1 != param_2) {
    iVar9 = *(int *)(param_2 + 4) + -1;
    if (iVar9 < 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    }
    else {
      iVar10 = iVar9 * 0x28;
      param_1 = iVar9;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_2 + 8) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar10);
        for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc + iVar10) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10 + iVar10) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x14 + iVar10) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18 + iVar10) = 0;
        iVar9 = *(int *)(*(int *)(iVar1 + 8) + 0x24 + iVar10);
        if (iVar9 != 0) {
          uVar3 = (**(code **)(DAT_00c97b24 + 0x134))(iVar9,0x30409);
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20 + iVar10) = uVar3;
          iVar9 = *(int *)(iVar1 + 8) + iVar10;
          puVar5 = *(undefined4 **)(iVar9 + 0x20);
          if (puVar5 == (undefined4 *)0x0) {
            uStack_8 = 1;
            uStack_4 = FUN_008088d0(0x80000013,
                                    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x24 + param_1 * 0x28));
            FUN_00808820(&uStack_8);
            return 0;
          }
          uVar7 = *(uint *)(iVar9 + 0x24);
          puVar11 = *(undefined4 **)(*(int *)(param_2 + 8) + 0x20 + iVar10);
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar5 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
        iVar10 = iVar10 + -0x28;
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 4);
    }
  }
  iVar9 = *(int *)(iVar1 + 8) + *(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0x28;
  param_2 = *(int *)(param_2 + 4);
  iVar10 = param_2 + -1;
  if (-1 < iVar10) {
    iVar4 = iVar10 * 0x28;
    iVar10 = iVar10 * 0x80 + iVar9;
    do {
      *(int *)(*(int *)(iVar1 + 8) + 8 + iVar4) = iVar10;
      puVar5 = *(undefined4 **)(*(int *)(iVar2 + 8) + 8 + iVar4);
      if (puVar5 != (undefined4 *)0x0) {
        puVar11 = *(undefined4 **)(*(int *)(iVar1 + 8) + 8 + iVar4);
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      iVar10 = iVar10 + -0x80;
      iVar4 = iVar4 + -0x28;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  uVar7 = 0;
  puVar5 = (undefined4 *)(*(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0x80 + iVar9);
  if (*(int *)(iVar2 + 4) != 0) {
    iVar9 = 0;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      uVar7 = uVar7 + 1;
      *(undefined4 **)(*(int *)(iVar1 + 8) + 0x1c + iVar9) = puVar5;
      puVar5 = puVar5 + 3;
      iVar9 = iVar9 + 0x28;
    } while (uVar7 < *(uint *)(iVar2 + 4));
  }
  return 1;
}


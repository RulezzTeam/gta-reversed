/*
 * Decompiled function
 * Entry address: 0x803840
 * Signature: undefined FUN_00803840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_00803840(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iStack_8;
  undefined4 uStack_4;
  
  puVar6 = *(undefined4 **)(param_2 + 0x14);
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = *(int *)(param_2 + 0x18);
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  iStack_8 = *(int *)(param_1 + 8);
  uVar3 = *(int *)(param_2 + 0xc) << 8 | *(uint *)(param_1 + 0xc);
  if (uVar3 < 0x809) {
    if (uVar3 == 0x808) {
      return 1;
    }
    if (uVar3 == 0x404) {
      return 1;
    }
    if (uVar3 == 0x408) {
      if (iStack_8 < 1) {
        return 1;
      }
      do {
        puVar8 = puVar6;
        puVar9 = puVar7;
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        puVar6 = (undefined4 *)((int)puVar6 + *(int *)(param_2 + 0x10));
        puVar7 = (undefined4 *)((int)puVar7 + *(int *)(param_1 + 0x10));
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      return 1;
    }
    if (uVar3 != 0x420) {
LAB_00803922:
      iStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000009);
      FUN_00808820(&iStack_8);
      return 0;
    }
  }
  else if (uVar3 != 0x820) {
    if (uVar3 == 0x2020) {
      return 1;
    }
    goto LAB_00803922;
  }
  if (0 < iStack_8) {
    do {
      iVar4 = 0;
      if (0 < (int)uVar1) {
        do {
          iVar5 = iVar4 + 1;
          puVar7[iVar4] = *(undefined4 *)(iVar2 + (uint)*(byte *)(iVar4 + (int)puVar6) * 4);
          iVar4 = iVar5;
        } while (iVar5 < (int)uVar1);
      }
      puVar6 = (undefined4 *)((int)puVar6 + *(int *)(param_2 + 0x10));
      puVar7 = (undefined4 *)((int)puVar7 + *(int *)(param_1 + 0x10));
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return 1;
}


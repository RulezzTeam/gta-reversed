/*
 * Decompiled function
 * Entry address: 0x803950
 * Signature: undefined FUN_00803950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00803950(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = param_1;
  uVar4 = param_2[3];
  if (param_1[3] == uVar4) {
    if ((((undefined4 *)param_1[6] != (undefined4 *)0x0) &&
        ((undefined4 *)param_2[6] != (undefined4 *)0x0)) && ((int)uVar4 < 9)) {
      puVar9 = (undefined4 *)param_2[6];
      puVar8 = (undefined4 *)param_1[6];
      for (uVar4 = 1 << ((byte)uVar4 & 0x1f) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    puVar1 = param_1 + 2;
    puVar9 = (undefined4 *)param_2[5];
    uVar4 = ((int)(param_1[3] + 7) >> 3) * param_1[1];
    puVar8 = (undefined4 *)param_1[5];
    param_1 = (uint *)0x0;
    if (0 < (int)*puVar1) {
      do {
        puVar10 = puVar9;
        puVar11 = puVar8;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        puVar8 = (undefined4 *)((int)puVar8 + puVar3[4]);
        puVar9 = (undefined4 *)((int)puVar9 + param_2[4]);
        param_1 = (uint *)((int)param_1 + 1);
      } while ((int)param_1 < (int)puVar3[2]);
    }
    goto LAB_00803b0a;
  }
  uVar6 = param_2[6];
  uVar2 = param_1[1];
  puVar9 = (undefined4 *)param_2[5];
  puVar8 = (undefined4 *)param_1[5];
  uVar4 = uVar4 << 8 | param_1[3];
  if (uVar4 < 0x809) {
    if ((uVar4 == 0x808) || (uVar4 == 0x404)) goto LAB_00803b0a;
    if (uVar4 == 0x408) {
      param_1 = (uint *)param_1[2];
      if (0 < (int)param_1) {
        do {
          puVar10 = puVar9;
          puVar11 = puVar8;
          for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          puVar9 = (undefined4 *)((int)puVar9 + param_2[4]);
          puVar8 = (undefined4 *)((int)puVar8 + puVar3[4]);
          param_1 = (uint *)((int)param_1 - 1);
        } while (param_1 != (uint *)0x0);
      }
      goto LAB_00803b0a;
    }
    if (uVar4 != 0x420) goto LAB_00803ae5;
  }
  else if (uVar4 != 0x820) {
    if (uVar4 == 0x2020) goto LAB_00803b0a;
LAB_00803ae5:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000009);
    FUN_00808820(&uStack_8);
    puVar3 = (uint *)0x0;
    goto LAB_00803b0a;
  }
  param_1 = (uint *)param_1[2];
  if (0 < (int)param_1) {
    do {
      iVar5 = 0;
      if (0 < (int)uVar2) {
        do {
          iVar7 = iVar5 + 1;
          puVar8[iVar5] = *(undefined4 *)(uVar6 + (uint)*(byte *)(iVar5 + (int)puVar9) * 4);
          iVar5 = iVar7;
        } while (iVar7 < (int)uVar2);
      }
      puVar9 = (undefined4 *)((int)puVar9 + param_2[4]);
      puVar8 = (undefined4 *)((int)puVar8 + puVar3[4]);
      param_1 = (uint *)((int)param_1 - 1);
    } while (param_1 != (uint *)0x0);
  }
LAB_00803b0a:
  uVar4 = *puVar3;
  *puVar3 = uVar4 & 0xfffffffd;
  *puVar3 = *param_2 & 2 | uVar4 & 0xfffffffd;
  return;
}


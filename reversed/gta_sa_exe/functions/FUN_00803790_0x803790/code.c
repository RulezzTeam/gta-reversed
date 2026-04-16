/*
 * Decompiled function
 * Entry address: 0x803790
 * Signature: undefined FUN_00803790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00803790(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar2 = param_1;
  if (((*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) &&
      (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0)) && (*(int *)(param_2 + 0xc) < 9)) {
    puVar7 = *(undefined4 **)(param_2 + 0x18);
    puVar6 = *(undefined4 **)(param_1 + 0x18);
    for (uVar3 = 1 << ((byte)*(int *)(param_2 + 0xc) & 0x1f) & 0x3fffffff; uVar3 != 0;
        uVar3 = uVar3 - 1) {
      *puVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  piVar1 = (int *)(param_1 + 8);
  puVar7 = *(undefined4 **)(param_2 + 0x14);
  uVar3 = (*(int *)(param_1 + 0xc) + 7 >> 3) * *(int *)(param_1 + 4);
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  param_1 = 0;
  if (0 < *piVar1) {
    do {
      puVar8 = puVar7;
      puVar9 = puVar6;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar6 = (undefined4 *)((int)puVar6 + *(int *)(iVar2 + 0x10));
      puVar7 = (undefined4 *)((int)puVar7 + *(int *)(param_2 + 0x10));
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar2 + 8));
  }
  return 1;
}


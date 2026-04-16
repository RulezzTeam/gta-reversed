/*
 * Decompiled function
 * Entry address: 0x7c7190
 * Signature: undefined FUN_007c7190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4
FUN_007c7190(int *param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  uVar6 = param_2 * 0x40 + param_4 * 0x14 + 0xf + param_3;
  puVar1 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(uVar6,0x30116);
  uVar2 = 0;
  param_1[0xf] = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    puVar1 = (undefined4 *)param_1[0xf];
    *param_1 = param_2;
    param_1[1] = param_3;
    uVar6 = (uint)((int)puVar1 + param_3 + 0xf) & 0xfffffff0;
    param_1[3] = uVar6;
    iVar3 = uVar6 + param_2 * 0x40;
    param_1[5] = iVar3;
    param_1[2] = (int)puVar1;
    param_1[6] = iVar3 + param_4 * 4;
    if ((param_5 != (undefined4 *)0x0) && (param_3 != 0)) {
      for (uVar6 = param_3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar1 = *param_5;
        param_5 = param_5 + 1;
        puVar1 = puVar1 + 1;
      }
      for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
        *(undefined1 *)puVar1 = *(undefined1 *)param_5;
        param_5 = (undefined4 *)((int)param_5 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
    }
    if ((param_8 != 0) && (iVar3 = *param_1, iVar3 != 0)) {
      iVar4 = iVar3 << 6;
      do {
        iVar4 = iVar4 + -0x40;
        iVar3 = iVar3 + -1;
        puVar1 = (undefined4 *)(iVar4 + param_8);
        puVar8 = (undefined4 *)(param_1[3] + iVar4);
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar8 = puVar8 + 1;
        }
      } while (iVar3 != 0);
    }
    if (param_7 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[5];
      for (uVar6 = param_4 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar1 = *param_7;
        param_7 = param_7 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)param_7;
        param_7 = (undefined4 *)((int)param_7 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[6];
      for (uVar6 = (param_4 << 4) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar1 = *param_6;
        param_6 = param_6 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)param_6;
        param_6 = (undefined4 *)((int)param_6 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


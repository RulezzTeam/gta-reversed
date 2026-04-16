/*
 * Decompiled function
 * Entry address: 0x7dffb0
 * Signature: undefined FUN_007dffb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007dff00 @ 0x7dff00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007dffb0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) ||
     (puVar1 = (undefined4 *)param_2[7], puVar1 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  puVar3 = param_1;
  for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)(*(code *)param_1[8])(param_1[10],1,0x16b8);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xfffffffc;
  }
  param_1[7] = puVar3;
  puVar8 = puVar1;
  puVar9 = puVar3;
  for (iVar5 = 0x5ae; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  *puVar3 = param_1;
  uVar4 = (*(code *)param_1[8])(param_1[10],puVar3[9],2);
  puVar3[0xc] = uVar4;
  uVar4 = (*(code *)param_1[8])(param_1[10],puVar3[9],2);
  puVar3[0xe] = uVar4;
  uVar4 = (*(code *)param_1[8])(param_1[10],puVar3[0x11],2);
  puVar3[0xf] = uVar4;
  iVar5 = (*(code *)param_1[8])(param_1[10],puVar3[0x5a5],4);
  puVar3[2] = iVar5;
  if ((((undefined4 *)puVar3[0xc] != (undefined4 *)0x0) && (puVar3[0xe] != 0)) &&
     ((puVar3[0xf] != 0 && (iVar5 != 0)))) {
    iVar2 = puVar3[9];
    puVar8 = (undefined4 *)puVar1[0xc];
    puVar9 = (undefined4 *)puVar3[0xc];
    for (uVar6 = (uint)(iVar2 * 2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = iVar2 * 2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    iVar2 = puVar3[9];
    puVar8 = (undefined4 *)puVar1[0xe];
    puVar9 = (undefined4 *)puVar3[0xe];
    for (uVar6 = (uint)(iVar2 * 2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = iVar2 * 2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    iVar2 = puVar3[0x11];
    puVar8 = (undefined4 *)puVar1[0xf];
    puVar9 = (undefined4 *)puVar3[0xf];
    for (uVar6 = (uint)(iVar2 * 2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = iVar2 * 2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    uVar6 = puVar3[3];
    puVar8 = (undefined4 *)puVar1[2];
    puVar9 = (undefined4 *)puVar3[2];
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar3[4] = (puVar1[4] - puVar1[2]) + puVar3[2];
    uVar6 = puVar3[0x5a5];
    puVar3[0x5a7] = iVar5 + (uVar6 & 0xfffffffe);
    puVar3[0x5a4] = uVar6 + puVar3[2] + uVar6 * 2;
    puVar3[0x2c4] = puVar3 + 0x23;
    puVar3[0x2c7] = puVar3 + 0x260;
    puVar3[0x2ca] = puVar3 + 0x29d;
    return 0;
  }
  FUN_007dff00(param_1);
  return 0xfffffffc;
}


/*
 * Decompiled function
 * Entry address: 0x7c75b0
 * Signature: undefined FUN_007c75b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007c70c0 @ 0x7c70c0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int * FUN_007c75b0(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uStack_104;
  undefined4 auStack_100 [64];
  
  uStack_104 = 0;
  piVar1 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c978b8,0x30116);
  piVar6 = piVar1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  uVar8 = 0;
  piVar1[4] = 1;
  if (param_1 != 0) {
    do {
      uVar2 = piVar1[4];
      if (uVar2 < 4) {
        piVar6 = param_3 + uVar2 + uVar8 * 4;
        do {
          if (*piVar6 == 0) break;
          iVar5 = piVar1[4];
          piVar1[4] = iVar5 + 1;
          if (iVar5 + 1 == 4) goto LAB_007c7633;
          uVar2 = uVar2 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar2 < 4);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_1);
  }
LAB_007c7633:
  FUN_007c70c0(piVar1,param_4,param_3,auStack_100,&uStack_104,param_1);
  uVar8 = uStack_104;
  uStack_104 = param_2 * 0x40 + param_1 * 0x14 + 0xf + uStack_104;
  puVar3 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(uStack_104,0x30116);
  piVar1[0xf] = (int)puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    for (uVar2 = uStack_104 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uStack_104 = uStack_104 & 3; uStack_104 != 0; uStack_104 = uStack_104 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    puVar3 = (undefined4 *)piVar1[0xf];
    *piVar1 = param_2;
    piVar1[1] = uVar8;
    uVar2 = (uint)((int)puVar3 + uVar8 + 0xf) & 0xfffffff0;
    piVar1[3] = uVar2;
    iVar5 = uVar2 + param_2 * 0x40;
    piVar1[5] = iVar5;
    piVar1[6] = iVar5 + param_1 * 4;
    piVar1[2] = (int)puVar3;
    if ((&stack0x00000000 != (undefined1 *)0x100) && (uVar8 != 0)) {
      puVar9 = auStack_100;
      for (uVar2 = uVar8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar3 = puVar3 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    if ((param_5 != 0) && (iVar5 = *piVar1, iVar5 != 0)) {
      iVar4 = iVar5 << 6;
      do {
        iVar4 = iVar4 + -0x40;
        iVar5 = iVar5 + -1;
        puVar3 = (undefined4 *)(iVar4 + param_5);
        puVar9 = (undefined4 *)(piVar1[3] + iVar4);
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar9 = puVar9 + 1;
        }
      } while (iVar5 != 0);
    }
    if (param_4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)piVar1[5];
      for (uVar8 = param_1 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar3 = *param_4;
        param_4 = param_4 + 1;
        puVar3 = puVar3 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)piVar1[6];
      for (uVar8 = (param_1 << 4) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar3 = *param_3;
        param_3 = param_3 + 1;
        puVar3 = puVar3 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    return piVar1;
  }
  (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c978b8,piVar1);
  return (int *)0x0;
}


/*
 * Decompiled function
 * Entry address: 0x5cebcb
 * Signature: undefined FUN_005cebcb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf800 @ 0x5cf800 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

int FUN_005cebcb(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint unaff_EBX;
  int iVar5;
  uint uVar6;
  bool in_CF;
  bool in_ZF;
  
  iVar1 = param_2[1];
  if (!in_CF && !in_ZF) {
    *(undefined4 *)(*param_2 + 0x14) = 0x36;
    *(undefined4 *)(*param_2 + 0x18) = 1;
    (**(code **)*param_2)(param_2);
  }
  if ((unaff_EBX & 7) != 0) {
    unaff_EBX = unaff_EBX + (8 - (unaff_EBX & 7));
    param_4 = unaff_EBX;
  }
  if ((param_3 < 0) || (1 < param_3)) {
    *(undefined4 *)(*param_2 + 0x14) = 0xe;
    *(int *)(*param_2 + 0x18) = param_3;
    (**(code **)*param_2)(param_2);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x34 + param_3 * 4);
  puVar2 = (undefined4 *)0x0;
  while (puVar4 = puVar3, puVar4 != (undefined4 *)0x0) {
    if (unaff_EBX <= (uint)puVar4[2]) goto LAB_005cecf0;
    puVar2 = puVar4;
    puVar3 = (undefined4 *)*puVar4;
  }
  iVar5 = unaff_EBX + 0x10;
  if (puVar2 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(&DAT_0086b7f8 + param_3 * 4);
  }
  else {
    uVar6 = *(uint *)(&DAT_0086b800 + param_3 * 4);
  }
  if (1000000000U - iVar5 < uVar6) {
    uVar6 = 1000000000U - iVar5;
  }
  puVar4 = (undefined4 *)FUN_005cf800(param_2,uVar6 + iVar5);
  while (puVar4 == (undefined4 *)0x0) {
    uVar6 = uVar6 >> 1;
    if (uVar6 < 0x32) {
      *(undefined4 *)(*param_2 + 0x14) = 0x36;
      *(undefined4 *)(*param_2 + 0x18) = 2;
      (**(code **)*param_2)(param_2);
    }
    puVar4 = (undefined4 *)FUN_005cf800(param_2,uVar6 + iVar5);
  }
  *(uint *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + uVar6 + iVar5;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = uVar6 + param_4;
  unaff_EBX = param_4;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar1 + 0x34 + param_3 * 4) = puVar4;
  }
  else {
    *puVar2 = puVar4;
  }
LAB_005cecf0:
  iVar1 = puVar4[1];
  puVar4[1] = iVar1 + unaff_EBX;
  puVar4[2] = puVar4[2] - unaff_EBX;
  return iVar1 + 0x10 + (int)puVar4;
}


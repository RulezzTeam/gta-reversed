/*
 * Decompiled function
 * Entry address: 0x7f25a0
 * Signature: undefined FUN_007f25a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint[16] | uint[16
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint * FUN_007f25a0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint auStack_40 [16];
  
  if (param_3 == 0) {
    puVar4 = param_1;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    return param_1;
  }
  if (param_3 == 1) {
    uVar3 = param_2[3];
    uVar6 = param_1[3];
    uVar1 = *(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & 0x20000;
    if ((uVar3 & uVar1) != 0) {
      puVar4 = param_1;
      puVar5 = auStack_40;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = auStack_40;
      puVar5 = param_1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      return param_1;
    }
    puVar4 = param_2;
    puVar5 = param_1;
    if ((uVar6 & uVar1) != 0) {
      puVar4 = auStack_40;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar4 = auStack_40;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      return param_1;
    }
  }
  else {
    if (param_3 != 2) {
      uStack_48 = 1;
      uStack_44 = FUN_008088d0(0x80000003,s_Invalid_combination_type_008e21fc);
      FUN_00808820(&uStack_48);
      return (uint *)0x0;
    }
    uVar3 = param_1[3];
    uVar6 = param_2[3];
    uVar1 = *(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & 0x20000;
    if ((uVar3 & uVar1) != 0) {
      puVar4 = auStack_40;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar4 = auStack_40;
      puVar5 = param_1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      return param_1;
    }
    puVar4 = param_1;
    puVar5 = param_2;
    if ((uVar6 & uVar1) != 0) {
      puVar5 = auStack_40;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = auStack_40;
      puVar5 = param_1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      return param_1;
    }
  }
  (**(code **)(DAT_00c979bc + 8 + DAT_00c97b24))(auStack_40,puVar4,puVar5);
  auStack_40[3] = uVar6 & uVar3;
  puVar4 = auStack_40;
  puVar5 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return param_1;
}


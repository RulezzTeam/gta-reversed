/*
 * Decompiled function
 * Entry address: 0x7f18b0
 * Signature: undefined FUN_007f18b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 * FUN_007f18b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = param_2[3];
  uVar2 = param_3[3];
  uVar3 = *(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & 0x20000;
  if ((uVar1 & uVar3) != 0) {
    puVar5 = param_1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    return param_1;
  }
  if ((uVar2 & uVar3) != 0) {
    puVar5 = param_1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    return param_1;
  }
  (**(code **)(DAT_00c979bc + 8 + DAT_00c97b24))(param_1,param_2,param_3);
  param_1[3] = uVar2 & uVar1;
  return param_1;
}


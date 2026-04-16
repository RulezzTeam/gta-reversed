/*
 * Decompiled function
 * Entry address: 0x7f5500
 * Signature: undefined FUN_007f5500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint * | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007f5500(uint param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  for (puVar3 = DAT_00c97b7c; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[3]) {
    if (param_1 == *puVar3) goto LAB_007f5552;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c97b80,0x30411);
  *puVar3 = param_1;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = (uint)DAT_00c97b7c;
  DAT_00c97b7c = puVar3;
LAB_007f5552:
  for (piVar4 = (int *)puVar3[1]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[3]) {
    if (param_2 <= (uint)piVar4[1]) goto LAB_007f5627;
  }
  piVar4 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c97b84,0x30411);
  *piVar4 = 0;
  param_1 = ((DAT_008e2414 + -1 + param_1) / param_1) * param_1;
  piVar4[1] = param_1;
  if (param_1 <= param_2) {
    piVar4[1] = param_2;
  }
  iVar5 = (**(code **)(*DAT_00c97c28 + 0x68))(DAT_00c97c28,piVar4[1],8,0,1,piVar4 + 2,0);
  if (iVar5 != 0) {
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b84,piVar4);
    return 0;
  }
  uVar1 = puVar3[1];
  piVar4[4] = 0;
  piVar4[3] = uVar1;
  if (puVar3[1] != 0) {
    *(int **)(puVar3[1] + 0x10) = piVar4;
  }
  puVar3[1] = (uint)piVar4;
  piVar6 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c97b88,0x30411);
  *piVar6 = piVar4[2];
  piVar6[1] = puVar3[2];
  puVar3[2] = (uint)piVar6;
LAB_007f5627:
  *param_3 = piVar4[2];
  iVar5 = *piVar4;
  *param_4 = iVar5;
  iVar2 = *piVar4;
  iVar5 = iVar5 + param_2;
  *piVar4 = iVar5;
  iVar5 = piVar4[1] + (iVar2 - iVar5);
  piVar4[1] = iVar5;
  if (iVar5 == 0) {
    if (piVar4[4] != 0) {
      *(int *)(piVar4[4] + 0xc) = piVar4[3];
    }
    if (piVar4[3] != 0) {
      *(int *)(piVar4[3] + 0x10) = piVar4[4];
    }
    if ((int *)puVar3[1] == piVar4) {
      puVar3[1] = piVar4[3];
    }
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b84,piVar4);
  }
  return 1;
}


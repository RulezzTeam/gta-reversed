/*
 * Decompiled function
 * Entry address: 0x7c4c30
 * Signature: undefined FUN_007c4c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007cd520 @ 0x7cd520 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint * FUN_007c4c30(uint param_1,undefined4 *param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (uint *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c9b8cc,0x3011e);
  uVar2 = FUN_007cd520(param_1,param_5);
  puVar1[8] = uVar2;
  *puVar1 = param_4;
  puVar1[1] = param_1;
  puVar1[5] = 0;
  if ((param_4 & 2) == 0) {
    uVar2 = (**(code **)(DAT_00c97b24 + 0x134))(param_1 * 0x40 + 0xf,0x3011e);
    puVar1[3] = uVar2;
    puVar1[2] = uVar2 + 0xf & 0xfffffff0;
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  uVar2 = (**(code **)(DAT_00c97b24 + 0x134))(param_1 << 4,0x3011e);
  iVar4 = 0;
  puVar1[4] = uVar2;
  if (0 < (int)param_1) {
    iVar3 = 0;
    puVar5 = param_2;
    do {
      *(undefined4 *)(iVar3 + 0xc + puVar1[4]) = 0;
      if (param_3 != 0) {
        *(undefined4 *)(iVar3 + puVar1[4]) = *(undefined4 *)((param_3 - (int)param_2) + (int)puVar5)
        ;
      }
      *(int *)(iVar3 + 4 + puVar1[4]) = iVar4;
      if (param_2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + 8 + puVar1[4]) = *puVar5;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 < (int)param_1);
  }
  puVar1[6] = (uint)puVar1;
  return puVar1;
}


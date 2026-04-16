/*
 * Decompiled function
 * Entry address: 0x7ecb30
 * Signature: undefined FUN_007ecb30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_007ecb30(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  switch(*param_1) {
  case 1:
  case 2:
    uVar2 = (**(code **)(DAT_00c97b24 + 0xd4))(param_2,1,param_3,param_1[3]);
    if (uVar2 == param_3) {
      return param_1;
    }
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x8000001c);
    break;
  case 3:
    if (param_1[5] == 0) {
      iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(0x200,0x30404);
      param_1[5] = iVar1;
      if (iVar1 == 0) {
        uStack_8 = 1;
        uStack_4 = FUN_008088d0(0x80000013,0x200);
        FUN_00808820(&uStack_8);
        return (undefined4 *)0x0;
      }
      param_1[4] = 0x200;
    }
    iVar1 = param_1[4];
    if ((uint)(iVar1 - param_1[3]) < param_3) {
      iVar3 = iVar1 + 0x200;
      if (0x1ff < param_3) {
        iVar3 = iVar1 + param_3;
      }
      iVar1 = (**(code **)(DAT_00c97b24 + 0x13c))(param_1[5],iVar3,&LAB_01030404);
      if (iVar1 == 0) {
        uStack_8 = 1;
        uStack_4 = FUN_008088d0(0x80000013,iVar3 - param_1[4]);
        FUN_00808820(&uStack_8);
        return (undefined4 *)0x0;
      }
      param_1[5] = iVar1;
      param_1[4] = iVar3;
    }
    puVar4 = (undefined4 *)(param_1[5] + param_1[3]);
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    param_1[3] = param_1[3] + param_3;
    return param_1;
  case 4:
    iVar1 = (*(code *)param_1[5])(param_1[7],param_2,param_3);
    return (undefined4 *)(-(uint)(iVar1 != 0) & (uint)param_1);
  default:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0xe);
  }
  FUN_00808820(&uStack_8);
  return (undefined4 *)0x0;
}


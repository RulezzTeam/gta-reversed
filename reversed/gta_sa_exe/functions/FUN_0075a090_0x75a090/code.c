/*
 * Decompiled function
 * Entry address: 0x75a090
 * Signature: undefined FUN_0075a090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: FUN_0075a1b0 @ 0x75a1b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

int FUN_0075a090(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(param_1 * 4,0x30502);
  uVar2 = FUN_00801980(0x24,param_1,4,0x30502);
  *param_2 = uVar2;
  uVar2 = FUN_00801980(0x10,(param_1 >> 1) + 1,4,0x30502);
  uVar5 = 0;
  param_2[1] = uVar2;
  if (param_1 != 0) {
    puVar4 = (undefined2 *)(param_4 + 4);
    do {
      iVar3 = (**(code **)(DAT_00c97b24 + 0x144))(*param_2,0x30502);
      *(int *)(iVar1 + uVar5 * 4) = iVar3;
      *(undefined1 *)(iVar3 + 0x20) = 0;
      **(uint **)(iVar1 + uVar5 * 4) = uVar5;
      *(undefined4 *)(*(int *)(iVar1 + uVar5 * 4) + 0x14) = 0;
      iVar3 = *(int *)(iVar1 + uVar5 * 4);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(*(int *)(iVar1 + uVar5 * 4) + 0x18) = 0;
      uVar2 = FUN_0075a1b0(param_2[1],param_3,puVar4[-2],
                           CONCAT22((short)((uint)iVar3 >> 0x10),puVar4[-1]),uVar5,iVar1);
      *(undefined4 *)(*(int *)(iVar1 + uVar5 * 4) + 4) = uVar2;
      uVar2 = FUN_0075a1b0(param_2[1],param_3,puVar4[-1],CONCAT22(extraout_var,*puVar4),uVar5,iVar1)
      ;
      *(undefined4 *)(*(int *)(iVar1 + uVar5 * 4) + 8) = uVar2;
      uVar2 = FUN_0075a1b0(param_2[1],param_3,*puVar4,CONCAT22(extraout_var_00,puVar4[-2]),uVar5,
                           iVar1);
      iVar3 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 10;
      *(undefined4 *)(*(int *)(iVar1 + iVar3) + 0xc) = uVar2;
    } while (uVar5 < param_1);
  }
  return iVar1;
}


/*
 * Decompiled function
 * Entry address: 0x74e350
 * Signature: undefined FUN_0074e350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0074e350(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1[1] < param_1[2]) {
    *(int *)(*param_1 + param_1[1] * 4) = param_2;
    *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) + 1;
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    return iVar1;
  }
  iVar1 = param_1[2] * 4 + 0x50;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(DAT_00c97b24 + 0x134))(iVar1,&DAT_01030008);
  }
  else {
    iVar2 = (**(code **)(DAT_00c97b24 + 0x13c))(*param_1);
  }
  if (iVar2 == 0) {
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000013,iVar1);
    FUN_00808820(&uStack_8);
    return -1;
  }
  *param_1 = iVar2;
  param_1[2] = param_1[2] + 0x14;
  *(int *)(iVar2 + param_1[1] * 4) = param_2;
  *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) + 1;
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  return iVar1;
}


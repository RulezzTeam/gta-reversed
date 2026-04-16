/*
 * Decompiled function
 * Entry address: 0x7ecd00
 * Signature: undefined FUN_007ecd00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_007ecd00(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    return param_1;
  }
  switch(*param_1) {
  case 1:
  case 2:
    break;
  case 3:
    if ((uint)(param_2 + param_1[3]) <= (uint)param_1[4]) {
      param_1[3] = param_2 + param_1[3];
      return param_1;
    }
    param_1[3] = param_1[4];
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(5);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  case 4:
    iVar2 = (*(code *)param_1[6])(param_1[7],param_2);
    return (undefined4 *)(-(uint)(iVar2 != 0) & (uint)param_1);
  default:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0xe);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  }
  uVar1 = param_1[3];
  iVar2 = (**(code **)(DAT_00c97b24 + 0xe4))(uVar1,param_2,1);
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = (**(code **)(DAT_00c97b24 + 0xe0))(uVar1);
  if (iVar2 != 0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(5);
    FUN_00808820(&uStack_8);
  }
  return (undefined4 *)0x0;
}


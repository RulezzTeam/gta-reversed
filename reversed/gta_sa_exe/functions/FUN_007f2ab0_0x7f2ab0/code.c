/*
 * Decompiled function
 * Entry address: 0x7f2ab0
 * Signature: undefined FUN_007f2ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

uint FUN_007f2ab0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (**(code **)(param_1 + 4))(param_2,param_3,param_4,param_5);
  if (uVar1 != 0) {
    return uVar1;
  }
  switch(param_2) {
  case 0xd:
    *param_3 = 1;
    return 1;
  case 0xe:
    uVar1 = (uint)(param_5 == 0);
    if (uVar1 == 0) goto switchD_007f2ae7_default;
    (**(code **)(DAT_00c97b24 + 0xf8))(param_3,s_Only_rendering_sub_system_008e23b0);
    break;
  case 0xf:
    *param_3 = 0;
    return 1;
  case 0x10:
    uVar1 = (uint)(param_5 == 0);
    break;
  case 0x11:
  case 0x12:
    return 1;
  default:
    goto switchD_007f2ae7_default;
  }
  if (uVar1 != 0) {
    return uVar1;
  }
switchD_007f2ae7_default:
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(0x18,param_2);
  FUN_00808820(&uStack_8);
  return 0;
}


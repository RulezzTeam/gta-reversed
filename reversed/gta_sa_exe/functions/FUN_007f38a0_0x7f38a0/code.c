/*
 * Decompiled function
 * Entry address: 0x7f38a0
 * Signature: undefined FUN_007f38a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007f38a0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(DAT_00c97b24 + 0xfc))(param_1 + 0x10,param_2,0x20);
  uVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_2);
  if (0x1f < uVar1) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x8000001e,param_2,0x20,0x1f,(int)*(char *)(param_2 + 0x1f));
    FUN_00808820(&uStack_8);
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  return param_1;
}


/*
 * Decompiled function
 * Entry address: 0x758c00
 * Signature: undefined FUN_00758c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint * FUN_00758c00(uint *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                   undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                   undefined2 param_9)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = param_1[1];
  if (*param_1 <= uVar2) {
    if (uVar2 == 0) {
      uVar1 = (**(code **)(DAT_00c97b24 + 0x134))(0x14,&DAT_01030502);
    }
    else {
      uVar1 = (**(code **)(DAT_00c97b24 + 0x13c))(param_1[2]);
    }
    if (uVar1 == 0) {
      uStack_8 = 2;
      uStack_4 = FUN_008088d0(0x80000013,(uVar2 * 5 + 5) * 4);
      FUN_00808820(&uStack_8);
      return (uint *)0x0;
    }
    param_1[2] = uVar1;
    uVar2 = param_1[1];
    *param_1 = uVar2 + 1;
  }
  *(undefined4 *)(param_1[2] + 8 + uVar2 * 0x14) = param_2;
  *(undefined2 *)(param_1[2] + param_1[1] * 0x14) = param_3;
  *(undefined2 *)(param_1[2] + 2 + param_1[1] * 0x14) = param_4;
  *(undefined2 *)(param_1[2] + 4 + param_1[1] * 0x14) = param_5;
  *(undefined2 *)(param_1[2] + 0xc + param_1[1] * 0x14) = param_6;
  *(undefined2 *)(param_1[2] + 0xe + param_1[1] * 0x14) = param_7;
  *(undefined2 *)(param_1[2] + 0x10 + param_1[1] * 0x14) = param_8;
  *(undefined2 *)(param_1[2] + 0x12 + param_1[1] * 0x14) = param_9;
  param_1[1] = param_1[1] + 1;
  return param_1;
}


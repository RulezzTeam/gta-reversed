/*
 * Decompiled function
 * Entry address: 0x7ec810
 * Signature: undefined FUN_007ec810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 *
FUN_007ec810(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[8] = param_2;
  switch(param_3) {
  case 1:
    iVar1 = (**(code **)(DAT_00c97b24 + 0xec))(param_5);
    if (iVar1 == -1) {
      return (undefined4 *)0x0;
    }
    param_1[3] = param_5;
    return param_1;
  case 2:
    if (param_4 == 1) {
      iVar1 = (**(code **)(DAT_00c97b24 + 200))(param_5,&DAT_008e2220);
    }
    else if (param_4 == 2) {
      iVar1 = (**(code **)(DAT_00c97b24 + 200))(param_5,&DAT_008e2224);
    }
    else {
      if (param_4 != 3) {
        uStack_10 = 1;
        uStack_c = FUN_008088d0(0xd);
        FUN_00808820(&uStack_10);
        goto LAB_007ec8a4;
      }
      iVar1 = (**(code **)(DAT_00c97b24 + 200))(param_5,&DAT_008e2228);
    }
    if (iVar1 != 0) {
      param_1[3] = iVar1;
      return param_1;
    }
LAB_007ec8a4:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000002,param_5);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  case 3:
    if (param_4 == 1) {
      param_1[3] = 0;
      param_1[4] = param_5[1];
      param_1[5] = *param_5;
      return param_1;
    }
    if (param_4 == 2) {
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      return param_1;
    }
    if (param_4 == 3) {
      param_1[3] = param_5[1];
      param_1[4] = param_5[1];
      param_1[5] = *param_5;
      return param_1;
    }
    uVar3 = 0xd;
    break;
  case 4:
    puVar2 = param_1 + 3;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
    return param_1;
  default:
    uVar3 = 0xe;
  }
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(uVar3);
  FUN_00808820(&uStack_8);
  return (undefined4 *)0x0;
}


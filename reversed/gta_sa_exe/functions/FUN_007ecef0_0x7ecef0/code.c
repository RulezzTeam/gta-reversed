/*
 * Decompiled function
 * Entry address: 0x7ecef0
 * Signature: undefined FUN_007ecef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_007ecef0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c9792c + DAT_00c97b24),0x30404)
  ;
  if (puVar1 == (undefined4 *)0x0) goto LAB_007ed008;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[8] = 1;
  puVar3 = puVar1;
  switch(param_1) {
  case 1:
    iVar2 = (**(code **)(DAT_00c97b24 + 0xec))(param_3);
    if (iVar2 == -1) goto LAB_007ed008;
    puVar1[3] = param_3;
    break;
  case 2:
    if (param_2 == 1) {
      iVar2 = (**(code **)(DAT_00c97b24 + 200))(param_3,&DAT_008e2220);
LAB_007ecff2:
      if (iVar2 != 0) {
        puVar1[3] = iVar2;
        break;
      }
    }
    else {
      if (param_2 == 2) {
        iVar2 = (**(code **)(DAT_00c97b24 + 200))(param_3,&DAT_008e2224);
        goto LAB_007ecff2;
      }
      if (param_2 == 3) {
        iVar2 = (**(code **)(DAT_00c97b24 + 200))(param_3,&DAT_008e2228);
        goto LAB_007ecff2;
      }
      uStack_20 = 1;
      uStack_1c = FUN_008088d0(0xd);
      FUN_00808820(&uStack_20);
    }
    uStack_18 = 1;
    uStack_14 = FUN_008088d0(0x80000002,param_3);
    FUN_00808820(&uStack_18);
    puVar3 = (undefined4 *)0x0;
    break;
  case 3:
    if (param_2 == 1) {
      puVar1[3] = 0;
      puVar1[4] = param_3[1];
      puVar1[5] = *param_3;
    }
    else if (param_2 == 2) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
    else if (param_2 == 3) {
      puVar1[3] = param_3[1];
      puVar1[4] = param_3[1];
      puVar1[5] = *param_3;
    }
    else {
      uStack_10 = 1;
      uStack_c = FUN_008088d0(0xd);
      FUN_00808820(&uStack_10);
      puVar3 = (undefined4 *)0x0;
    }
    break;
  case 4:
    puVar4 = puVar1 + 3;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_3;
      param_3 = param_3 + 1;
      puVar4 = puVar4 + 1;
    }
    break;
  default:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0xe);
    FUN_00808820(&uStack_8);
    goto LAB_007ed008;
  }
  if (puVar3 != (undefined4 *)0x0) {
    return puVar1;
  }
LAB_007ed008:
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9792c + DAT_00c97b24),puVar1);
  return (undefined4 *)0x0;
}


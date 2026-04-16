/*
 * Decompiled function
 * Entry address: 0x65d540
 * Signature: undefined FUN_0065d540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00402333 @ 0x65d2e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065d540(int param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  switch(uVar1) {
  case 0x2be:
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      uVar1 = thunk_FUN_00402333(0x2d4,param_1);
      in_ECX[0x14] = 0;
      return uVar1;
    }
    uVar1 = (**(code **)(*in_ECX + 0x24))(param_1);
    in_ECX[0x14] = 0;
    return uVar1;
  default:
    goto switchD_0065d565_caseD_2bf;
  case 0x2d4:
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      uVar1 = thunk_FUN_00402333(0x2d4,param_1);
      return uVar1;
    }
    break;
  case 0x385:
    if (in_ECX[0x14] != 0) {
      uVar1 = thunk_FUN_00402333(0x2be,param_1);
      return uVar1;
    }
    in_ECX[0x14] = 0;
    break;
  case 0x390:
  case 0x3a0:
    uVar1 = thunk_FUN_00402333(0x516,param_1);
    return uVar1;
  }
  uVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
switchD_0065d565_caseD_2bf:
  return uVar2;
}


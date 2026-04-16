/*
 * Decompiled function
 * Entry address: 0x644e20
 * Signature: undefined FUN_00644e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00642fa0 @ 0x642fa0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00644e20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  switch(uVar2) {
  case 700:
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0))
    goto LAB_00644ea8;
    break;
  case 0x2bd:
    if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) {
      uVar2 = FUN_00642fa0(0x2cd,param_1);
      return uVar2;
    }
LAB_00644ea8:
    uVar2 = FUN_00642fa0(0x2c5,param_1);
    return uVar2;
  default:
    goto switchD_00644e46_caseD_2be;
  case 0x2c5:
    uVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
    return uVar2;
  case 0x2ca:
    if (in_ECX[3] != 0) {
      if ((char)in_ECX[7] != '\0') {
        uVar2 = FUN_00642fa0(0x2bd,param_1);
        return uVar2;
      }
      uVar2 = FUN_00642fa0(700,param_1);
      return uVar2;
    }
    if ((char)in_ECX[7] != '\0') {
      uVar2 = FUN_00642fa0(0x2cd,param_1);
      return uVar2;
    }
    break;
  case 0x2cd:
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      piVar1 = in_ECX + 3;
      if (in_ECX[3] != 0) {
        FUN_00571a00(piVar1);
      }
      *piVar1 = *(int *)(param_1 + 0x58c);
      FUN_00571b70(piVar1);
      uVar2 = FUN_00642fa0(0x2c5,param_1);
      return uVar2;
    }
    if (-1 < in_ECX[5]) {
      uVar2 = FUN_00642fa0(0x340,param_1);
      return uVar2;
    }
    uVar2 = (**(code **)(*in_ECX + 0x30))(param_1);
    return uVar2;
  case 0x340:
    if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
      in_ECX[3] = *(int *)(param_1 + 0x58c);
      FUN_00571b70(in_ECX + 3);
      uVar2 = FUN_00642fa0(0x2c5,param_1);
      return uVar2;
    }
    uVar2 = (**(code **)(*in_ECX + 0x30))(param_1);
    return uVar2;
  case 0x396:
  }
  uVar3 = FUN_00642fa0(0x516,param_1);
switchD_00644e46_caseD_2be:
  return uVar3;
}


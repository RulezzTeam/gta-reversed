/*
 * Decompiled function
 * Entry address: 0x5c8730
 * Signature: uint FUN_005c8730(int * param_1, undefined4 param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint __cdecl FUN_005c8730(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[5] != 0xce) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[0x18] <= (uint)param_1[0x1e]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x7b;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    return 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x1e];
    *(int *)(param_1[2] + 8) = param_1[0x18];
    (**(code **)param_1[2])(param_1);
  }
  uVar2 = param_1[0x46] * param_1[0x45];
  if (param_3 < uVar2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = (**(code **)(param_1[0x62] + 0xc))(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  param_1[0x1e] = param_1[0x1e] + uVar2;
  return uVar2;
}


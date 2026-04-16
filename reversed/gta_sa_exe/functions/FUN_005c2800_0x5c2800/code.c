/*
 * Decompiled function
 * Entry address: 0x5c2800
 * Signature: uint FUN_005c2800(int * param_1, undefined4 param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

uint __cdecl FUN_005c2800(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  
  if (param_1[5] != 0x66) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[8] <= (uint)param_1[0x34]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x7b;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    return 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x34];
    *(int *)(param_1[2] + 8) = param_1[8];
    (**(code **)param_1[2])(param_1);
  }
  if (*(char *)(param_1[0x4f] + 0xc) != '\0') {
    (**(code **)(param_1[0x4f] + 4))(param_1);
  }
  uVar2 = param_1[0x37] * 8;
  if (param_3 < uVar2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  cVar1 = (**(code **)(param_1[0x52] + 4))(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_1[0x34] = param_1[0x34] + uVar2;
  return uVar2;
}


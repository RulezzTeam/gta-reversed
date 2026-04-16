/*
 * Decompiled function
 * Entry address: 0x5c7420
 * Signature: undefined FUN_005c7420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c7130 @ 0x5c7130 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c7420(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_1[10]) {
  case 0:
    FUN_005c7130(param_1,0);
    return;
  case 1:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x14;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    FUN_005c7130(param_1,3);
    return;
  case 4:
    FUN_005c7130(param_1,4);
    return;
  case 5:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x14;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0x11];
    param_1[0x10] = 5;
    param_1[0xf] = 4;
    *(undefined1 *)(param_1 + 0x33) = 1;
    *(undefined1 *)(param_1 + 0x31) = 0;
    *puVar1 = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[2] = 2;
    puVar1[3] = 2;
    iVar2 = param_1[0x11];
    *(undefined4 *)(iVar2 + 0x54) = 2;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 100) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    iVar2 = param_1[0x11];
    *(undefined4 *)(iVar2 + 0xa8) = 3;
    *(undefined4 *)(iVar2 + 0xb0) = 1;
    *(undefined4 *)(iVar2 + 0xb4) = 1;
    *(undefined4 *)(iVar2 + 0xb8) = 1;
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    *(undefined4 *)(iVar2 + 0xc0) = 1;
    iVar2 = param_1[0x11];
    *(undefined4 *)(iVar2 + 0x104) = 2;
    *(undefined4 *)(iVar2 + 0x108) = 2;
    *(undefined4 *)(iVar2 + 0xfc) = 4;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
    return;
  }
  param_1[0x10] = 1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  param_1[0xf] = 1;
  *(undefined1 *)(param_1 + 0x33) = 0;
  puVar1 = (undefined4 *)param_1[0x11];
  *puVar1 = 1;
  puVar1[2] = 1;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return;
}


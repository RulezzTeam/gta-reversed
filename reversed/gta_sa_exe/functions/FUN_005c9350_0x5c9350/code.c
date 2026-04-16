/*
 * Decompiled function
 * Entry address: 0x5c9350
 * Signature: undefined FUN_005c9350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c8ee0 @ 0x5c8ee0 | (global)
 * CALLEE: FUN_004016d3 @ 0x4016d3 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c9350(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x18);
  param_1[0x69] = (int)puVar1;
  *puVar1 = &DAT_005c9340;
  switch(param_1[10]) {
  case 1:
    if (param_1[9] != 1) {
LAB_005c93bb:
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[9] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    break;
  default:
    if (param_1[9] < 1) goto LAB_005c93bb;
  }
  iVar2 = param_1[0xb];
  if (iVar2 == 1) {
    param_1[0x19] = 1;
    if ((param_1[10] == 1) || (param_1[10] == 3)) {
      puVar1[1] = &LAB_005c9150;
      iVar2 = 1;
      if (1 < param_1[9]) {
        iVar3 = 0x54;
        do {
          *(undefined1 *)(iVar3 + 0x30 + param_1[0x31]) = 0;
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x54;
        } while (iVar2 < param_1[9]);
      }
      goto LAB_005c94d6;
    }
  }
  else {
    if (iVar2 == 2) {
      param_1[0x19] = 4;
      if (param_1[10] == 3) {
        puVar1[1] = &LAB_005c8fb0;
        FUN_005c8ee0();
      }
      else if (param_1[10] == 1) {
        puVar1[1] = &LAB_005c9180;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x1b;
        (**(code **)*param_1)(param_1);
      }
      goto LAB_005c94d6;
    }
    if (iVar2 == 4) {
      param_1[0x19] = 4;
      if (param_1[10] == 5) {
        puVar1[1] = &LAB_005c91e0;
        FUN_005c8ee0();
      }
      else if (param_1[10] == 4) {
        puVar1[1] = FUN_005c90d0;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x1b;
        (**(code **)*param_1)(param_1);
      }
      goto LAB_005c94d6;
    }
    if (iVar2 == param_1[10]) {
      param_1[0x19] = param_1[9];
      puVar1[1] = FUN_005c90d0;
      goto LAB_005c94d6;
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x1b;
  (**(code **)*param_1)(param_1);
LAB_005c94d6:
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1a] = param_1[0x19];
    return;
  }
  FUN_004016d3();
  return;
}


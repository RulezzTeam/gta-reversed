/*
 * Decompiled function
 * Entry address: 0x5c3700
 * Signature: undefined FUN_005c3700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c3700(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xc);
  param_1[0x54] = (int)puVar2;
  *puVar2 = &DAT_005c36f0;
  switch(param_1[10]) {
  case 1:
    if (param_1[9] != 1) {
      *(undefined4 *)(*param_1 + 0x14) = 9;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
    if (param_1[9] != 4) {
LAB_005c3784:
      *(undefined4 *)(*param_1 + 0x14) = 9;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 3:
    if (param_1[9] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 9;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 9;
      (**(code **)*param_1)(param_1);
    }
    break;
  default:
    if (param_1[9] < 1) goto LAB_005c3784;
  }
  switch(param_1[0x10]) {
  case 1:
    if (param_1[0xf] != 1) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = param_1[10];
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *puVar2 = &LAB_005c31e0;
        puVar2[1] = &LAB_005c33e0;
        return;
      }
      if (iVar1 != 3) {
        *(undefined4 *)(*param_1 + 0x14) = 0x1b;
        (**(code **)*param_1)(param_1);
        return;
      }
    }
    puVar2[1] = FUN_005c35f0;
    return;
  case 2:
    if (param_1[0xf] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    goto LAB_005c38d5;
  case 3:
    if (param_1[0xf] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[10] == 2) {
      *puVar2 = &LAB_005c31e0;
      puVar2[1] = &LAB_005c32c0;
      return;
    }
    if (param_1[10] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 4:
    if (param_1[0xf] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[10] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 5:
    if (param_1[0xf] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[10] == 4) {
      *puVar2 = &LAB_005c31e0;
      puVar2[1] = &LAB_005c3490;
      return;
    }
    if (param_1[10] == 5) break;
LAB_005c38d5:
    *(undefined4 *)(*param_1 + 0x14) = 0x1b;
    (**(code **)*param_1)(param_1);
    return;
  default:
    if ((param_1[0x10] != param_1[10]) || (param_1[0xf] != param_1[9])) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      (**(code **)*param_1)(param_1);
    }
  }
  puVar2[1] = &LAB_005c3660;
  return;
}


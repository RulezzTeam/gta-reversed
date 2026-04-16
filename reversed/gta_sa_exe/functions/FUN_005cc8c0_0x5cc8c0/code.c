/*
 * Decompiled function
 * Entry address: 0x5cc8c0
 * Signature: undefined FUN_005cc8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_005cc8c0(int *param_1)

{
  int iVar1;
  
  if (param_1[5] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  param_1[0x17] = param_1[7];
  param_1[0x18] = param_1[8];
  switch(param_1[0xb]) {
  case 1:
    param_1[0x19] = 1;
    break;
  case 2:
  case 4:
  case 5:
    param_1[0x19] = 4;
    break;
  case 3:
    param_1[0x19] = 3;
    break;
  default:
    param_1[0x19] = param_1[9];
  }
  param_1[0x1b] = 1;
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    iVar1 = param_1[0x19];
  }
  param_1[0x1a] = iVar1;
  return;
}


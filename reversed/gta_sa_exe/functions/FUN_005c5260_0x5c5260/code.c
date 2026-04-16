/*
 * Decompiled function
 * Entry address: 0x5c5260
 * Signature: undefined FUN_005c5260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c6a90 @ 0x5c6a90 | (global)
 * CALLEE: FUN_005c3700 @ 0x5c3700 | (global)
 * CALLEE: FUN_005c7df0 @ 0x5c7df0 | (global)
 * CALLEE: FUN_005c7920 @ 0x5c7920 | (global)
 * CALLEE: FUN_005c4380 @ 0x5c4380 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c5210 @ 0x5c5210 | (global)
 * CALLEE: FUN_005c30d0 @ 0x5c30d0 | (global)
 * CALLEE: FUN_005c5420 @ 0x5c5420 | (global)
 * CALLEE: FUN_005c63d0 @ 0x5c63d0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_005c5260(int *param_1)

{
  uint uVar1;
  
  FUN_005c6a90(param_1,0);
  if ((char)param_1[0x2c] == '\0') {
    FUN_005c3700(param_1);
    FUN_005c7df0(param_1);
    FUN_005c7920(param_1,0);
  }
  FUN_005c4380(param_1);
  if (*(char *)((int)param_1 + 0xb1) == '\0') {
    if ((char)param_1[0x35] == '\0') {
      FUN_005c5210(param_1);
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)();
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)();
  }
  if ((param_1[0x2a] < 2) && (*(char *)((int)param_1 + 0xb2) == '\0')) {
    uVar1 = param_1[0x2a] & 0xffffff00;
  }
  else {
    uVar1 = 1;
  }
  FUN_005c30d0(param_1,uVar1);
  FUN_005c5420(param_1,0);
  FUN_005c63d0(param_1);
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)param_1[0x53])(param_1);
  return;
}


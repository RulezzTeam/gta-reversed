/*
 * Decompiled function
 * Entry address: 0x5c26b0
 * Signature: undefined FUN_005c26b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cfa50 @ 0x5cfa50 | (global)
 * CALLEE: FUN_005c5260 @ 0x5c5260 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005c26b0(int *param_1,char param_2)

{
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != '\0') {
    FUN_005cfa50(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  FUN_005c5260(param_1);
  (**(code **)param_1[0x4f])(param_1);
  param_1[0x34] = 0;
  param_1[5] = ((char)param_1[0x2c] != '\0') + 0x65;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x5c87e0
 * Signature: undefined FUN_005c87e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005cccc0 @ 0x5cccc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c8620 @ 0x5c8620 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_005c87e0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[5] == 0xca) {
    FUN_005cccc0(param_1);
    if ((char)param_1[0x10] != '\0') {
      param_1[5] = 0xcf;
      return 1;
    }
    param_1[5] = 0xcb;
  }
  if (param_1[5] == 0xcb) {
    if (*(char *)(param_1[100] + 0x10) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
    }
    param_1[0x21] = param_1[0x1f];
    uVar1 = FUN_005c8620();
    return uVar1;
  }
  if (param_1[5] != 0xcc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  uVar1 = FUN_005c8620();
  return uVar1;
}


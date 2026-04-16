/*
 * Decompiled function
 * Entry address: 0x5d01d0
 * Signature: undefined FUN_005d01d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cffb0 @ 0x5cffb0 | (global)
 * CALLEE: FUN_005c6b50 @ 0x5c6b50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_005d01d0(int *param_1,char param_2)

{
  int iVar1;
  
  if ((param_1[5] != 200) && (param_1[5] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_005cffb0(param_1);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    if (param_2 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x33;
      (**(code **)*param_1)(param_1);
    }
    FUN_005c6b50(param_1);
    return 2;
  }
  return iVar1;
}


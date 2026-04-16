/*
 * Decompiled function
 * Entry address: 0x632d10
 * Signature: undefined FUN_00632d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

uint FUN_00632d10(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x10);
  do {
    if (*piVar2 == 0) {
      *(undefined4 **)(in_ECX + 0x10 + uVar1 * 4) = param_1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 8);
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = (**(code **)*param_1)(1);
  }
  return uVar1 & 0xffffff00;
}


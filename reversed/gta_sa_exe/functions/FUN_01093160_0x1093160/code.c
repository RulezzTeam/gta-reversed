/*
 * Decompiled function
 * Entry address: 0x1093160
 * Signature: undefined FUN_01093160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01093160(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (**(code **)**(undefined4 **)(in_ECX + 4))(param_1,param_2);
  }
  return uVar1;
}


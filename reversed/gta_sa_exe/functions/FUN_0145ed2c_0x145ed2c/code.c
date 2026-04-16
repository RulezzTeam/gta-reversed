/*
 * Decompiled function
 * Entry address: 0x145ed2c
 * Signature: undefined FUN_0145ed2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0145ed2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    uStack_c = 7;
  }
  else {
    uStack_c = (**(code **)(**(int **)(in_ECX + 0x30) + 0x38))(param_1,param_2,param_3,param_4);
  }
  return uStack_c;
}


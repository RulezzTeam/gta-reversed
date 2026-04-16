/*
 * Decompiled function
 * Entry address: 0x145ec2c
 * Signature: undefined FUN_0145ec2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0145ec2c(undefined4 param_1)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    uStack_c = 7;
  }
  else {
    uStack_c = (**(code **)(**(int **)(in_ECX + 0x30) + 0x20))(param_1);
  }
  return uStack_c;
}


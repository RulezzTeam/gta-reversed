/*
 * Decompiled function
 * Entry address: 0x145ebdc
 * Signature: undefined FUN_0145ebdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0145ebdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    uStack_c = 7;
  }
  else {
    uStack_c = (**(code **)(**(int **)(in_ECX + 0x30) + 0x18))(param_1,param_2,param_3);
  }
  return uStack_c;
}


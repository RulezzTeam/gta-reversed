/*
 * Decompiled function
 * Entry address: 0x145eeac
 * Signature: undefined FUN_0145eeac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0145eeac(undefined1 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    uStack_c = 7;
  }
  else {
    uStack_c = (**(code **)(**(int **)(in_ECX + 0x30) + 0x50))(param_1,param_2);
  }
  return uStack_c;
}


/*
 * Decompiled function
 * Entry address: 0x10931a0
 * Signature: undefined FUN_010931a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_010931a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 4))();
  }
  return uVar1;
}


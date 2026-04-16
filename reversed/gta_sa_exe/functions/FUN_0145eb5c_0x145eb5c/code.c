/*
 * Decompiled function
 * Entry address: 0x145eb5c
 * Signature: undefined FUN_0145eb5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0145eb5c(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = (**(code **)(**(int **)(in_ECX + 0x30) + 0x10))();
  }
  return uStack_c;
}


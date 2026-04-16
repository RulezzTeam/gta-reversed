/*
 * Decompiled function
 * Entry address: 0x691250
 * Signature: undefined FUN_00691250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00691250(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x12f) {
    *(undefined1 *)(in_ECX + 0xe) = 1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6787d0
 * Signature: undefined FUN_006787d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_006787d0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 == 0xcf) {
      return 1;
    }
  }
  return 0;
}


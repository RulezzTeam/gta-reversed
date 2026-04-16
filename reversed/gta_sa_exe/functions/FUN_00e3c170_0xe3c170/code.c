/*
 * Decompiled function
 * Entry address: 0xe3c170
 * Signature: undefined FUN_00e3c170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_00e3c170(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
  return iVar2 + iVar1;
}


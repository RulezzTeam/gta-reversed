/*
 * Decompiled function
 * Entry address: 0x1242e80
 * Signature: undefined FUN_01242e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_01242e80(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x30) + 4))();
  return iVar2 + iVar1;
}


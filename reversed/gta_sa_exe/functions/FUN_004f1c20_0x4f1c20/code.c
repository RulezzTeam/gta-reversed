/*
 * Decompiled function
 * Entry address: 0x4f1c20
 * Signature: undefined FUN_004f1c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_004f1c20(void)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = (*(byte *)(in_ECX + 0x5c) & 1) != 0;
  if (bVar1) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
  }
  (**(code **)(**(int **)(in_ECX + 8) + 0x54))(*(int **)(in_ECX + 8),0,0,0);
  if (bVar1) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x30))(*(int **)(in_ECX + 8),0,0,1);
  }
  *(undefined1 *)(in_ECX + 0x65) = 0;
  return;
}


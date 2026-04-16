/*
 * Decompiled function
 * Entry address: 0x4d7a10
 * Signature: undefined FUN_004d7a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x8580c4 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004d7a10(void)

{
  int iVar1;
  int in_ECX;
  
  do {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x50))(*(int **)(in_ECX + 8));
    if (iVar1 == -0x7787ff6a) {
      Sleep(10);
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x50))(*(int **)(in_ECX + 8));
  } while (iVar1 == -0x7787ff6a);
  return 1;
}


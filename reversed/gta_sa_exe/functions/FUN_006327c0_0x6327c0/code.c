/*
 * Decompiled function
 * Entry address: 0x6327c0
 * Signature: undefined FUN_006327c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006327c0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0xc) != 0) && (iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 8), iVar1 != 0))
      && ((*(byte *)(iVar1 + 0x36) & 7) == 4)) && ((*(uint *)(iVar1 + 0x140) & 0x400) != 0)) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
  }
  return *(undefined4 *)(in_ECX + 8);
}


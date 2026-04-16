/*
 * Decompiled function
 * Entry address: 0x6787a0
 * Signature: undefined FUN_006787a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006787a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 == 0xcf) {
    iVar2 = *(int *)(in_ECX + 8);
    uVar1 = *(undefined4 *)(in_ECX + 0x14);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  return;
}


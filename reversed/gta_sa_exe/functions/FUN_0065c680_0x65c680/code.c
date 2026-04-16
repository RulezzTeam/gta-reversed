/*
 * Decompiled function
 * Entry address: 0x65c680
 * Signature: undefined FUN_0065c680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065c530 @ 0x65c530 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065c680(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 == 0xcb) goto LAB_0065c6ab;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 == 0xcb) {
      uVar2 = FUN_0065c530(0x38e);
      return uVar2;
    }
  }
  if (iVar1 != 0x38e) {
    return 0;
  }
LAB_0065c6ab:
  uVar2 = FUN_0065c530(0x516);
  return uVar2;
}


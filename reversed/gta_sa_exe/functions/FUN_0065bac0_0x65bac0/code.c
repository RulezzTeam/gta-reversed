/*
 * Decompiled function
 * Entry address: 0x65bac0
 * Signature: undefined FUN_0065bac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065ba30 @ 0x65ba30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065bac0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 != 0x38c) {
      return 0;
    }
  }
  uVar2 = FUN_0065ba30(0x516);
  return uVar2;
}


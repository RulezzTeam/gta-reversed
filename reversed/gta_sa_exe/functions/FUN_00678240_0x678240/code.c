/*
 * Decompiled function
 * Entry address: 0x678240
 * Signature: undefined FUN_00678240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00678170 @ 0x678170 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00678240(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xcb) {
    uVar2 = FUN_00678170(0x516);
    return uVar2;
  }
  if (iVar1 == 0xcd) {
    if (*(char *)(*(int *)(in_ECX + 8) + 8) != '\0') {
      uVar2 = FUN_00678170(0xcb);
      return uVar2;
    }
    uVar2 = FUN_00678170(0x516);
    return uVar2;
  }
  return 0;
}


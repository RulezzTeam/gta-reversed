/*
 * Decompiled function
 * Entry address: 0x5a3270
 * Signature: undefined FUN_005a3270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * TYPE: int | int
 */

void FUN_005a3270(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3c);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004a8e30(iVar2);
    FUN_004a8df0(iVar2);
    (**(code **)(**(int **)(iVar2 + 8) + 0x20))();
    FUN_00563280(*(undefined4 *)(iVar2 + 8));
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar2 + 8))(1);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = iVar1;
  }
  return;
}


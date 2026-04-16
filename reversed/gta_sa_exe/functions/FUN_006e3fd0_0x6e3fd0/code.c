/*
 * Decompiled function
 * Entry address: 0x6e3fd0
 * Signature: undefined FUN_006e3fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * TYPE: int | int
 */

void FUN_006e3fd0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x1a0c);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004a8e30(iVar2);
    FUN_004a8df0(iVar2);
    FUN_00563280(*(undefined4 *)(iVar2 + 8));
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar2 + 8))(1);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    DAT_00bb4a70 = DAT_00bb4a70 + -1;
    iVar2 = iVar1;
  }
  FUN_004a8eb0();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x5915d0
 * Signature: undefined FUN_005915d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e02e0 @ 0x5e02e0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 */

void FUN_005915d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x5c);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    iVar3 = FUN_0056e210(0xffffffff);
    if ((((iVar3 == 0) || (iVar3 = FUN_005e02e0(), iVar3 == 0)) || (iVar3 != *(int *)(iVar2 + 8)))
       || (((*(byte *)(iVar3 + 0x36) & 7) != 4 || ((*(uint *)(iVar3 + 0x140) & 0x2000) == 0)))) {
      FUN_00563280(*(undefined4 *)(iVar2 + 8));
      if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 8))(1);
      }
    }
    else {
      DAT_00bb4a70 = DAT_00bb4a70 + 1;
      *(undefined1 *)(iVar3 + 0x13c) = 3;
      *(int *)(iVar3 + 0x150) = DAT_00b7cb84 + 99999999;
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    FUN_004a8e30(iVar2);
    FUN_004a8df0(iVar2);
    iVar2 = iVar1;
  }
  return;
}


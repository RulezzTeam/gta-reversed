/*
 * Decompiled function
 * Entry address: 0x6e40e0
 * Signature: undefined FUN_006e40e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_006e40e0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(in_ECX + 0x1a0c);
  do {
    do {
      iVar2 = iVar1;
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar1 = *(int *)(iVar2 + 4);
    } while (((*(uint *)(*(int *)(iVar2 + 8) + 0x1c) & 0x20000) == 0) ||
            (*(int *)(iVar2 + 0x1c) == 0));
    FUN_004a8e30(iVar2);
    FUN_004a8df0(iVar2);
    FUN_00563280(*(undefined4 *)(iVar2 + 8));
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar2 + 8))(1);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    DAT_00bb4a70 = DAT_00bb4a70 + -1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_1);
  return iVar3;
}


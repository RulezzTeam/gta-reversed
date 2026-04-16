/*
 * Decompiled function
 * Entry address: 0x6094a0
 * Signature: undefined FUN_006094a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_006094a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (&DAT_00b7cd98)[param_1 * 100];
  piVar1 = &DAT_00b7cd98 + param_1 * 100;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x58c);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x460) == iVar2)) {
      *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x18;
      *(undefined4 *)(*(int *)(iVar2 + 0x58c) + 0x49c) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x58c) + 0x4a0) = 0x3dcccccd;
    }
    FUN_00563280(*piVar1);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
  }
  return;
}


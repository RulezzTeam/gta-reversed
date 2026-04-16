/*
 * Decompiled function
 * Entry address: 0x600ff0
 * Signature: undefined FUN_00600ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

int * FUN_00600ff0(char param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00681810(4);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(4);
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (iVar1 == 0x133) {
      piVar2 = (int *)FUN_00681810(4);
      return piVar2;
    }
  }
  if ((param_1 == '\0') && (piVar2 = (int *)FUN_006819d0(), piVar2 != (int *)0x0)) {
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if ((iVar1 != 0x134) && (iVar1 = (**(code **)(*piVar2 + 0x10))(), iVar1 != 0x135)) {
      return (int *)0x0;
    }
    return piVar2;
  }
  return (int *)0x0;
}


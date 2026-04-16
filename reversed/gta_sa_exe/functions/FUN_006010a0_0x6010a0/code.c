/*
 * Decompiled function
 * Entry address: 0x6010a0
 * Signature: undefined FUN_006010a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

int * FUN_006010a0(char param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00681810(1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(1);
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (iVar1 == 0x19f) {
      piVar2 = (int *)FUN_00681810(1);
      return piVar2;
    }
  }
  if (param_1 == '\0') {
    piVar2 = (int *)FUN_006819d0();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x10))();
      if (iVar1 == 0x19f) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}


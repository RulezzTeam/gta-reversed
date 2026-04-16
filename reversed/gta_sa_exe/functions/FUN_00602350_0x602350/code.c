/*
 * Decompiled function
 * Entry address: 0x602350
 * Signature: undefined FUN_00602350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_00602350(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_006819d0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == 800) {
      return 1;
    }
    piVar1 = (int *)piVar1[1];
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x10))();
      if (iVar2 == 800) {
        return 1;
      }
      if (((int *)piVar1[1] != (int *)0x0) &&
         (iVar2 = (**(code **)(*(int *)piVar1[1] + 0x10))(), iVar2 == 800)) {
        return 1;
      }
    }
  }
  return 0;
}


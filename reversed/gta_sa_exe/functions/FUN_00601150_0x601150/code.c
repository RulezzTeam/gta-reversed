/*
 * Decompiled function
 * Entry address: 0x601150
 * Signature: undefined FUN_00601150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_00601150(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_006819d0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == 0xf1) {
      return piVar1;
    }
  }
  return (int *)0x0;
}


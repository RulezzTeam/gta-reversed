/*
 * Decompiled function
 * Entry address: 0x601110
 * Signature: undefined FUN_00601110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

int * FUN_00601110(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_006819d0();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x10))();
      if (iVar3 == 0x517) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}


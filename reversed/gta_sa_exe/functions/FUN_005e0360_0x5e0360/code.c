/*
 * Decompiled function
 * Entry address: 0x5e0360
 * Signature: undefined FUN_005e0360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_006930f0 @ 0x6930f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005e0360(void)

{
  int *piVar1;
  int iVar2;
  char unaff_DI;
  
  iVar2 = FUN_00681740(0x133);
  if (((iVar2 != 0) || (iVar2 = FUN_00681740(0x134), iVar2 != 0)) ||
     (iVar2 = FUN_00681740(0x135), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 8);
    FUN_006930f0();
    if (((piVar1 != (int *)0x0) && (unaff_DI != '\0')) &&
       (((*(byte *)((int)piVar1 + 0x36) & 7) != 4 || ((char)piVar1[0x4f] != '\x02')))) {
      (**(code **)(*piVar1 + 0x20))();
      FUN_00563280(piVar1);
      (**(code **)*piVar1)(1);
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4b13d0
 * Signature: undefined FUN_004b13d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

bool FUN_004b13d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00681720();
  cVar1 = FUN_005df8f0();
  if ((cVar1 == '\0') && (piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 == 0x10c) {
      return false;
    }
  }
  cVar1 = FUN_005e0170();
  return cVar1 != '\0';
}


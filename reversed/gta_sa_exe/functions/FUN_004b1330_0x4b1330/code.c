/*
 * Decompiled function
 * Entry address: 0x4b1330
 * Signature: undefined FUN_004b1330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

undefined4 FUN_004b1330(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = FUN_005e0170();
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)FUN_00681720();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == 0xd0)) {
    return 0;
  }
  return 1;
}


/*
 * Decompiled function
 * Entry address: 0x4b1050
 * Signature: undefined FUN_004b1050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_004b1050(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x730) == 0) || ((*(uint *)(param_1 + 0x40) & 0x80000) != 0)) {
    return false;
  }
  piVar2 = (int *)FUN_00681720();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == 0xfa)) {
    return false;
  }
  piVar2 = (int *)FUN_00681810(4);
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == 0xff)) {
    return false;
  }
  cVar1 = FUN_005e0170();
  return cVar1 != '\0';
}


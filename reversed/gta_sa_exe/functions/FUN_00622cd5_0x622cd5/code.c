/*
 * Decompiled function
 * Entry address: 0x622cd5
 * Signature: undefined FUN_00622cd5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00622cd5(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar2 = FUN_005f69a0();
  if ((iVar2 != 0) && (cVar1 = FUN_005e0170(), cVar1 != '\0')) {
    return iVar2;
  }
  iVar2 = 0;
  while ((iVar3 = FUN_005f69b0(iVar2), iVar3 == 0 || (cVar1 = FUN_005e0170(), cVar1 == '\0'))) {
    iVar2 = iVar2 + 1;
    if (6 < iVar2) {
      return unaff_EBP;
    }
  }
  return iVar3;
}


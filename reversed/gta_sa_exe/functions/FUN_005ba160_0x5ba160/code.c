/*
 * Decompiled function
 * Entry address: 0x5ba160
 * Signature: undefined FUN_005ba160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * CALLEE: FUN_005d5ac0 @ 0x5d5ac0 | (global)
 * CALLEE: FUN_005dd6b0 @ 0x5dd6b0 | (global)
 * CALLEE: FUN_005d7ec0 @ 0x5d7ec0 | (global)
 * CALLEE: FUN_005617e0 @ 0x5617e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005ba160(void)

{
  char cVar1;
  int iVar2;
  
  FUN_006a01a0(0);
  iVar2 = FUN_005d5ac0();
  if (iVar2 != 0) {
    cVar1 = FUN_005dd6b0();
    if (cVar1 != '\0') {
      iVar2 = FUN_005d7ec0();
      if (iVar2 != 0) {
        FUN_005617e0();
        return 1;
      }
    }
  }
  return 0;
}


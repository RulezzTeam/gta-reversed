/*
 * Decompiled function
 * Entry address: 0x58ff10
 * Signature: undefined FUN_0058ff10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: int | int
 */

void FUN_0058ff10(void)

{
  int iVar1;
  int *piVar2;
  
  DAT_00bab318 = 0;
  piVar2 = &DAT_00bab35c;
  do {
    if (*piVar2 != 0) {
      FUN_00727240();
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xbab378);
  iVar1 = FUN_00731850("loadscs");
  if (iVar1 != -1) {
    FUN_00731e90(iVar1);
    FUN_00731cd0(iVar1);
  }
  return;
}


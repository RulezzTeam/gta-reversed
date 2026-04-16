/*
 * Decompiled function
 * Entry address: 0x6fd720
 * Signature: undefined FUN_006fd720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3ef5c | DAT_00c3ef5c | read | type:— | value:../../data/globals/DAT_00c3ef5c/code.c | xrefs:../../data/globals/DAT_00c3ef5c/references.md
 */

void FUN_006fd720(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00c3ef5c != (undefined4 *)0x0) {
    FUN_007faec0(*DAT_00c3ef5c);
    DAT_00c3ef78 = 0;
    FUN_007f3820(DAT_00c3ef5c);
    DAT_00c3ef5c = (undefined4 *)0x0;
  }
  piVar2 = &DAT_00c3ef60;
  do {
    if (*piVar2 != 0) {
      FUN_007f3820(*piVar2);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xc3ef6c);
  iVar1 = FUN_00731850("vehicle");
  if (iVar1 != -1) {
    FUN_00731e90(iVar1);
  }
  return;
}


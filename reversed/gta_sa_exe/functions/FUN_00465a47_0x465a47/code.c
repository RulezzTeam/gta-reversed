/*
 * Decompiled function
 * Entry address: 0x465a47
 * Signature: undefined FUN_00465a47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00465a47(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0x80;
  do {
    FUN_00727240();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = FUN_00731850("script");
  if (iVar2 != -1) {
    if (*(char *)(iVar2 + DAT_00c8800c[1]) < '\0') {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(*DAT_00c8800c + iVar2 * 0xc);
    }
    if (*piVar1 != 0) {
      FUN_00731e90();
    }
  }
  return;
}


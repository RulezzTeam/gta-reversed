/*
 * Decompiled function
 * Entry address: 0x731cd0
 * Signature: undefined FUN_00731cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f36a0 @ 0x7f36a0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00731cd0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(*DAT_00c8800c + param_1 * 0xc);
  }
  if (*piVar1 != 0) {
    FUN_007f36a0(*piVar1);
  }
  piVar1 = DAT_00c8800c;
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = *DAT_00c8800c + param_1 * 0xc;
  }
  iVar2 = (iVar2 - *DAT_00c8800c) / 0xc;
  *(byte *)(DAT_00c8800c[1] + iVar2) = *(byte *)(DAT_00c8800c[1] + iVar2) | 0x80;
  if (iVar2 < piVar1[3]) {
    piVar1[3] = iVar2;
  }
  return;
}


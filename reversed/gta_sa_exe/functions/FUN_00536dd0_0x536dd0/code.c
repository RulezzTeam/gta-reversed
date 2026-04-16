/*
 * Decompiled function
 * Entry address: 0x536dd0
 * Signature: undefined FUN_00536dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7448c | DAT_00b7448c | read | type:— | value:../../data/globals/DAT_00b7448c/code.c | xrefs:../../data/globals/DAT_00b7448c/references.md
 */

void FUN_00536dd0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b7448c;
  iVar1 = (param_1 - *DAT_00b7448c) / 0x14;
  *(byte *)(DAT_00b7448c[1] + iVar1) = *(byte *)(DAT_00b7448c[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4b5630
 * Signature: undefined FUN_004b5630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744ac | DAT_00b744ac | read | type:— | value:../../data/globals/DAT_00b744ac/code.c | xrefs:../../data/globals/DAT_00b744ac/references.md
 */

void FUN_004b5630(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b744ac;
  iVar1 = (param_1 - *DAT_00b744ac) / 0x44;
  *(byte *)(DAT_00b744ac[1] + iVar1) = *(byte *)(DAT_00b744ac[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


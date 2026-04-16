/*
 * Decompiled function
 * Entry address: 0x5eafe0
 * Signature: undefined FUN_005eafe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744c4 | DAT_00b744c4 | read | type:— | value:../../data/globals/DAT_00b744c4/code.c | xrefs:../../data/globals/DAT_00b744c4/references.md
 */

void FUN_005eafe0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b744c4;
  iVar1 = (param_1 - *DAT_00b744c4) / 0xc4;
  *(byte *)(DAT_00b744c4[1] + iVar1) = *(byte *)(DAT_00b744c4[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


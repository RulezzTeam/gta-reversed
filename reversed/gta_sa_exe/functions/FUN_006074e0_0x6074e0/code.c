/*
 * Decompiled function
 * Entry address: 0x6074e0
 * Signature: undefined FUN_006074e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744c0 | DAT_00b744c0 | read | type:— | value:../../data/globals/DAT_00b744c0/code.c | xrefs:../../data/globals/DAT_00b744c0/references.md
 */

void FUN_006074e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b744c0;
  iVar1 = (param_1 - *DAT_00b744c0) / 0x294;
  *(byte *)(DAT_00b744c0[1] + iVar1) = *(byte *)(DAT_00b744c0[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


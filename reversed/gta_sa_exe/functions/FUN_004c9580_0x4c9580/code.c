/*
 * Decompiled function
 * Entry address: 0x4c9580
 * Signature: undefined FUN_004c9580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb4e680 | DAT_00b4e680 | read | type:— | value:../../data/globals/DAT_00b4e680/code.c | xrefs:../../data/globals/DAT_00b4e680/references.md
 */

void FUN_004c9580(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b4e680;
  iVar1 = (param_1 - *DAT_00b4e680) / 0x314;
  *(byte *)(DAT_00b4e680[1] + iVar1) = *(byte *)(DAT_00b4e680[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


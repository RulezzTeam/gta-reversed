/*
 * Decompiled function
 * Entry address: 0x5523d0
 * Signature: undefined FUN_005523d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74488 | DAT_00b74488 | read | type:— | value:../../data/globals/DAT_00b74488/code.c | xrefs:../../data/globals/DAT_00b74488/references.md
 */

void FUN_005523d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b74488;
  iVar1 = (param_1 - *DAT_00b74488) / 0xc;
  *(byte *)(DAT_00b74488[1] + iVar1) = *(byte *)(DAT_00b74488[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x61a5b0
 * Signature: undefined FUN_0061a5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a8 | DAT_00b744a8 | read | type:— | value:../../data/globals/DAT_00b744a8/code.c | xrefs:../../data/globals/DAT_00b744a8/references.md
 */

void FUN_0061a5b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00b744a8;
  iVar2 = param_1 - *DAT_00b744a8 >> 7;
  *(byte *)(DAT_00b744a8[1] + iVar2) = *(byte *)(DAT_00b744a8[1] + iVar2) | 0x80;
  if (iVar2 < piVar1[3]) {
    piVar1[3] = iVar2;
  }
  return;
}


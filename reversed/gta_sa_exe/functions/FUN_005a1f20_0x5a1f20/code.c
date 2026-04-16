/*
 * Decompiled function
 * Entry address: 0x5a1f20
 * Signature: undefined FUN_005a1f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_005a1f20(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b7449c;
  iVar1 = (param_1 - *DAT_00b7449c) / 0x19c;
  *(byte *)(DAT_00b7449c[1] + iVar1) = *(byte *)(DAT_00b7449c[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


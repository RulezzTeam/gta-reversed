/*
 * Decompiled function
 * Entry address: 0x4040e0
 * Signature: undefined FUN_004040e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 */

undefined4 FUN_004040e0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = (param_1 - *DAT_00b74498) / 0x38;
  if (((-1 < iVar1) && (iVar1 < DAT_00b74498[2])) && (-1 < *(char *)(iVar1 + DAT_00b74498[1]))) {
    return 1;
  }
  return 0;
}


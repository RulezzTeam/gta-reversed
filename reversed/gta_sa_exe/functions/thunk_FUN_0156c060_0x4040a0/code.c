/*
 * Decompiled function
 * Entry address: 0x4040a0
 * Signature: undefined thunk_FUN_0156c060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 */

void thunk_FUN_0156c060(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b74498;
  iVar1 = (param_1 - *DAT_00b74498) / 0x38;
  *(byte *)(iVar1 + DAT_00b74498[1]) = *(byte *)(iVar1 + DAT_00b74498[1]) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


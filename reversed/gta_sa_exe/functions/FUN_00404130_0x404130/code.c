/*
 * Decompiled function
 * Entry address: 0x404130
 * Signature: undefined FUN_00404130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00535e90 @ 0x404180 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 */

void FUN_00404130(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  thunk_FUN_00535e90();
  piVar2 = DAT_00b74498;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b74498) / 0x38;
    *(byte *)(DAT_00b74498[1] + iVar1) = *(byte *)(DAT_00b74498[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}


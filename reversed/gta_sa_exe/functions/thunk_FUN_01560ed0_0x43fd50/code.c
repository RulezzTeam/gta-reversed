/*
 * Decompiled function
 * Entry address: 0x43fd50
 * Signature: undefined thunk_FUN_01560ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void thunk_FUN_01560ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < *(char *)(DAT_0096a7d8[1] + param_1)) {
    iVar2 = param_1 * 0x3c + *DAT_0096a7d8;
    FUN_00552a40(iVar2);
    piVar1 = DAT_0096a7d8;
    iVar2 = (iVar2 - *DAT_0096a7d8) / 0x3c;
    *(byte *)(DAT_0096a7d8[1] + iVar2) = *(byte *)(iVar2 + DAT_0096a7d8[1]) | 0x80;
    if (iVar2 < piVar1[3]) {
      piVar1[3] = iVar2;
    }
  }
  return;
}


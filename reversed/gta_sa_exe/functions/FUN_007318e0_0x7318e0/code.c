/*
 * Decompiled function
 * Entry address: 0x7318e0
 * Signature: undefined FUN_007318e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_007318e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < DAT_00c8800c[2]) {
    iVar2 = 0;
    do {
      if (((-1 < *(char *)(DAT_00c8800c[1] + iVar1)) && (*DAT_00c8800c + iVar2 != 0)) &&
         (*(int *)(*DAT_00c8800c + iVar2 + 8) == param_1)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < DAT_00c8800c[2]);
  }
  return -1;
}


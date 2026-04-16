/*
 * Decompiled function
 * Entry address: 0x731850
 * Signature: undefined FUN_00731850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_00731850(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0053cf30(param_1);
  if (-1 < DAT_00c88014) {
    iVar3 = DAT_00c88014 * 0xc;
    iVar2 = DAT_00c88014;
    do {
      if (((-1 < *(char *)(DAT_00c8800c[1] + iVar2)) && (*DAT_00c8800c + iVar3 != 0)) &&
         (*(int *)(*DAT_00c8800c + iVar3 + 8) == iVar1)) {
        DAT_00c88014 = iVar2;
        return iVar2;
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0xc;
    } while (-1 < iVar2);
  }
  iVar2 = DAT_00c88014 + 1;
  if (iVar2 < DAT_00c8800c[2]) {
    iVar3 = iVar2 * 0xc;
    do {
      if (((-1 < *(char *)(DAT_00c8800c[1] + iVar2)) && (*DAT_00c8800c + iVar3 != 0)) &&
         (*(int *)(*DAT_00c8800c + iVar3 + 8) == iVar1)) {
        DAT_00c88014 = iVar2;
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar2 < DAT_00c8800c[2]);
  }
  return -1;
}


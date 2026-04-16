/*
 * Decompiled function
 * Entry address: 0x5d9730
 * Signature: undefined FUN_005d9730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc02d2c | DAT_00c02d2c | read | type:— | value:../../data/globals/DAT_00c02d2c/code.c | xrefs:../../data/globals/DAT_00c02d2c/references.md
 */

int FUN_005d9730(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00c02d2c;
  if (*(int *)(param_1 + param_2) != 0) {
    iVar1 = (*(int *)(param_1 + param_2) - *DAT_00c02d2c) / 0xc;
    *(byte *)(DAT_00c02d2c[1] + iVar1) = *(byte *)(DAT_00c02d2c[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
    }
    *(undefined4 *)(param_1 + param_2) = 0;
  }
  return param_1;
}


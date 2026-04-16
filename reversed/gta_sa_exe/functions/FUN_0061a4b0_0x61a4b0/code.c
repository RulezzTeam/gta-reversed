/*
 * Decompiled function
 * Entry address: 0x61a4b0
 * Signature: undefined FUN_0061a4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a8 | DAT_00b744a8 | read | type:— | value:../../data/globals/DAT_00b744a8/code.c | xrefs:../../data/globals/DAT_00b744a8/references.md
 */

undefined4 FUN_0061a4b0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00b744a8[2];
  if (iVar2 != 0) {
    iVar3 = iVar2 << 7;
    do {
      pcVar1 = (char *)(DAT_00b744a8[1] + -1 + iVar2);
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x80;
      if (((-1 < *pcVar1) && (*DAT_00b744a8 + iVar3 != 0)) && (*DAT_00b744a8 + iVar3 == param_1)) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    } while (iVar2 != 0);
  }
  return 0;
}


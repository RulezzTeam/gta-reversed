/*
 * Decompiled function
 * Entry address: 0x61a620
 * Signature: undefined FUN_0061a620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a8 | DAT_00b744a8 | read | type:— | value:../../data/globals/DAT_00b744a8/code.c | xrefs:../../data/globals/DAT_00b744a8/references.md
 */

void FUN_0061a620(byte param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0061a3d0();
  piVar1 = DAT_00b744a8;
  if ((param_1 & 1) != 0) {
    iVar2 = in_ECX - *DAT_00b744a8 >> 7;
    *(byte *)(DAT_00b744a8[1] + iVar2) = *(byte *)(DAT_00b744a8[1] + iVar2) | 0x80;
    if (iVar2 < piVar1[3]) {
      piVar1[3] = iVar2;
    }
  }
  return;
}


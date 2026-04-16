/*
 * Decompiled function
 * Entry address: 0x69db00
 * Signature: undefined FUN_0069db00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db40 @ 0x69db40 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744bc | DAT_00b744bc | read | type:— | value:../../data/globals/DAT_00b744bc/code.c | xrefs:../../data/globals/DAT_00b744bc/references.md
 */

void FUN_0069db00(byte param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0069db40();
  piVar1 = DAT_00b744bc;
  if ((param_1 & 1) != 0) {
    iVar2 = in_ECX - *DAT_00b744bc >> 5;
    *(byte *)(DAT_00b744bc[1] + iVar2) = *(byte *)(DAT_00b744bc[1] + iVar2) | 0x80;
    if (iVar2 < piVar1[3]) {
      piVar1[3] = iVar2;
    }
  }
  return;
}


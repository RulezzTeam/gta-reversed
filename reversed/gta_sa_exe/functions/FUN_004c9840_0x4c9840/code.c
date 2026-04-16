/*
 * Decompiled function
 * Entry address: 0x4c9840
 * Signature: undefined FUN_004c9840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7410 @ 0x4c7410 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb4e680 | DAT_00b4e680 | read | type:— | value:../../data/globals/DAT_00b4e680/code.c | xrefs:../../data/globals/DAT_00b4e680/references.md
 */

void FUN_004c9840(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_004c7410();
  piVar2 = DAT_00b4e680;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b4e680) / 0x314;
    *(byte *)(DAT_00b4e680[1] + iVar1) = *(byte *)(DAT_00b4e680[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}


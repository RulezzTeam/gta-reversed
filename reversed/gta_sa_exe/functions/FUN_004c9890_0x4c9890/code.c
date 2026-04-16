/*
 * Decompiled function
 * Entry address: 0x4c9890
 * Signature: undefined FUN_004c9890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7410 @ 0x4c7410 | (global)
 * CALLEE: FUN_004c4e70 @ 0x4c4e70 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb4e680 | DAT_00b4e680 | read | type:— | value:../../data/globals/DAT_00b4e680/code.c | xrefs:../../data/globals/DAT_00b4e680/references.md
 */

void FUN_004c9890(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x5c);
  if (iVar1 != 0) {
    FUN_004c7410();
    piVar2 = DAT_00b4e680;
    iVar1 = (iVar1 - *DAT_00b4e680) / 0x314;
    *(byte *)(DAT_00b4e680[1] + iVar1) = *(byte *)(DAT_00b4e680[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
    }
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  FUN_004c4e70();
  return;
}


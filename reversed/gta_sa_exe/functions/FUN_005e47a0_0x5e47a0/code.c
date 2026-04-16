/*
 * Decompiled function
 * Entry address: 0x5e47a0
 * Signature: undefined FUN_005e47a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_005e47a0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b74490;
  iVar1 = (param_1 - *DAT_00b74490) / 0x7c4;
  *(byte *)(DAT_00b74490[1] + iVar1) = *(byte *)(DAT_00b74490[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


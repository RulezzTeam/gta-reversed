/*
 * Decompiled function
 * Entry address: 0x6e2dd0
 * Signature: undefined FUN_006e2dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_006e2dd0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b74494;
  iVar1 = (param_1 - *DAT_00b74494) / 0xa18;
  *(byte *)(DAT_00b74494[1] + iVar1) = *(byte *)(DAT_00b74494[1] + iVar1) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


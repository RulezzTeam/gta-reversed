/*
 * Decompiled function
 * Entry address: 0x40fc40
 * Signature: undefined thunk_FUN_01570190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a4 | DAT_00b744a4 | read | type:— | value:../../data/globals/DAT_00b744a4/code.c | xrefs:../../data/globals/DAT_00b744a4/references.md
 */

void thunk_FUN_01570190(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b744a4;
  iVar1 = (param_1 - *DAT_00b744a4) / 0x30;
  *(byte *)(iVar1 + DAT_00b744a4[1]) = *(byte *)(iVar1 + DAT_00b744a4[1]) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


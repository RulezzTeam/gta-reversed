/*
 * Decompiled function
 * Entry address: 0x41b7d0
 * Signature: undefined thunk_FUN_01564fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744b0 | DAT_00b744b0 | read | type:— | value:../../data/globals/DAT_00b744b0/code.c | xrefs:../../data/globals/DAT_00b744b0/references.md
 */

void thunk_FUN_01564fd0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b744b0;
  iVar1 = (param_1 - *DAT_00b744b0) / 100;
  *(byte *)(iVar1 + DAT_00b744b0[1]) = *(byte *)(iVar1 + DAT_00b744b0[1]) | 0x80;
  if (iVar1 < piVar2[3]) {
    piVar2[3] = iVar1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x550020
 * Signature: undefined FUN_00550020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

int FUN_00550020(int param_1)

{
  int iVar1;
  
  iVar1 = (param_1 - *DAT_00b7449c) / 0x19c;
  return (uint)*(byte *)(DAT_00b7449c[1] + iVar1) + iVar1 * 0x100;
}


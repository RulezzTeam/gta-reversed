/*
 * Decompiled function
 * Entry address: 0x5e4730
 * Signature: undefined FUN_005e4730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0540 @ 0x5e0540 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

int FUN_005e4730(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *DAT_00b74490;
  FUN_005e0540(param_2);
  return (param_2 >> 8) * 0x7c4 + iVar1;
}


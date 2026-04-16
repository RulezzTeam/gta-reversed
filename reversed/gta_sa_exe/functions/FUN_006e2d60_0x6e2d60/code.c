/*
 * Decompiled function
 * Entry address: 0x6e2d60
 * Signature: undefined FUN_006e2d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5dd0 @ 0x6d5dd0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

int FUN_006e2d60(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *DAT_00b74494;
  FUN_006d5dd0(param_2);
  return (param_2 >> 8) * 0xa18 + iVar1;
}


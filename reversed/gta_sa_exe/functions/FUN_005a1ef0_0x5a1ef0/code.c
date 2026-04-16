/*
 * Decompiled function
 * Entry address: 0x5a1ef0
 * Signature: undefined FUN_005a1ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059f610 @ 0x59f610 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

int FUN_005a1ef0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *DAT_00b7449c;
  FUN_0059f610(param_2);
  return (param_2 >> 8) * 0x19c + iVar1;
}


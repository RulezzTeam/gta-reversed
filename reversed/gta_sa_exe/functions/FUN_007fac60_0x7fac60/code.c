/*
 * Decompiled function
 * Entry address: 0x7fac60
 * Signature: undefined FUN_007fac60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_007fac60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00c97c28 + 0x16c))(DAT_00c97c28,param_1,param_2);
  if (-1 < iVar1) {
    DAT_008e2448 = 0xffffffff;
  }
  return -1 < iVar1;
}


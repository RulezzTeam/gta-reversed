/*
 * Decompiled function
 * Entry address: 0x7fa360
 * Signature: undefined FUN_007fa360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007fa360(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007fc200();
  (**(code **)(*DAT_00c97c28 + 0x144))(DAT_00c97c28,param_1,param_2,param_3);
  return;
}


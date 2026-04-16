/*
 * Decompiled function
 * Entry address: 0x7fecc0
 * Signature: undefined FUN_007fecc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fecc0(int param_1)

{
  if (param_1 != DAT_00c9a518) {
    DAT_00c9a518 = param_1;
    _DAT_00c98948 = param_1;
    (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,4,param_1);
  }
  return 1;
}


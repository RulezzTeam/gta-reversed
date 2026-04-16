/*
 * Decompiled function
 * Entry address: 0x7fa030
 * Signature: undefined FUN_007fa030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007fa030(int param_1,int param_2,int param_3,int param_4)

{
  if ((((&DAT_00c97bd8)[param_1 * 4] != param_2) || ((&DAT_00c97bdc)[param_1 * 4] != param_3)) ||
     ((&DAT_00c97be0)[param_1 * 4] != param_4)) {
    (&DAT_00c97bd8)[param_1 * 4] = param_2;
    (&DAT_00c97bdc)[param_1 * 4] = param_3;
    (&DAT_00c97be0)[param_1 * 4] = param_4;
    (**(code **)(*DAT_00c97c28 + 400))(DAT_00c97c28,param_1,param_2,param_3,param_4);
  }
  return;
}


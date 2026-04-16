/*
 * Decompiled function
 * Entry address: 0x7f9fb0
 * Signature: undefined FUN_007f9fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007f9fb0(int param_1)

{
  int iVar1;
  
  if (DAT_008e2448 != param_1) {
    iVar1 = (**(code **)(*DAT_00c97c28 + 0x170))(DAT_00c97c28,param_1);
    DAT_008e2448 = -1;
    if (-1 < iVar1) {
      DAT_008e2448 = param_1;
    }
  }
  return;
}


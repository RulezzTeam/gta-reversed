/*
 * Decompiled function
 * Entry address: 0x7fc3c0
 * Signature: undefined FUN_007fc3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007fc3c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 + param_1 * 0xe;
  if ((&DAT_00c98938)[iVar1] != param_3) {
    (&DAT_00c98938)[iVar1] = param_3;
    (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,param_1,param_2,param_3);
  }
  return;
}


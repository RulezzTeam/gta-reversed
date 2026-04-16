/*
 * Decompiled function
 * Entry address: 0x7fa860
 * Signature: undefined FUN_007fa860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_007fa860(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < DAT_00c98084) {
    if (*(int *)(DAT_00c98088 + 0x68 + param_1 * 0x6c) != param_2) {
      *(int *)(DAT_00c98088 + 0x68 + param_1 * 0x6c) = param_2;
      iVar1 = (**(code **)(*DAT_00c97c28 + 0xd4))(DAT_00c97c28,param_1,param_2);
      return -1 < iVar1;
    }
  }
  return true;
}


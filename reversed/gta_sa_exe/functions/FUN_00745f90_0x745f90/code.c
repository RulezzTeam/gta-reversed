/*
 * Decompiled function
 * Entry address: 0x745f90
 * Signature: undefined FUN_00745f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc920d8 | DAT_00c920d8 | read | type:— | value:../../data/globals/DAT_00c920d8/code.c | xrefs:../../data/globals/DAT_00c920d8/references.md
 */

void FUN_00745f90(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    (**(code **)(*DAT_00c920d8 + 0x28))(DAT_00c920d8,10,&param_1);
  } while (iVar1 != param_1);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4cbde0
 * Signature: undefined FUN_004cbde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

bool FUN_004cbde0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                    (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,param_1);
  return -1 < iVar1;
}


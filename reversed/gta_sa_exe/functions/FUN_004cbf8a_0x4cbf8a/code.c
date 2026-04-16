/*
 * Decompiled function
 * Entry address: 0x4cbf8a
 * Signature: undefined FUN_004cbf8a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

bool FUN_004cbf8a(undefined4 param_1)

{
  int iVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0x400,3,param_1);
    return iVar1 == 0;
  }
  return false;
}


/*
 * Decompiled function
 * Entry address: 0x4cbfd0
 * Signature: undefined FUN_004cbfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004cbfd0(undefined4 param_1)

{
  int iVar1;
  
  if ((_DAT_00c9bf0c & 0x40000000) != 0) {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0x401,3,param_1);
    return iVar1 == 0;
  }
  return false;
}


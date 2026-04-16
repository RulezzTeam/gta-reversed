/*
 * Decompiled function
 * Entry address: 0x4cbd80
 * Signature: undefined FUN_004cbd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

bool FUN_004cbd80(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00c9bef0;
  iVar2 = (**(code **)(*DAT_00c97c20 + 0x28))
                    (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,2,1,param_1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*DAT_00c97c20 + 0x30))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar1,uVar1,param_1);
  }
  return -1 < iVar2;
}


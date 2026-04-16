/*
 * Decompiled function
 * Entry address: 0x745530
 * Signature: undefined thunk_FUN_007f9c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

undefined4 thunk_FUN_007f9c30(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                    (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,0x31545844);
  if (iVar1 < 0) {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,0x32545844);
    if (iVar1 < 0) {
      iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,0x33545844);
      if (iVar1 < 0) {
        iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                          (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,0x34545844);
        if (iVar1 < 0) {
          iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                            (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3,0x35545844);
          if (iVar1 < 0) {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}


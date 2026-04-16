/*
 * Decompiled function
 * Entry address: 0x812c90
 * Signature: undefined FUN_00812c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_00812c90(int param_1,int param_2)

{
  if (DAT_008e244c != 0) {
    DAT_008e244c = 0;
    (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,0);
  }
  if (DAT_008e2448 != *(int *)(param_2 + 0x10)) {
    DAT_008e2448 = *(int *)(param_2 + 0x10);
    (**(code **)(*DAT_00c97c28 + 0x170))(DAT_00c97c28,*(undefined4 *)(param_2 + 0x10));
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_007fc200();
    (**(code **)(*DAT_00c97c28 + 0x148))
              (DAT_00c97c28,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),0,
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x20));
    return;
  }
  FUN_007fc200();
  (**(code **)(*DAT_00c97c28 + 0x144))
            (DAT_00c97c28,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),
             *(undefined4 *)(param_2 + 0x20));
  return;
}


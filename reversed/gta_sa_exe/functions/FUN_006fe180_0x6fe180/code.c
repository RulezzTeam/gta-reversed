/*
 * Decompiled function
 * Entry address: 0x6fe180
 * Signature: undefined FUN_006fe180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007faff0 @ 0x7faff0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3ef84 | DAT_00c3ef84 | read | type:— | value:../../data/globals/DAT_00c3ef84/code.c | xrefs:../../data/globals/DAT_00c3ef84/references.md
 */

void FUN_006fe180(void)

{
  undefined4 uVar1;
  
  if (DAT_00c3ef84 != (undefined4 *)0x0) {
    uVar1 = *DAT_00c3ef84;
    if (DAT_00c3ef8c != 0) {
      DAT_00c3ef8c = 0;
      FUN_007faff0(uVar1);
    }
    if (DAT_00c3ef88 != 0) {
      DAT_00c3ef88 = 0;
      FUN_007faec0(uVar1);
    }
    FUN_007f3820(DAT_00c3ef84);
    DAT_00c3ef84 = (undefined4 *)0x0;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x80dfb0
 * Signature: undefined FUN_0080dfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fac10 @ 0x7fac10 | (global)
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9ab40 | DAT_00c9ab40 | read | type:— | value:../../data/globals/DAT_00c9ab40/code.c | xrefs:../../data/globals/DAT_00c9ab40/references.md
 */

void FUN_0080dfb0(void)

{
  if (DAT_00c9ab40 != (int *)0x0) {
    (**(code **)(*DAT_00c9ab40 + 8))(DAT_00c9ab40);
    DAT_00c9ab40 = (int *)0x0;
  }
  if (DAT_00c9ab4c != 0) {
    FUN_007fac10(DAT_00c9ab4c);
    DAT_00c9ab4c = 0;
  }
  if (DAT_00c9ab48 != 0) {
    FUN_007fac10(DAT_00c9ab48);
    DAT_00c9ab48 = 0;
  }
  if (DAT_00c9ab44 != 0) {
    FUN_007fac10(DAT_00c9ab44);
    DAT_00c9ab44 = 0;
  }
  return;
}


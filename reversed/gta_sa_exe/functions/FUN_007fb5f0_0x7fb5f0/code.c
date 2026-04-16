/*
 * Decompiled function
 * Entry address: 0x7fb5f0
 * Signature: undefined FUN_007fb5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fac10 @ 0x7fac10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc980e8 | DAT_00c980e8 | read | type:— | value:../../data/globals/DAT_00c980e8/code.c | xrefs:../../data/globals/DAT_00c980e8/references.md
 * GLOBAL: 0xc980f0 | DAT_00c980f0 | read | type:— | value:../../data/globals/DAT_00c980f0/code.c | xrefs:../../data/globals/DAT_00c980f0/references.md
 */

void FUN_007fb5f0(void)

{
  if (DAT_00c980f4 != 0) {
    FUN_007fac10(DAT_00c980f4);
    DAT_00c980f4 = 0;
  }
  if ((DAT_00c980e0 != 0) && (DAT_00c980e8 != (int *)0x0)) {
    (**(code **)(*DAT_00c980e8 + 8))(DAT_00c980e8);
    DAT_00c980e8 = (int *)0x0;
  }
  if (DAT_00c980f0 != (int *)0x0) {
    (**(code **)(*DAT_00c980f0 + 8))(DAT_00c980f0);
    DAT_00c980f0 = (int *)0x0;
  }
  return;
}


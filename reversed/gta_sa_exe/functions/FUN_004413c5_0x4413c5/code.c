/*
 * Decompiled function
 * Entry address: 0x4413c5
 * Signature: undefined FUN_004413c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7cf28 | DAT_00b7cf28 | read | type:— | value:../../data/globals/DAT_00b7cf28/code.c | xrefs:../../data/globals/DAT_00b7cf28/references.md
 */

void FUN_004413c5(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    FUN_00563280();
    if (DAT_00b7cf28 != (undefined4 *)0x0) {
      (**(code **)*DAT_00b7cf28)(1);
    }
    DAT_00b7cf28 = (undefined4 *)0x0;
    FUN_005a82c0(DAT_00b7cd98,0);
    *(uint *)(DAT_00b7cd98 + 0x474) = *(uint *)(DAT_00b7cd98 + 0x474) & 0xe7ffffff;
  }
  DAT_008a5e50 = 2;
  return;
}


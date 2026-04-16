/*
 * Decompiled function
 * Entry address: 0x71aed0
 * Signature: undefined FUN_0071aed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc403f8 | DAT_00c403f8 | read | type:— | value:../../data/globals/DAT_00c403f8/code.c | xrefs:../../data/globals/DAT_00c403f8/references.md
 */

void FUN_0071aed0(void)

{
  int iVar1;
  
  if (DAT_00c71b18 != 0x600) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c403f8);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    iVar1 = FUN_007ef450(&DAT_00c5b158,DAT_00c71b18 + -0x600,0,1);
    if (iVar1 != 0) {
      FUN_007ef550(3,&DAT_00c4d158,DAT_00c71b1c + -0xc00);
      FUN_007ef520();
    }
    DAT_00c71b18 = 0x600;
    DAT_00c71b1c = 0xc00;
  }
  return;
}


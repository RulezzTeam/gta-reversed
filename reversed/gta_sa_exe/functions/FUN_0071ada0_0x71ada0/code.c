/*
 * Decompiled function
 * Entry address: 0x71ada0
 * Signature: undefined FUN_0071ada0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc403f4 | DAT_00c403f4 | read | type:— | value:../../data/globals/DAT_00c403f4/code.c | xrefs:../../data/globals/DAT_00c403f4/references.md
 */

void FUN_0071ada0(void)

{
  int iVar1;
  
  if (DAT_00c71b28 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c403f4);
    iVar1 = FUN_007ef450(&DAT_00c4d958,DAT_00c71b28,0,1);
    if (iVar1 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c71b2c);
      FUN_007ef520();
    }
    DAT_00c71b2c = 0;
    DAT_00c71b28 = 0;
  }
  return;
}


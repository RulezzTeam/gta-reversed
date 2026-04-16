/*
 * Decompiled function
 * Entry address: 0x756d90
 * Signature: undefined FUN_00756d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749330 @ 0x749330 | (global)
 * CALLEE: FUN_007fad30 @ 0x7fad30 | (global)
 * CALLEE: FUN_007fad90 @ 0x7fad90 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97b24 | DAT_00c97b24 | read | type:— | value:../../data/globals/DAT_00c97b24/code.c | xrefs:../../data/globals/DAT_00c97b24/references.md
 */

void FUN_00756d90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *DAT_00c97b24;
  if (param_2 == 1) {
    uVar2 = FUN_00749330(param_1);
    FUN_007fad30(uVar1,uVar2);
  }
  else {
    FUN_007fad90(uVar1,param_1 + 0x60);
  }
  FUN_007fc2d0();
  return;
}


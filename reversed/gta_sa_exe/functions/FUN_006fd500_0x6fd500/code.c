/*
 * Decompiled function
 * Entry address: 0x6fd500
 * Signature: undefined FUN_006fd500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3ef5c | DAT_00c3ef5c | read | type:— | value:../../data/globals/DAT_00c3ef5c/code.c | xrefs:../../data/globals/DAT_00c3ef5c/references.md
 */

bool FUN_006fd500(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00731850("vehicle");
  FUN_007316a0();
  FUN_007319c0(uVar1);
  DAT_00c3ef5c = (undefined4 *)FUN_007f3ac0("platecharset",0);
  *(undefined1 *)(DAT_00c3ef5c + 0x14) = 1;
  *(undefined1 *)((int)DAT_00c3ef5c + 0x51) = 0x33;
  DAT_00c3ef60 = FUN_007f3ac0("plateback1",0);
  *(undefined1 *)(DAT_00c3ef60 + 0x50) = 2;
  *(undefined1 *)(DAT_00c3ef60 + 0x51) = 0x33;
  DAT_00c3ef64 = FUN_007f3ac0("plateback2",0);
  *(undefined1 *)(DAT_00c3ef64 + 0x50) = 2;
  *(undefined1 *)(DAT_00c3ef64 + 0x51) = 0x33;
  DAT_00c3ef68 = FUN_007f3ac0("plateback3",0);
  *(undefined1 *)(DAT_00c3ef68 + 0x50) = 2;
  *(undefined1 *)(DAT_00c3ef68 + 0x51) = 0x33;
  FUN_007316b0();
  DAT_00c3ef78 = FUN_007fb2d0(*DAT_00c3ef5c,0,2);
  return DAT_00c3ef78 != 0;
}


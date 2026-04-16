/*
 * Decompiled function
 * Entry address: 0x6fe120
 * Signature: undefined FUN_006fe120(void)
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
 * GLOBAL: 0xc3ef84 | DAT_00c3ef84 | read | type:— | value:../../data/globals/DAT_00c3ef84/code.c | xrefs:../../data/globals/DAT_00c3ef84/references.md
 */

undefined4 FUN_006fe120(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00731850("particle");
  FUN_007316a0();
  FUN_007319c0(uVar1);
  DAT_00c3ef84 = (undefined4 *)FUN_007f3ac0("roadsignfont",0);
  *(undefined1 *)(DAT_00c3ef84 + 0x14) = 1;
  *(undefined1 *)((int)DAT_00c3ef84 + 0x51) = 0x33;
  FUN_007316b0();
  DAT_00c3ef88 = FUN_007fb2d0(*DAT_00c3ef84,0,2);
  return 1;
}


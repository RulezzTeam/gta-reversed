/*
 * Decompiled function
 * Entry address: 0x7138d0
 * Signature: undefined FUN_007138d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_007131c0 @ 0x7131c0 | (global)
 * CALLEE: FUN_00713660 @ 0x713660 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007138d0(void)

{
  undefined4 uVar1;
  
  FUN_007316a0();
  uVar1 = FUN_00731850("particle");
  FUN_007319c0(uVar1);
  DAT_00c6aa78 = FUN_007f3ac0("cloud1",0);
  DAT_00c6aa7c = FUN_007f3ac0("cloudmasked",0);
  DAT_00c6aa74 = FUN_007f3ac0("lunar","lunarm");
  DAT_00c6bfc8 = FUN_007f3ac0("cloudhigh","cloudhighm");
  FUN_007316b0();
  _DAT_00c6aa70 = 0;
  FUN_007131c0();
  FUN_00713660();
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4c8780
 * Signature: undefined FUN_004c8780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004c8780(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00731850("particle");
  FUN_007316a0();
  FUN_007319c0(uVar1);
  if (DAT_00b4e3ec == 0) {
    DAT_00b4e3ec = FUN_007f3ac0("white",0);
    *(undefined1 *)(DAT_00b4e3ec + 0x10) = 0x40;
    *(undefined1 *)(DAT_00b4e3ec + 0x50) = 2;
  }
  FUN_007316b0();
  return;
}


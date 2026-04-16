/*
 * Decompiled function
 * Entry address: 0x116a320
 * Signature: undefined FUN_0116a320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc36e0 @ 0xcc36e0 | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0116a320(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00cc36e0(&DAT_014cb9b0,param_1);
  FUN_00d44440(uVar1);
  FUN_00d446c0();
  return;
}


/*
 * Decompiled function
 * Entry address: 0xd582f0
 * Signature: undefined FUN_00d582f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: FUN_01139810 @ 0x1139810 | (global)
 * CALLEE: FUN_01139730 @ 0x1139730 | (global)
 * CALLEE: FUN_011398f0 @ 0x11398f0 | (global)
 * CALLEE: FUN_01139150 @ 0x1139150 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00d582f0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_01393bfc == 0) {
    FUN_00d44440(&DAT_015395c0);
    uVar1 = FUN_00d446c0();
    DAT_01393bfc = FUN_01139810(0,1,uVar1);
    if (DAT_01393bfc == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_01139730();
      if (iVar2 == 0xb7) {
        FUN_011398f0(DAT_01393bfc);
        FUN_01139150(DAT_01393bfc);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


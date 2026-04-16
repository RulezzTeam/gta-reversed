/*
 * Decompiled function
 * Entry address: 0x4d5e80
 * Signature: undefined FUN_004d5e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a8390 @ 0x5a8390 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005a8270 @ 0x5a8270 | (global)
 * CALLEE: FUN_00532350 @ 0x532350 | (global)
 * CALLEE: FUN_005b13f0 @ 0x5b13f0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004d5e80(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0056e210(0xffffffff);
  FUN_005a8390(uVar1);
  FUN_004087e0(1,0x1c);
  thunk_FUN_0040ea15(1);
  FUN_005a8270(uVar1,1);
  if (*(int *)(DAT_00b5f848 + 8) == 0) {
    FUN_00532350("ANIM\\CUTS.IMG");
  }
  FUN_005b13f0();
  return;
}


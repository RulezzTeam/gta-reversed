/*
 * Decompiled function
 * Entry address: 0x452f40
 * Signature: undefined FUN_00452f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: thunk_FUN_0156f750 @ 0x4529f0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00452f40(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_005619d0();
  FUN_00821bb5(s__00b71670,"data\\paths\\nodes%d.dat",param_1);
  uVar1 = FUN_007ecef0(2,1,s__00b71670);
  thunk_FUN_0156f750(uVar1,param_1);
  FUN_007ece20(uVar1,0);
  FUN_00561a00();
  return;
}


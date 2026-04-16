/*
 * Decompiled function
 * Entry address: 0x4464c6
 * Signature: undefined FUN_004464c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_015609c0 @ 0x445c30 | (global)
 * CALLEE: FUN_00445fd0 @ 0x445fd0 | (global)
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * CALLEE: FUN_00445e20 @ 0x445e20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004464c6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  DAT_0096ab64 = 0;
  if (in_EAX != 0) {
    DAT_0096ab4c = 0;
    _rand();
    iVar1 = FUN_00821b40();
    DAT_0096ab48 = (float)iVar1;
    if (iVar1 < 0) {
      DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
    }
    iVar1 = thunk_FUN_015609c0(1,0);
    FUN_00445fd0(DAT_0096ab84,iVar1 * 3);
  }
  _DAT_0096ab5c = 0;
  FUN_00572440(0);
  thunk_FUN_015609c0(1,param_2);
  FUN_00445e20();
  return;
}


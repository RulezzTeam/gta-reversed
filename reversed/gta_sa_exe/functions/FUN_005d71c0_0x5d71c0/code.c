/*
 * Decompiled function
 * Entry address: 0x5d71c0
 * Signature: undefined FUN_005d71c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_007588b0 @ 0x7588b0 | (global)
 * CALLEE: FUN_0072fc50 @ 0x72fc50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_005d71c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  FUN_0074c790(uVar1,FUN_005d7120,0);
  FUN_007588b0(uVar1,8);
  *(undefined4 *)(param_1 + 0x6c) = DAT_00c02c1c;
  FUN_0072fc50(param_1,0x53f20098);
  return param_1;
}


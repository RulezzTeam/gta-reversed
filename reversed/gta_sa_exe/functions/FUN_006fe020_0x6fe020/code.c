/*
 * Decompiled function
 * Entry address: 0x6fe020
 * Signature: undefined FUN_006fe020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006fdea0 @ 0x6fdea0 | (global)
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_006fe020(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_006fdea0(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0074dbc0(param_1,iVar1);
  FUN_007f3820(iVar1);
  return param_1;
}


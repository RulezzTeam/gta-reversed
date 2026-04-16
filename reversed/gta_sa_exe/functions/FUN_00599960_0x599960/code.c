/*
 * Decompiled function
 * Entry address: 0x599960
 * Signature: undefined FUN_00599960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005993e0 @ 0x5993e0 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00599960(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_3 + -2;
  FUN_005993e0(param_2,iVar1,2,0x46,0,param_4);
  FUN_005993e0(param_2,param_3,0,0x46,0,param_4);
  FUN_005993e0(param_2 + -2,param_3,0,0x46,0,param_4);
  FUN_005993e0(param_2 + -2,iVar1,2,0x46,0,param_4);
  FUN_00591700(param_2 + -3,param_3 + -3,6,1,3,0);
  FUN_00591700(param_2 + -3,param_3 + 2,6,1,3,0);
  FUN_00591700(param_2 + -3,iVar1,1,4,3,0);
  FUN_00591700(param_2 + 2,iVar1,1,4,3,0);
  return 6;
}


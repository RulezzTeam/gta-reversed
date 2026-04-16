/*
 * Decompiled function
 * Entry address: 0x835c5c
 * Signature: undefined FUN_00835c5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00835bef @ 0x835bef | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00835c5c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    uVar1 = 1;
  }
  FUN_00835bef(param_1,param_2,param_4,uVar1);
  return param_3;
}


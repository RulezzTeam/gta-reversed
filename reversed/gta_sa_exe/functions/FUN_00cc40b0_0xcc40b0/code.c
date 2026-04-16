/*
 * Decompiled function
 * Entry address: 0xcc40b0
 * Signature: undefined FUN_00cc40b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc4110 @ 0xcc4110 | (global)
 * CALLEE: FUN_00cc4170 @ 0xcc4170 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_00cc40b0(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  if (param_3 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    if ((*param_3 & 0x80000000) == 0) {
      uStack_8 = FUN_00cc4110(param_2 + 2 + *param_3);
    }
    else {
      uStack_8 = *param_3 & 0x80000000;
    }
    uVar1 = FUN_00cc4170(param_1,uStack_8);
  }
  return uVar1;
}


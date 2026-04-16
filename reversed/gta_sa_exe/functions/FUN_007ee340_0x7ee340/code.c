/*
 * Decompiled function
 * Entry address: 0x7ee340
 * Signature: undefined FUN_007ee340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_007ee340(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x9c))(param_1,param_2,param_3);
  return -(uint)(iVar1 != 0) & param_1;
}


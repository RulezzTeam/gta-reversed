/*
 * Decompiled function
 * Entry address: 0x7f3cd0
 * Signature: undefined FUN_007f3cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

bool FUN_007f3cd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b4c + 0x2c + DAT_00c97b24))(param_1,param_2);
  return iVar1 != 0;
}


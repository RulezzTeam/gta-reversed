/*
 * Decompiled function
 * Entry address: 0x7fb0e0
 * Signature: undefined FUN_007fb0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007fb0e0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0xa4))(&param_2,param_1,param_2);
  return -(uint)(iVar1 != 0) & param_2;
}


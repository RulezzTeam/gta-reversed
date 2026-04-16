/*
 * Decompiled function
 * Entry address: 0x7fb2d0
 * Signature: undefined FUN_007fb2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_007fb2d0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x84))(&param_2,param_1,(param_2 & 0xff) * 0x100 + param_3);
  return -(uint)(iVar1 != 0) & param_2;
}


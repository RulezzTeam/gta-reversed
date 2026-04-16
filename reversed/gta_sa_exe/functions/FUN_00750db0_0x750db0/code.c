/*
 * Decompiled function
 * Entry address: 0x750db0
 * Signature: undefined FUN_00750db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758ec0 @ 0x758ec0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00750db0(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00758ec0(param_1,param_3,param_3 + 0x20);
  *(int *)(param_3 + 0x54) = iVar1;
  return -(uint)(iVar1 != 0) & param_1;
}


/*
 * Decompiled function
 * Entry address: 0x750ed0
 * Signature: undefined FUN_00750ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074f4e0 @ 0x74f4e0 | (global)
 * CALLEE: FUN_00758ec0 @ 0x758ec0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00750ed0(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0074f4e0(param_3);
  iVar1 = FUN_00758ec0(param_1,iVar1,iVar1 + 0x10);
  *(int *)(param_3 + 0x78) = iVar1;
  return -(uint)(iVar1 != 0) & param_1;
}


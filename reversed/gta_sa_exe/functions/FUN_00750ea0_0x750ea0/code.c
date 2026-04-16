/*
 * Decompiled function
 * Entry address: 0x750ea0
 * Signature: undefined FUN_00750ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074f4e0 @ 0x74f4e0 | (global)
 * CALLEE: FUN_00758d70 @ 0x758d70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00750ea0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0074f4e0(param_3);
  FUN_00758d70(*(undefined4 *)(param_3 + 0x78),iVar1,param_1,iVar1 + 0x10);
  return;
}


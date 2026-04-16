/*
 * Decompiled function
 * Entry address: 0x749160
 * Signature: undefined FUN_00749160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00749160(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_007ed460(param_1,*(int *)(param_3 + 0x6c) + 0x2c,4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_1,*(int *)(param_3 + 0x6c) + 0x30,4);
  return -(uint)(iVar1 != 0) & param_1;
}


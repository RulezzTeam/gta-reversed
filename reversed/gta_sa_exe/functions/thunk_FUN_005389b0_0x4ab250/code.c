/*
 * Decompiled function
 * Entry address: 0x4ab250
 * Signature: undefined thunk_FUN_005389b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823798 @ 0x823798 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

bool thunk_FUN_005389b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00823798(param_2,param_3,param_1);
  return iVar1 != 0;
}


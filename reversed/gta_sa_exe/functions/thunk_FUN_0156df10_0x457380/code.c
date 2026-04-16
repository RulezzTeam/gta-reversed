/*
 * Decompiled function
 * Entry address: 0x457380
 * Signature: undefined thunk_FUN_0156df10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_0156df10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_00743c60(param_4,1);
  FUN_00456f20(param_1,param_2,param_3,*(undefined4 *)(iVar1 + 0xc),param_5,param_6,0,param_7,
               param_8);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x1472a1c
 * Signature: undefined FUN_01472a1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146060c @ 0x146060c | (global)
 * CALLEE: FUN_01472acc @ 0x1472acc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_01472a1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0146060c(&param_1,&param_3);
  FUN_01472acc(param_1,param_2,param_3,param_4,uVar1);
  return;
}


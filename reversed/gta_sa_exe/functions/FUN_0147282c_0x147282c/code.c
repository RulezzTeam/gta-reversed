/*
 * Decompiled function
 * Entry address: 0x147282c
 * Signature: undefined FUN_0147282c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146060c @ 0x146060c | (global)
 * CALLEE: _Destroy_range<> @ 0x14729ec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0147282c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0146060c(&param_1,&param_2);
  _Destroy_range<>(param_1,param_2,param_3,uVar1);
  return;
}


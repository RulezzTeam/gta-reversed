/*
 * Decompiled function
 * Entry address: 0x59c630
 * Signature: undefined FUN_0059c630(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d00e0 @ 0x4d00e0 | (global)
 * CALLEE: FUN_0059c300 @ 0x59c300 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0059c630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_2;
  uVar1 = param_1;
  FUN_004d00e0(param_1,param_2,&param_1,&param_2);
  FUN_0059c300(uVar1,uVar2,param_1,param_2,param_3);
  return;
}


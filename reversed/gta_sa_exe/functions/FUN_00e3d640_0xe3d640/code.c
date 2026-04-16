/*
 * Decompiled function
 * Entry address: 0xe3d640
 * Signature: undefined FUN_00e3d640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a9830 @ 0x12a9830 | (global)
 * CALLEE: _Destroy_range<> @ 0xe3d7e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00e3d640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_012a9830(&param_1,&param_2);
  _Destroy_range<>(param_1,param_2,param_3,uVar1);
  return;
}


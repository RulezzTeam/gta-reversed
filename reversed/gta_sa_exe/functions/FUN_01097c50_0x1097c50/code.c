/*
 * Decompiled function
 * Entry address: 0x1097c50
 * Signature: undefined FUN_01097c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a9830 @ 0x12a9830 | (global)
 * CALLEE: _Destroy_range<> @ 0x1097dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_01097c50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_012a9830(&param_1,&param_2);
  _Destroy_range<>(param_1,param_2,param_3,uVar1);
  return;
}


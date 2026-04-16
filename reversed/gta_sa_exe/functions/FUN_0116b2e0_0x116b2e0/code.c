/*
 * Decompiled function
 * Entry address: 0x116b2e0
 * Signature: undefined FUN_0116b2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0116b050 @ 0x116b050 | (global)
 * CALLEE: FUN_0116b290 @ 0x116b290 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_0116b2e0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0116b050();
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_0116b290(4,param_2,param_3);
  return;
}


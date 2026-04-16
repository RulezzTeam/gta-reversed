/*
 * Decompiled function
 * Entry address: 0x12a5150
 * Signature: undefined FUN_012a5150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5280 @ 0x12a5280 | (global)
 * CALLEE: FUN_012a4ea0 @ 0x12a4ea0 | (global)
 * CALLEE: FUN_012a5010 @ 0x12a5010 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_012a5150(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_012a5280();
  uVar2 = FUN_012a4ea0(uVar1);
  FUN_012a5010(uVar1 % uVar2,param_1,param_2);
  return;
}


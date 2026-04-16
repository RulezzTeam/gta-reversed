/*
 * Decompiled function
 * Entry address: 0x12a4a70
 * Signature: undefined FUN_012a4a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5280 @ 0x12a5280 | (global)
 * CALLEE: FUN_010983a0 @ 0x10983a0 | (global)
 * CALLEE: FUN_012a4ab0 @ 0x12a4ab0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_012a4a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_012a5280();
  uVar2 = FUN_010983a0(uVar1);
  FUN_012a4ab0(uVar1 % uVar2,param_1,param_2,param_3);
  return;
}


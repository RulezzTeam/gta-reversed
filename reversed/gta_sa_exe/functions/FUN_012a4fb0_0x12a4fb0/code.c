/*
 * Decompiled function
 * Entry address: 0x12a4fb0
 * Signature: undefined FUN_012a4fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5280 @ 0x12a5280 | (global)
 * CALLEE: FUN_012a52c0 @ 0x12a52c0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a4fb0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = FUN_012a5280();
  uStack_8 = uStack_c ^ param_3;
  iVar1 = FUN_012a52c0(param_1,param_2,&uStack_c,2);
  if (iVar1 != 2) {
    FUN_012a52b0(2);
    param_1 = 0;
  }
  return param_1;
}


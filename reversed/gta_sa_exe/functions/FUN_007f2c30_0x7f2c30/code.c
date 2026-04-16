/*
 * Decompiled function
 * Entry address: 0x7f2c30
 * Signature: undefined FUN_007f2c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007f2c30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007f2ab0(DAT_00c97b24 + 0x10,0xe,param_1,0,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return param_1;
}


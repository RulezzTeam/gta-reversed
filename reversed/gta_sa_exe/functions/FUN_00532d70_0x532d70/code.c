/*
 * Decompiled function
 * Entry address: 0x532d70
 * Signature: undefined FUN_00532d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cc530 @ 0x7cc530 | (global)
 * CALLEE: FUN_007cc4b0 @ 0x7cc4b0 | (global)
 * CALLEE: FUN_007cc110 @ 0x7cc110 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00532d70(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_007cc530(param_1);
  if (iVar1 != 0) {
    FUN_007cc4b0(param_1,DAT_00b7cb5c * 0.02);
    FUN_007cc110(param_1);
  }
  return param_1;
}

